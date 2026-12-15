// 功能：实现 sqlite3_db_config：处理相关业务逻辑；调用 FUN_0001c914，操作全局量 LAB_0001cad6、DAT_00084624，根据条件分支处理，包含循环遍历。
// 名称：sqlite3_db_config
// 地址：0x1ca2c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 sqlite3_db_config(int param_1,int param_2,int param_3,uint *param_4,undefined4 param_5)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  bool bVar6;

  if (param_2 == 1000) {
    **(int **)(param_1 + 0x10) = param_3;
    return 0;
  }
  if (param_2 == 0x3e9) {
    uVar1 = FUN_0001c914(param_1,param_3,param_4,param_5);
    return uVar1;
  }
  if (param_2 == 0x3ea) {
    iVar5 = 0;
  }
  else if (param_2 == 0x3eb) {
    iVar5 = 1;
  }
  else if (param_2 == 0x3ec) {
    iVar5 = 2;
  }
  else {
    if (param_2 != 0x3ed) {
      return 1;
    }
    iVar5 = 3;
  }
  uVar3 = *(uint *)(param_1 + 0x18);
  if (param_3 < 1) {
    if (param_3 != 0) goto LAB_0001cad6;
    uVar2 = uVar3 & ~(&DAT_00084624)[iVar5 * 2];
    *(uint *)(param_1 + 0x18) = uVar2;
  }
  else {
    uVar2 = (&DAT_00084624)[iVar5 * 2] | uVar3;
    *(uint *)(param_1 + 0x18) = uVar2;
  }
  bVar6 = uVar3 != uVar2;
  uVar3 = uVar2;
  if (bVar6) {
    for (iVar4 = *(int *)(param_1 + 4); iVar4 != 0; iVar4 = *(int *)(iVar4 + 8)) {
      *(byte *)(iVar4 + 0x90) = *(byte *)(iVar4 + 0x90) | 1;
    }
  }
LAB_0001cad6:
  if (param_4 != (uint *)0x0) {
    *param_4 = (uint)((uVar3 & (&DAT_00084624)[iVar5 * 2]) != 0);
  }
  return 0;
}
