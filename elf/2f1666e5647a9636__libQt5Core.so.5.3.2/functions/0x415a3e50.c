// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new，根据条件分支处理，返回处理结果。
// 名称：FUN_415a3e50
// 地址：0x415a3e50
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_415a3e50(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  if (param_1 == (undefined4 *)0x0) {
    puVar1 = operator_new(8);
    *puVar1 = 0xbf800000;
    puVar1[1] = 0xbf800000;
  }
  else {
    puVar1 = operator_new(8);
    uVar2 = param_1[1];
    *puVar1 = *param_1;
    puVar1[1] = uVar2;
  }
  return puVar1;
}
