// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new，根据条件分支处理。
// 名称：FUN_415a3ddc
// 地址：0x415a3ddc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415a3ddc(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  if (param_1 == (undefined4 *)0x0) {
    puVar1 = operator_new(4);
    uVar2 = 0xffffffff;
  }
  else {
    puVar1 = operator_new(4);
    uVar2 = *param_1;
  }
  *puVar1 = uVar2;
  return;
}
