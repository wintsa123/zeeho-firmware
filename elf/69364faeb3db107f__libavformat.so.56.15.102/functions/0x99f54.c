// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_seek、avio_rl16、avio_r8、SBORROW4、avio_read，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00099f54
// 地址：0x99f54
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00099f54(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  uint local_38 [4];
  uint local_28 [4];

  iVar3 = *(int *)(param_1 + 0xc) + 0x1800;
  *(int *)(param_1 + 0xc) = iVar3;
  avio_seek(param_2,param_2,iVar3,iVar3 >> 0x1f,0);
  iVar3 = avio_rl16(param_2);
  *(int *)(param_1 + 0x180) = iVar3;
  uVar4 = 0;
  if (iVar3 != 0) {
    uVar4 = 0x6e4;
  }
  *(undefined4 *)(param_1 + 0x17c) = uVar4;
  iVar3 = avio_rl16(param_2);
  *(int *)(param_1 + 0x188) = iVar3;
  uVar4 = 0;
  if (iVar3 != 0) {
    uVar4 = 0x300;
  }
  *(undefined4 *)(param_1 + 0x184) = uVar4;
  puVar7 = local_28;
  do {
    uVar1 = avio_r8(param_2);
    puVar6 = puVar7 + 1;
    *puVar7 = uVar1;
    puVar7 = puVar6;
  } while (puVar6 != local_28 + 4);
  puVar7 = local_38;
  do {
    uVar1 = avio_rl16(param_2);
    puVar6 = puVar7 + 1;
    *puVar7 = uVar1;
    puVar7 = puVar6;
  } while (puVar6 != local_28);
  if (local_38[0] != 0) {
    uVar1 = local_38[1];
    if ((local_38[1] == 0) && (uVar1 = local_38[2], local_38[2] == 0)) {
      uVar1 = local_38[3];
    }
    iVar3 = uVar1 - local_38[0];
    if (0x1d < (int)local_28[1]) {
      return 0xbebbb1b7;
    }
    iVar9 = local_28[1] * 0xc + param_1;
    iVar5 = *(int *)(iVar9 + 0x14);
    iVar2 = *(int *)(iVar9 + 0x10) + iVar3;
    bVar10 = iVar5 == iVar2;
    iVar8 = iVar5 - iVar2;
    if (iVar5 >= iVar2) {
      bVar10 = iVar3 == 0;
      iVar8 = iVar3;
    }
    if (bVar10 || iVar8 < 0 != (iVar5 < iVar2 && SBORROW4(iVar5,iVar2))) {
      return 0xbebbb1b7;
    }
    avio_seek(param_2,*(int *)(param_1 + 0xc),local_38[0] + *(int *)(param_1 + 0xc),0,0);
    iVar8 = avio_read(param_2,*(int *)(iVar9 + 0x18) + *(int *)(iVar9 + 0x10),iVar3);
    if (iVar3 != iVar8) {
      return 0xfffffffb;
    }
    *(int *)(iVar9 + 0x10) = iVar3 + *(int *)(iVar9 + 0x10);
  }
  if (local_38[1] != 0) {
    iVar3 = local_38[2];
    if (local_38[2] == 0) {
      iVar3 = local_38[3];
    }
    iVar3 = iVar3 - local_38[1];
    if (0x1d < (int)local_28[2]) {
      return 0xbebbb1b7;
    }
    iVar8 = local_28[2] * 0xc + param_1;
    if (*(int *)(iVar8 + 0x14) < *(int *)(iVar8 + 0x10) + iVar3 || iVar3 < 1) {
      return 0xbebbb1b7;
    }
    avio_seek(param_2,*(int *)(param_1 + 0xc),local_38[1] + *(int *)(param_1 + 0xc),0,0);
    iVar2 = avio_read(param_2,*(int *)(iVar8 + 0x18) + *(int *)(iVar8 + 0x10),iVar3);
    if (iVar3 != iVar2) {
      return 0xfffffffb;
    }
    *(int *)(iVar8 + 0x10) = iVar3 + *(int *)(iVar8 + 0x10);
  }
  if (local_38[2] != 0) {
    iVar3 = local_38[3] - local_38[2];
    if (0x1d < (int)local_28[3]) {
      return 0xbebbb1b7;
    }
    iVar8 = local_28[3] * 0xc + param_1;
    if (*(int *)(iVar8 + 0x14) < *(int *)(iVar8 + 0x10) + iVar3 || iVar3 < 1) {
      return 0xbebbb1b7;
    }
    avio_seek(param_2,*(int *)(param_1 + 0xc),local_38[2] + *(int *)(param_1 + 0xc),0,0);
    iVar2 = avio_read(param_2,*(int *)(iVar8 + 0x18) + *(int *)(iVar8 + 0x10),iVar3);
    if (iVar3 != iVar2) {
      return 0xfffffffb;
    }
    *(int *)(iVar8 + 0x10) = iVar3 + *(int *)(iVar8 + 0x10);
  }
  if (local_28[0] == 0xff) {
    *(undefined4 *)(param_1 + 0x18c) = 0;
    *(undefined4 *)(param_1 + 400) = 0;
    return 0;
  }
  if (local_28[0] < 0x1e) {
    iVar3 = local_28[0] * 0xc + param_1;
    *(undefined4 *)(param_1 + 0x18c) = *(undefined4 *)(iVar3 + 0x10);
    *(undefined4 *)(param_1 + 400) = *(undefined4 *)(iVar3 + 0x18);
    *(undefined4 *)(iVar3 + 0x10) = 0;
    return 0;
  }
  return 0xbebbb1b7;
}
