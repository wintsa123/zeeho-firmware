// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、FUN_0001ce78、FUN_00023cd8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00023d2c
// 地址：0x23d2c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

uint FUN_00023d2c(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  code *pcVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint local_2c [2];

  iVar7 = *(int *)(param_1 + 0x10);
  iVar10 = *(int *)(param_1 + 4);
  iVar3 = *(int *)(iVar7 + 0xa0);
  uVar8 = *(uint *)(iVar7 + 0x50);
  iVar9 = *(int *)(iVar7 + 0x54);
  uVar6 = *(uint *)(iVar7 + 0x34);
  while (iVar3 = iVar3 + -200, 0 < iVar3) {
    uVar6 = uVar6 + *(byte *)(iVar10 + iVar3);
  }
  piVar1 = *(int **)(iVar7 + 0x44);
  uVar4 = *(uint *)(param_1 + 0x14);
  local_2c[0] = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                uVar4 >> 0x18;
  iVar3 = *piVar1;
  *(ushort *)(param_1 + 0x18) = *(ushort *)(param_1 + 0x18) | 8;
  pcVar5 = *(code **)(iVar3 + 0xc);
  uVar4 = (*pcVar5)(piVar1,local_2c,4,pcVar5,uVar8,iVar9);
  if ((uVar4 == 0) &&
     (pcVar5 = *(code **)(**(int **)(iVar7 + 0x44) + 0xc),
     uVar4 = (*pcVar5)(*(int **)(iVar7 + 0x44),iVar10,*(undefined4 *)(iVar7 + 0xa0),pcVar5,uVar8 + 4
                       ,iVar9 + (uint)(0xfffffffb < uVar8)), uVar4 == 0)) {
    local_2c[0] = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                  uVar6 >> 0x18;
    uVar6 = *(uint *)(iVar7 + 0xa0);
    pcVar5 = *(code **)(**(int **)(iVar7 + 0x44) + 0xc);
    uVar4 = (*pcVar5)(*(int **)(iVar7 + 0x44),local_2c,4,pcVar5,uVar8 + uVar6 + 4,
                      iVar9 + ((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar8,uVar6) +
                      (uint)(0xfffffffb < uVar8 + uVar6));
    if (uVar4 == 0) {
      uVar8 = *(uint *)(iVar7 + 0x50);
      uVar6 = *(int *)(iVar7 + 0xa0) + 8;
      *(uint *)(iVar7 + 0x50) = uVar8 + uVar6;
      *(uint *)(iVar7 + 0x54) =
           *(int *)(iVar7 + 0x54) + ((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar8,uVar6);
      uVar2 = *(undefined4 *)(param_1 + 0x14);
      *(int *)(iVar7 + 0x30) = *(int *)(iVar7 + 0x30) + 1;
      uVar6 = FUN_0001ce78(*(undefined4 *)(iVar7 + 0x3c),uVar2);
      uVar4 = FUN_00023cd8(iVar7 + 100,iVar7 + 0x68,*(undefined4 *)(param_1 + 0x14));
      uVar4 = uVar4 | uVar6;
    }
  }
  return uVar4;
}
