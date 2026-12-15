// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avformat_new_stream、avio_feof、avio_rb64、av_log、av_malloc，使用字符串 "AVCODEC_56"，并访问全局量 LAB_00036128，根据条件分支处理。
// 名称：FUN_000360f4
// 地址：0x360f4
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_000360f4(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  longlong *plVar7;
  bool bVar8;
  longlong lVar9;
  longlong lVar10;
  undefined8 uVar11;

  plVar7 = *(longlong **)(param_1 + 0xc);
  uVar6 = *(undefined4 *)(param_1 + 0x10);
  iVar1 = avformat_new_stream(param_1,0);
  if (iVar1 == 0) {
    iVar1 = -0xc;
  }
  else {
    iVar5 = *(int *)(iVar1 + 8);
    *(char **)(iVar5 + 0x30) = "AVCODEC_56";
    *(undefined4 *)(iVar5 + 8) = 1;
    *(undefined4 *)(iVar1 + 0xf4) = 0x57415200;
LAB_00036128:
    do {
      iVar1 = avio_feof(uVar6);
      if (iVar1 != 0) {
        return -0x20464f45;
      }
      lVar9 = avio_rb64(uVar6);
      lVar10 = avio_rb64(uVar6);
      uVar3 = (uint)((ulonglong)lVar10 >> 0x20);
      uVar2 = (uint)lVar10;
      if (uVar3 == 0 && uVar2 < 4) {
        av_log(param_1,0x10,"chunk size too small\n");
        return -0x41444e49;
      }
      bVar8 = uVar3 < 0x20000001;
      if (uVar3 == 0x20000000) {
        bVar8 = uVar2 == 0;
      }
      if (!bVar8) {
        av_log(param_1,0x10,"chunk size too big\n");
        return -0x41444e49;
      }
      uVar4 = uVar3;
      if (lVar9 == 0x46494c45494e464f) {
        if (uVar3 == 0 && uVar2 < 0x80000000) {
          uVar11 = av_malloc();
          uVar4 = (uint)((ulonglong)uVar11 >> 0x20);
          iVar1 = (int)uVar11;
          if (iVar1 != 0) {
            avio_read(uVar6,iVar1,uVar2);
            *(undefined1 *)(uVar2 + iVar1 + -1) = 0;
            av_dict_set(param_1 + 0x474,"fileinfo",iVar1,8);
            goto LAB_00036128;
          }
        }
      }
      else if (lVar9 == 0x5354524d44415441) {
        lVar9 = avio_seek(uVar6,uVar3,0,0,1);
        lVar10 = lVar10 + lVar9;
        uVar4 = (uint)((ulonglong)lVar10 >> 0x20);
        *plVar7 = lVar10;
        bVar8 = uVar4 <= uVar3;
        if (uVar3 == uVar4) {
          bVar8 = (uint)lVar10 <= uVar2;
        }
        if (bVar8) {
          return -0x41444e49;
        }
        return 0;
      }
      iVar1 = avio_skip(uVar6,uVar4,uVar2,uVar3);
    } while (-1 < iVar1);
  }
  return iVar1;
}
