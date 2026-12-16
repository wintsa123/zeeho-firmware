// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp，操作全局量 DAT_00058478、DAT_0005847c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001cd30
// 地址：0x1cd30
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_0001cd30(undefined4 param_1,char *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 local_38 [8];

  local_38[0] = DAT_00058478;
  local_38[1] = DAT_0005847c;
  local_38[2] = DAT_00058480;
  local_38[3] = DAT_00058484;
  local_38[4] = DAT_00058488;
  local_38[5] = DAT_0005848c;
  local_38[6] = DAT_00058490;
  local_38[7] = DAT_00058494;
  puVar2 = local_38;
  do {
    puVar3 = puVar2 + 1;
    iVar1 = strcmp(param_2,(char *)*puVar2);
    if (iVar1 == 0) {
      return 1;
    }
    puVar2 = puVar3;
  } while (puVar3 != local_38 + 8);
  return 0;
}
