// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0004f424、DAT_0004f428，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_0001dcb8
// 地址：0x1dcb8
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0001dcb8(char *param_1)

{
  char *pcVar1;
  undefined4 *puVar3;
  undefined4 *puVar2;
  undefined4 local_2c [5];
  undefined4 uStack_18;

  local_2c[0] = DAT_0004f424;
  local_2c[1] = DAT_0004f428;
  local_2c[2] = DAT_0004f42c;
  local_2c[3] = DAT_0004f430;
  local_2c[4] = DAT_0004f434;
  puVar2 = local_2c;
  while( true ) {
    puVar3 = puVar2 + 1;
    pcVar1 = (char *)*puVar2;
    if (((*pcVar1 == *param_1) && (pcVar1[1] == param_1[1])) && (pcVar1[2] == param_1[2])) break;
    puVar2 = puVar3;
    if (puVar3 == &uStack_18) {
      return 0;
    }
  }
  return 1;
}
