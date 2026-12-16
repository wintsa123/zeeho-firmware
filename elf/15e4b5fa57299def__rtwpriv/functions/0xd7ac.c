// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000dce8、FUN_0000dd54、FUN_0000dcb4、FUN_0000d2f4、FUN_0000cc74，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0000d7ac
// 地址：0xd7ac
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

uint FUN_0000d7ac(int *param_1,undefined4 param_2,code *param_3,undefined4 *param_4)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int local_2c;
  int *local_28;
  int *local_24;
  int *local_20;

  local_28 = param_1 + 1;
  local_2c = *param_1;
  local_24 = local_28 + local_2c + 1;
  piVar1 = local_24;
  do {
    local_20 = piVar1 + 1;
    iVar3 = *piVar1;
    piVar1 = local_20;
  } while (iVar3 != 0);
  FUN_0000dce8(&local_2c);
  FUN_0000dd54(&local_2c);
  piVar1 = (int *)FUN_0000dcb4(3);
  iVar3 = FUN_0000dcb4(5);
  piVar5 = piVar1 + iVar3 * 8;
  for (; piVar1 < piVar5; piVar1 = piVar1 + 8) {
    if (*piVar1 == 0x6474e552) {
      uVar2 = piVar1[2] & 0xfffff000;
      FUN_0000d2f4(uVar2,(piVar1[5] + piVar1[2] + 0xfffU & 0xfffff000) - uVar2,1);
    }
  }
  puVar4 = (undefined4 *)*param_4;
  while( true ) {
    puVar4 = puVar4 + 1;
    if ((code *)*puVar4 == (code *)0x0) break;
    (*(code *)*puVar4)();
  }
  puVar4 = (undefined4 *)param_4[1];
  while( true ) {
    puVar4 = puVar4 + 1;
    if ((code *)*puVar4 == (code *)0x0) break;
    (*(code *)*puVar4)();
  }
  if (param_4[2] != 0) {
    FUN_0000cc74(0xddd5);
  }
  (*param_3)(local_2c,local_28,local_24);
  uVar2 = FUN_0000880c();
  if (uVar2 < 0xfffff001) {
    return uVar2;
  }
  piVar1 = (int *)FUN_00009138();
  *piVar1 = -uVar2;
  return 0xffffffff;
}
