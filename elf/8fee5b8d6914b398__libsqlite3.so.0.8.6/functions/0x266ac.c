// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001c430、FUN_0007dbd8、CARRY4、SBORROW4、FUN_0001e2e0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000266ac
// 地址：0x266ac
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_000266ac(int *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint extraout_r2;
  uint uVar5;
  uint uVar6;
  int extraout_r3;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  bool bVar13;
  undefined1 auStack_54 [4];
  undefined4 local_50;
  int iStack_4c;
  int local_48;
  uint local_44;
  uint local_40;
  int iStack_3c;
  uint local_38;
  int iStack_34;
  int local_30;
  int iStack_2c;

  iStack_4c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_48 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_44 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uVar3 = param_1[2];
  iVar4 = param_1[3];
  iVar12 = param_1[1];
  iVar10 = *(int *)(*(int *)(*param_1 + 8) + 0xc);
  iVar9 = param_1[0xc];
  local_50 = 0;
  local_40 = 0;
  local_38 = 0;
  local_30 = 0;
  iStack_3c = iStack_4c;
  iStack_34 = iStack_4c;
  iStack_2c = iStack_4c;
  iStack_4c = FUN_0001c430(iVar10,iVar10 >> 0x1f);
  if (iStack_4c == 0) {
    local_50 = 7;
  }
  else {
    FUN_0007dbd8(uVar3,iVar4,iVar10,iVar10 >> 0x1f);
    local_38 = uVar3 - extraout_r2;
    iStack_34 = (iVar4 - extraout_r3) - (uint)(uVar3 < extraout_r2);
    local_48 = iVar10;
    local_44 = extraout_r2;
    local_40 = extraout_r2;
    local_30 = iVar9;
  }
  while( true ) {
    iVar9 = *(int *)(*(int *)(iVar12 + 8) + 4) * 0x38 + *(int *)(iVar12 + 0xc);
    uVar11 = *(uint *)(iVar9 + 0x14);
    if (*(int *)(iVar9 + 0x18) == 0) break;
    uVar1 = (int)uVar11 >> 0x1f;
    uVar5 = uVar11 >> 7 | uVar1 << 0x19;
    uVar7 = uVar1 >> 7;
    uVar6 = uVar11 + local_38 + local_40;
    uVar2 = 1;
    if (uVar5 == 0 && uVar7 == 0) {
      iVar10 = 0;
    }
    else {
      do {
        uVar2 = uVar2 + 1;
        uVar5 = uVar5 >> 7 | uVar7 << 0x19;
        uVar7 = uVar7 >> 7;
      } while (uVar5 != 0 || uVar7 != 0);
      iVar10 = (int)uVar2 >> 0x1f;
    }
    uVar5 = param_1[4];
    iVar10 = uVar1 + iStack_34 + ((int)local_40 >> 0x1f) + (uint)CARRY4(local_38,local_40) +
                     (uint)CARRY4(uVar11,local_38 + local_40) + iVar10 + (uint)CARRY4(uVar6,uVar2);
    iVar8 = iVar4 + ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar3,uVar5);
    bVar13 = uVar3 + uVar5 < uVar6 + uVar2;
    if ((int)((iVar8 - iVar10) - (uint)bVar13) < 0 !=
        (SBORROW4(iVar8,iVar10) != SBORROW4(iVar8 - iVar10,(uint)bVar13))) break;
    FUN_0001e2e0(&local_50,iVar10,uVar11,uVar1);
    FUN_0001b390(&local_50,*(undefined4 *)(iVar9 + 0x20),uVar11);
    iVar9 = FUN_00026944(param_1[1],auStack_54);
    if (iVar9 != 0) {
      FUN_0001cdfc(&local_50,param_1 + 0xe);
      return iVar9;
    }
  }
  iVar4 = FUN_0001cdfc(&local_50,param_1 + 0xe);
  return iVar4;
}
