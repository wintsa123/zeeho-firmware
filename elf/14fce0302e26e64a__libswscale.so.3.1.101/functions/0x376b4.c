// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0006120c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000376b4
// 地址：0x376b4
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_000376b4(ushort *param_1,int param_2,int param_3,int param_4,int param_5,undefined4 param_6
                 ,int param_7,undefined4 param_8)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  ushort *puVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  ushort *puVar16;
  uint uVar17;
  int local_94;
  int local_90;
  int local_8c;
  ushort *local_88;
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

  uVar1 = *param_1;
  uVar2 = *(ushort *)((int)param_1 + param_2 + 2);
  local_34 = (undefined1)*(undefined2 *)((int)param_1 + param_2);
  local_2a = (undefined1)uVar2;
  local_54 = param_3 + 2;
  local_32 = (undefined1)param_1[1];
  local_30 = (undefined1)
             (((uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8)) +
              ((uVar2 & 0xff) << 8 | (uint)(uVar2 >> 8)) >> 9);
  local_33 = (undefined1)uVar1;
  local_4c = param_1 + 2;
  local_50 = param_5 + 1;
  local_31 = local_34;
  local_2f = local_32;
  local_2e = local_34;
  local_2d = local_30;
  local_2c = local_32;
  local_2b = local_34;
  local_29 = local_32;
  (*DAT_0006120c)(&local_34,param_3,param_5,param_4,2,2,param_6,0,6,param_8);
  local_48 = param_4 + 1;
  if (4 < param_7) {
    uVar11 = param_7 - 5U >> 1;
    iVar13 = -param_2;
    iVar12 = iVar13 + -4;
    puVar16 = (ushort *)((int)param_1 + param_2 + 8);
    local_94 = local_54;
    local_90 = local_48;
    local_8c = local_50;
    puVar10 = param_1 + param_2;
    do {
      local_88 = puVar10 + 2;
      uVar4 = *(ushort *)((int)puVar16 + (2 - param_2) + iVar12);
      uVar5 = *(ushort *)((int)puVar16 + iVar12);
      uVar2 = puVar16[-1];
      uVar6 = *(ushort *)((int)puVar16 + (4 - param_2) + iVar12);
      uVar7 = uVar5 << 8 | uVar5 >> 8;
      uVar1 = *(ushort *)((int)puVar16 + iVar13 + -2);
      local_33 = (undefined1)uVar5;
      local_2a = (undefined1)uVar2;
      uVar5 = *(ushort *)((int)puVar16 + iVar13 + -6);
      uVar3 = puVar16[-2];
      uVar8 = puVar10[3] << 8 | puVar10[3] >> 8;
      uVar9 = *puVar16 << 8 | *puVar16 >> 8;
      uVar15 = ((uVar5 & 0xff) << 8 | (uint)(uVar5 >> 8)) +
               ((uint)uVar1 << 8 & 0xffff | (uint)(uVar1 >> 8));
      uVar17 = ((puVar16[-2 - param_2] & 0xff) << 8 | (uint)(puVar16[-2 - param_2] >> 8)) +
               ((uint)uVar3 << 8 & 0xffff | (uint)(uVar3 >> 8));
      local_2b = (undefined1)((uint)uVar9 + ((uint)uVar3 << 8 & 0xffff | (uint)(uVar3 >> 8)) >> 9);
      local_2e = (undefined1)uVar3;
      local_2d = (undefined1)
                 (((puVar16[-3] & 0xff) << 8 | (uint)(puVar16[-3] >> 8)) +
                  ((uint)uVar2 << 8 & 0xffff | (uint)(uVar2 >> 8)) +
                  ((*local_88 & 0xff) << 8 | (uint)(*local_88 >> 8)) + (uint)uVar7 >> 10);
      local_29 = (undefined1)(((uint)uVar1 << 8 & 0xffff | (uint)(uVar1 >> 8)) + (uint)uVar8 >> 9);
      local_2f = (undefined1)uVar1;
      local_30 = (undefined1)
                 (((uVar4 & 0xff) << 8 | (uint)(uVar4 >> 8)) + (uint)uVar7 +
                  ((uint)uVar2 << 8 & 0xffff | (uint)(uVar2 >> 8)) +
                  ((*(ushort *)((int)puVar16 + iVar13) & 0xff) << 8 |
                  (uint)(*(ushort *)((int)puVar16 + iVar13) >> 8)) >> 10);
      local_2c = (undefined1)
                 (((puVar10[1] & 0xff) << 8 | (uint)(puVar10[1] >> 8)) + (uint)uVar8 + uVar15 >> 10)
      ;
      iVar14 = local_90 + 1;
      local_32 = (undefined1)(uVar15 >> 9);
      local_31 = (undefined1)
                 (((uVar6 & 0xff) << 8 | (uint)(uVar6 >> 8)) + (uint)uVar9 + uVar17 >> 10);
      local_34 = (undefined1)(uVar17 >> 9);
      (*DAT_0006120c)(&local_34,local_94,local_8c,local_90,2,2,param_6,0,6,param_8);
      puVar16 = puVar16 + 2;
      local_94 = local_94 + 2;
      local_90 = iVar14;
      local_8c = local_8c + 1;
      puVar10 = local_88;
    } while (iVar14 != param_4 + uVar11 + 2);
    iVar13 = uVar11 + 1;
    local_48 = local_48 + iVar13;
    local_50 = local_50 + iVar13;
    local_4c = local_4c + iVar13 * 2;
    local_54 = local_54 + iVar13 * 2;
  }
  if (2 < param_7) {
    uVar1 = *local_4c;
    uVar2 = *(ushort *)((int)local_4c + param_2 + 2);
    local_34 = (undefined1)*(undefined2 *)((int)local_4c + param_2);
    local_32 = (undefined1)local_4c[1];
    local_2a = (undefined1)uVar2;
    local_33 = (undefined1)uVar1;
    local_30 = (undefined1)
               (((uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8)) +
                ((uVar2 & 0xff) << 8 | (uint)(uVar2 >> 8)) >> 9);
    local_31 = local_34;
    local_2f = local_32;
    local_2e = local_34;
    local_2d = local_30;
    local_2c = local_32;
    local_2b = local_34;
    local_29 = local_32;
    (*DAT_0006120c)(&local_34,local_54,local_50,local_48,2,2,param_6,0,6,param_8);
  }
  return;
}
