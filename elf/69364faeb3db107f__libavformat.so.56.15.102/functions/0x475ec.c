// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio_skip、avio_rl16、av_malloc、avio_seek、avformat_new_stream，使用字符串 "codec %d"，并访问全局量 LAB_00047784，根据条件分支处理。
// 名称：FUN_000475ec
// 地址：0x475ec
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_000475ec(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int extraout_r1;
  int extraout_r1_00;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  uint local_40;
  int iStack_3c;

  iVar6 = *(int *)(param_1 + 0xc);
  uVar5 = *(undefined4 *)(param_1 + 0x10);
  avio_skip(uVar5,param_2,4,0);
  uVar1 = avio_rl16(uVar5);
  *(uint *)(iVar6 + 4) = uVar1;
  if (uVar1 < 0xaaaaaaa) {
    uVar10 = av_malloc(uVar1 * 0xc);
    uVar1 = (uint)((ulonglong)uVar10 >> 0x20);
    *(int *)(iVar6 + 8) = (int)uVar10;
    if ((int)uVar10 == 0) {
LAB_00047784:
      uVar5 = 0xfffffff4;
    }
    else {
      if (0 < *(int *)(iVar6 + 4)) {
        iVar8 = 0;
        local_40 = 6;
        iStack_3c = 0;
        do {
          avio_seek(uVar5,uVar1,local_40,iStack_3c,0);
          if (extraout_r1 < 0) break;
          iVar2 = avformat_new_stream(param_1,0);
          if (iVar2 == 0) goto LAB_00047784;
          iVar4 = *(int *)(iVar2 + 8);
          *(undefined4 *)(iVar4 + 8) = 0;
          iVar7 = iVar8 * 0xc;
          uVar3 = avio_r8(uVar5);
          iVar9 = *(int *)(iVar2 + 8);
          *(undefined4 *)(iVar4 + 0x78) = uVar3;
          uVar3 = avio_r8(uVar5);
          iVar4 = *(int *)(iVar6 + 8);
          *(undefined4 *)(iVar9 + 0x7c) = uVar3;
          uVar10 = avio_r8(uVar5);
          iVar9 = *(int *)(iVar6 + 8) + iVar7;
          *(int *)(iVar4 + iVar7 + 8) = (int)uVar10;
          if (*(int *)(iVar9 + 8) == 0xff) {
            *(undefined4 *)(iVar9 + 8) = 0;
          }
          avio_skip(uVar5,(int)((ulonglong)uVar10 >> 0x20),5,0);
          uVar3 = avio_rl32(uVar5);
          *(undefined4 *)(*(int *)(iVar6 + 8) + iVar7 + 4) = uVar3;
          iVar4 = avio_rl32(uVar5);
          iVar9 = *(int *)(iVar6 + 8);
          *(int *)(iVar9 + iVar7) = iVar4;
          avio_seek(uVar5,iVar9,iVar4,iVar4 >> 0x1f,0);
          if (extraout_r1_00 < 0) break;
          iVar4 = avio_rl32(uVar5);
          if (iVar4 == 0x28) {
            if (*(int *)(iVar7 + *(int *)(iVar6 + 8) + 4) < 0x28) {
              return 0xbebbb1b7;
            }
            *(undefined4 *)(*(int *)(iVar2 + 8) + 0x30) = 0x4f;
            iVar4 = avio_rl32(uVar5);
            if (iVar4 != 0) {
              *(int *)(*(int *)(iVar2 + 8) + 0x78) = iVar4;
            }
            iVar4 = avio_rl32(uVar5);
            if (iVar4 != 0) {
              *(int *)(*(int *)(iVar2 + 8) + 0x7c) = iVar4 / 2;
            }
          }
          else {
            if (iVar4 != 0x474e5089) {
              avpriv_request_sample(param_1,"codec %d",iVar4);
              return 0xbebbb1b7;
            }
            iVar2 = *(int *)(iVar2 + 8);
            *(undefined4 *)(iVar2 + 0x78) = 0;
            *(undefined4 *)(iVar2 + 0x7c) = 0;
            *(undefined4 *)(iVar2 + 0x30) = 0x3e;
          }
          iVar8 = iVar8 + 1;
          uVar1 = local_40 + 0x10;
          iStack_3c = iStack_3c + (uint)(0xffffffef < local_40);
          local_40 = uVar1;
        } while (iVar8 < *(int *)(iVar6 + 4));
      }
      uVar5 = 0;
    }
  }
  else {
    uVar5 = 0xfffffff4;
    *(undefined4 *)(iVar6 + 8) = 0;
  }
  return uVar5;
}
