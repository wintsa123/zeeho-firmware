// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio_r8、avio_rb24、avio_rb32、avcodec_is_open、FUN_0009f228，使用字符串 "IBAVCODEC_56"，并访问全局量 DAT_000b8760，根据条件分支处理。
// 名称：FUN_0004cdd4
// 地址：0x4cdd4
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_0004cdd4(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int local_50;
  int local_4c;
  int iStack_48;
  int local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  int iStack_38;
  undefined4 local_34;
  int iStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  int iStack_24;

  uVar2 = avio_r8(param_3);
  avio_r8(param_3);
  avio_rb24(param_3);
  avio_rb32(param_3);
  avio_rb32(param_3);
  iVar3 = avcodec_is_open(*(undefined4 *)(param_2 + 8));
  if (iVar3 == 0) {
    iVar3 = FUN_0009f228(&DAT_000b8760,uVar2);
    if (iVar3 != 0) {
      *(int *)(*(int *)(param_2 + 8) + 0x30) = iVar3;
    }
    iVar4 = FUN_0004cd64(param_1,param_3,&local_50);
    iVar1 = 0;
    iVar3 = iVar1;
    if (local_50 == 5) {
      if (iVar4 - 1U < 0x40000000) {
        av_free(*(undefined4 *)(*(int *)(param_2 + 8) + 0x60));
        iVar3 = FUN_0009f3ec(*(undefined4 *)(param_2 + 8),param_3,iVar4);
        if ((-1 < iVar3) &&
           (iVar4 = *(int *)(param_2 + 8), iVar3 = iVar1, *(char **)(iVar4 + 0x30) == "IBAVCODEC_56"
           )) {
          iStack_48 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          local_44 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          local_2c = 0;
          local_4c = 0;
          uStack_28 = 0;
          local_3c = 0;
          local_34 = 0;
          iStack_38 = iStack_48;
          iStack_30 = iStack_48;
          iStack_24 = iStack_48;
          avpriv_mpeg4audio_get_config
                    (&local_4c,*(undefined4 *)(iVar4 + 0x60),*(int *)(iVar4 + 100) << 3,1);
          iVar3 = *(int *)(param_2 + 8);
          *(undefined4 *)(iVar3 + 0x1a0) = uStack_28;
          if ((local_4c == 0x1d) && (iStack_48 < 3)) {
            *(uint *)(iVar3 + 0x19c) = (uint)*(ushort *)(&avpriv_mpa_freq_tab + iStack_48 * 2);
          }
          else {
            iVar4 = iStack_30;
            if (iStack_30 == 0) {
              iVar4 = local_44;
            }
            *(int *)(iVar3 + 0x19c) = iVar4;
          }
          iVar4 = FUN_0009f228(&DAT_000b7edc);
          *(int *)(iVar3 + 0x30) = iVar4;
          iVar3 = iVar1;
          if (iVar4 == 0) {
            *(char **)(*(int *)(param_2 + 8) + 0x30) = "IBAVCODEC_56";
          }
        }
      }
      else {
        iVar3 = -1;
      }
    }
  }
  else {
    iVar3 = -1;
    av_log(param_1,0x30,"codec open in read_dec_config_descr\n");
  }
  return iVar3;
}
