// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_skip、avio_rl64、avformat_new_stream、avio_seek、FUN_00048ef8，使用字符串 "unknown format version"，并访问全局量 DAT_000ae028，根据条件分支处理。
// 名称：FUN_00035918
// 地址：0x35918
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00035918(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int extraout_r1;
  int iVar4;
  int iVar5;
  longlong *plVar6;
  int iVar7;
  int iVar8;
  longlong lVar9;
  undefined8 uVar10;
  int local_24 [2];

  plVar6 = *(longlong **)(param_1 + 0xc);
  iVar5 = *(int *)(param_1 + 0x10);
  avio_skip(iVar5,param_2,4,0);
  lVar9 = avio_rl64(iVar5);
  if (lVar9 != 0x1c) {
    return 0xbebbb1b7;
  }
  uVar10 = avformat_new_stream(param_1,0);
  iVar7 = (int)uVar10;
  if (iVar7 == 0) {
    return 0xfffffff4;
  }
  avio_skip(iVar5,(int)((ulonglong)uVar10 >> 0x20),8,0);
  uVar10 = avio_rl64(iVar5);
  uVar3 = (undefined4)((ulonglong)uVar10 >> 0x20);
  if (*(int *)(iVar5 + 0x58) != 0) {
    local_24[0] = 0;
    avio_seek(*(undefined4 *)(param_1 + 0x10),uVar3,(int)uVar10,uVar3,0);
    if (-1 < extraout_r1) {
      FUN_00048ef8(param_1,&DAT_000ae028,local_24,0);
      if (local_24[0] != 0) {
        FUN_00048fe4(param_1,local_24);
      }
      FUN_00048f20(local_24);
    }
    avio_seek(iVar5,0,0x1c,0,0);
  }
  iVar1 = avio_rl32(iVar5);
  if (iVar1 != 0x20746d66) {
    return 0xbebbb1b7;
  }
  lVar9 = avio_rl64(iVar5);
  if (lVar9 != 0x34) {
    return 0xbebbb1b7;
  }
  iVar1 = avio_rl32(iVar5);
  if (iVar1 != 1) {
    avpriv_request_sample(param_1,"unknown format version");
    return 0xbebbb1b7;
  }
  iVar1 = avio_rl32(iVar5);
  if (iVar1 != 0) {
    avpriv_request_sample(param_1,"unknown format id");
    return 0xbebbb1b7;
  }
  uVar2 = avio_rl32(iVar5);
  if (uVar2 < 8) {
    iVar4 = *(int *)(iVar7 + 8);
    iVar1 = *(int *)(&DAT_000b1f00 + uVar2 * 8);
    iVar8 = *(int *)(&DAT_000b1f04 + uVar2 * 8);
    *(int *)(iVar4 + 0x1c0) = iVar1;
    *(int *)(iVar4 + 0x1c4) = iVar8;
    if (iVar8 != 0 || iVar1 != 0) goto LAB_000359b6;
  }
  else {
    iVar4 = *(int *)(iVar7 + 8);
    if (*(int *)(iVar4 + 0x1c4) != 0 || *(int *)(iVar4 + 0x1c0) != 0) goto LAB_000359b6;
  }
  avpriv_request_sample(param_1,"channel type %i",uVar2);
  iVar4 = *(int *)(iVar7 + 8);
LAB_000359b6:
  *(undefined4 *)(iVar4 + 8) = 1;
  uVar3 = avio_rl32(iVar5);
  *(undefined4 *)(*(int *)(iVar7 + 8) + 0x1a0) = uVar3;
  uVar2 = avio_rl32(iVar5);
  *(uint *)(*(int *)(iVar7 + 8) + 0x19c) = uVar2 >> 3;
  uVar10 = avio_rl32(iVar5);
  if ((int)uVar10 == 1) {
    *(undefined4 *)(*(int *)(iVar7 + 8) + 0x30) = 0x44534431;
  }
  else {
    if ((int)uVar10 != 8) {
      avpriv_request_sample(param_1,"unknown most significant bit");
      return 0xbebbb1b7;
    }
    *(undefined4 *)(*(int *)(iVar7 + 8) + 0x30) = 0x44534438;
  }
  avio_skip(iVar5,(int)((ulonglong)uVar10 >> 0x20),8,0);
  iVar1 = avio_rl32(iVar5);
  iVar8 = *(int *)(iVar7 + 8);
  iVar7 = *(int *)(iVar8 + 0x1a0);
  *(int *)(iVar8 + 0x1b0) = iVar1;
  uVar10 = FUN_000ad2d8(0x7fffffff,iVar7);
  if ((int)uVar10 < iVar1) {
    avpriv_request_sample(param_1,"block_align overflow");
  }
  else {
    *(int *)(iVar8 + 0x1b0) = iVar7 * iVar1;
    avio_skip(iVar5,(int)((ulonglong)uVar10 >> 0x20),4,0);
    lVar9 = avio_seek(iVar5,1,0,0,1);
    *plVar6 = lVar9;
    iVar7 = avio_rl32(iVar5);
    if (iVar7 == 0x61746164) {
      lVar9 = avio_rl64(iVar5);
      *plVar6 = lVar9 + *plVar6;
      return 0;
    }
  }
  return 0xbebbb1b7;
}
