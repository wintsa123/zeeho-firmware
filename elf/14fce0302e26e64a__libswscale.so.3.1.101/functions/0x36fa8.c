// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0006120c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00036fa8
// 地址：0x36fa8
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_00036fa8(ushort *param_1,int param_2,int param_3,int param_4,int param_5,undefined4 param_6
                 ,int param_7,undefined4 param_8)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  ushort *puVar8;
  ushort *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int local_54;
  int local_50;
  ushort *local_4c;
  int local_48;
  undefined1 local_34;
  undefined1 local_33;
  undefined1 local_32;
  undefined1 local_31;
  undefined1 local_30;
  undefined1 local_2f;
  undefined1 local_2e;
  undefined1 local_2d;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined1 local_2a;
  undefined1 local_29;

  uVar3 = *(ushort *)((int)param_1 + param_2 + 2);
  local_30 = (undefined1)((uint)*param_1 + (uint)uVar3 >> 9);
  local_34 = (undefined1)((ushort)*(undefined2 *)((int)param_1 + param_2) >> 8);
  local_2a = (undefined1)(uVar3 >> 8);
  local_33 = (undefined1)(*param_1 >> 8);
  local_4c = param_1 + 2;
  local_54 = param_3 + 2;
  local_32 = (undefined1)(param_1[1] >> 8);
  local_48 = param_5 + 1;
  local_31 = local_34;
  local_2f = local_32;
  local_2e = local_34;
  local_2d = local_30;
  local_2c = local_32;
  local_2b = local_34;
  local_29 = local_32;
  (*DAT_0006120c)(&local_34);
  local_50 = param_4 + 1;
  if (4 < param_7) {
    uVar5 = param_7 - 5U >> 1;
    iVar7 = -param_2;
    iVar6 = iVar7 + -4;
    puVar8 = (ushort *)(param_2 + 8 + (int)param_1);
    iVar10 = local_50;
    puVar9 = param_1 + param_2;
    iVar16 = local_54;
    iVar17 = local_48;
    do {
      uVar1 = puVar8[-1];
      uVar4 = *(ushort *)((int)puVar8 + iVar6);
      uVar3 = *(ushort *)((int)puVar8 + iVar7 + -2);
      uVar15 = (uint)*(ushort *)((int)puVar8 + iVar7 + -6) + (uint)uVar3;
      local_30 = (undefined1)
                 ((uint)*(ushort *)((int)puVar8 + (2 - param_2) + iVar6) + (uint)uVar4 + (uint)uVar1
                  + (uint)*(ushort *)((int)puVar8 + iVar7) >> 10);
      uVar2 = puVar8[-2];
      local_2a = (undefined1)(uVar1 >> 8);
      uVar14 = (uint)puVar8[-2 - param_2] + (uint)uVar2;
      local_2c = (undefined1)((uint)puVar9[1] + (uint)puVar9[3] + uVar15 >> 10);
      local_32 = (undefined1)(uVar15 >> 9);
      local_29 = (undefined1)((uint)puVar9[3] + (uint)uVar3 >> 9);
      local_31 = (undefined1)
                 ((uint)*(ushort *)((int)puVar8 + (4 - param_2) + iVar6) + (uint)*puVar8 + uVar14 >>
                 10);
      local_2b = (undefined1)((uint)*puVar8 + (uint)uVar2 >> 9);
      local_2d = (undefined1)((uint)puVar8[-3] + (uint)uVar1 + (uint)puVar9[2] + (uint)uVar4 >> 10);
      local_33 = (undefined1)(uVar4 >> 8);
      iVar11 = iVar10 + 1;
      local_2f = (undefined1)(uVar3 >> 8);
      local_34 = (undefined1)(uVar14 >> 9);
      local_2e = (undefined1)(uVar2 >> 8);
      iVar12 = iVar17 + 1;
      iVar13 = iVar16 + 2;
      (*DAT_0006120c)(&local_34,iVar16,iVar17,iVar10,2,2,param_6,0,6,param_8,iVar13,iVar12);
      puVar8 = puVar8 + 2;
      iVar10 = iVar11;
      puVar9 = puVar9 + 2;
      iVar16 = iVar13;
      iVar17 = iVar12;
    } while (iVar11 != param_4 + uVar5 + 2);
    iVar7 = uVar5 + 1;
    local_50 = local_50 + iVar7;
    local_48 = local_48 + iVar7;
    local_4c = local_4c + iVar7 * 2;
    local_54 = local_54 + iVar7 * 2;
  }
  if (2 < param_7) {
    uVar3 = *(ushort *)((int)local_4c + param_2 + 2);
    local_34 = (undefined1)((ushort)*(undefined2 *)((int)local_4c + param_2) >> 8);
    local_32 = (undefined1)(local_4c[1] >> 8);
    local_30 = (undefined1)((uint)*local_4c + (uint)uVar3 >> 9);
    local_33 = (undefined1)(*local_4c >> 8);
    local_2a = (undefined1)(uVar3 >> 8);
    local_31 = local_34;
    local_2f = local_32;
    local_2e = local_34;
    local_2d = local_30;
    local_2c = local_32;
    local_2b = local_34;
    local_29 = local_32;
    (*DAT_0006120c)(&local_34,local_54,local_48,local_50,2,2,param_6,0,6,param_8);
  }
  return;
}
