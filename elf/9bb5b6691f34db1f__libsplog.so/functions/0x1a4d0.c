// 功能：实现 getLogSize：检查条件或比较数据并返回判断结果；调用 splog::LogService::getLogSize，操作全局量 LAB_0001672c，返回处理结果。
// 名称：getLogSize
// 地址：0x1a4d0
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* splog::LogService::getLogSize(int) */

void __thiscall splog::LogService::getLogSize(LogService *this,int param_1)

{
  (*(code *)&LAB_0001672c)(param_1,0xae01);
  return;
}
