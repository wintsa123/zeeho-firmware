// 功能：实现 xmlDumpNotationTable：输出日志或调试信息；调用 xmlHashScan，操作全局量 LAB_0004df58_1，根据条件分支处理。
// 名称：xmlDumpNotationTable
// 地址：0x4df60
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlDumpNotationTable(int param_1,int param_2)

{
  if ((param_1 == 0) || (param_2 == 0)) {
    return;
  }
  xmlHashScan(param_2,&LAB_0004df58_1,param_1);
  return;
}
