// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41012214、FUN_41011b88、FUN_41013bf0、FUN_41013950，操作全局量 DAT_41029944、LAB_41011acc_1，根据条件分支处理，包含循环遍历。
// 名称：FUN_41011b04
// 地址：0x41011b04
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41011b04(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 local_ac;
  undefined4 uStack_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined1 *local_9c;
  undefined4 auStack_98 [31];
  undefined4 local_1c [3];

  DAT_41029944 = param_2 >> 1;
  puVar3 = local_1c + 1;
  local_9c = &LAB_41011acc_1;
  do {
    puVar3 = puVar3 + -1;
    *puVar3 = 0xffffffff;
  } while (puVar3 != auStack_98);
  local_1c[1] = 0x10000004;
  DAT_4102993c = param_3;
  DAT_41029940 = param_4;
  DAT_41029948 = param_1;
  iVar1 = FUN_41012214(0x1b,&local_9c,0);
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    local_a4 = 0;
    uVar2 = FUN_41011b88();
    uStack_a8 = FUN_41013bf0(1000000,uVar2);
    local_ac = local_a4;
    local_a0 = uStack_a8;
    uVar2 = FUN_41013950(2,&local_ac,0);
  }
  return uVar2;
}
