// 功能：实现 idevice_new：初始化、分配或创建对象并建立所需关联；操作全局量 LAB_000178d8。
// 名称：idevice_new
// 地址：0x17df4
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

void idevice_new(undefined4 param_1,undefined4 param_2)

{
  (*(code *)&LAB_000178d8)(param_1,param_2,0);
  return;
}
