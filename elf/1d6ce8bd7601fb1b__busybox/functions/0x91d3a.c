// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008ff84，读写参数对象字段。
// 名称：FUN_00091d3a
// 地址：0x91d3a
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00091d3a(undefined4 param_1,undefined8 *param_2)

{
  undefined8 uVar1;

  uVar1 = FUN_0008ff84();
  *param_2 = uVar1;
  return;
}
