// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new，根据条件分支处理，返回处理结果。
// 名称：FUN_41aedb0e
// 地址：0x41aedb0e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41aedb0e(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  if (param_1 == (undefined4 *)0x0) {
    puVar1 = operator_new(8);
    *puVar1 = 0;
    puVar1[1] = 0;
  }
  else {
    puVar1 = operator_new(8);
    uVar2 = param_1[1];
    *puVar1 = *param_1;
    puVar1[1] = uVar2;
  }
  return puVar1;
}
