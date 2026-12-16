// 功能：内部函数：作为内部辅助例程执行数据处理；调用 havege_status_dump、FUN_00011e78，使用字符串 "%s "，根据条件分支处理，包含循环遍历。
// 名称：FUN_00011edc
// 地址：0x11edc
// 组件：haveged
// 反编译器：Ghidra 12.2

void FUN_00011edc(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 local_a0 [35];

  puVar1 = local_a0 + 4;
  local_a0[0] = 0;
  local_a0[1] = 1;
  local_a0[2] = 2;
  local_a0[3] = 3;
  puVar3 = local_a0;
  do {
    puVar4 = puVar3 + 1;
    iVar2 = havege_status_dump(param_1,*puVar3,puVar1,0x78);
    if (0 < iVar2) {
      FUN_00011e78("%s\n",puVar1);
    }
    puVar3 = puVar4;
  } while (puVar4 != puVar1);
  return;
}
