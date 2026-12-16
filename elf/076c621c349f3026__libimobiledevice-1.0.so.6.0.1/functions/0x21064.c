// 功能：实现 webinspector_receive：查询、读取或获取所需数据；操作全局量 LAB_00017740。
// 名称：webinspector_receive
// 地址：0x21064
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

void webinspector_receive(undefined4 param_1,undefined4 param_2)

{
  (*(code *)&LAB_00017740)(param_1,param_2,5000);
  return;
}
