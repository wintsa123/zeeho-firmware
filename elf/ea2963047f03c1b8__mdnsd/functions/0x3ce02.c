// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0003ce02
// 地址：0x3ce02
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined2 FUN_0003ce02(undefined4 *param_1,undefined1 *param_2)

{
  undefined1 *puVar1;

  puVar1 = (undefined1 *)*param_1;
  if ((puVar1 == (undefined1 *)0x0) || (param_2 < puVar1 + 2)) {
    *param_1 = 0;
    return 0;
  }
  *param_1 = puVar1 + 2;
  return CONCAT11(*puVar1,puVar1[1]);
}
