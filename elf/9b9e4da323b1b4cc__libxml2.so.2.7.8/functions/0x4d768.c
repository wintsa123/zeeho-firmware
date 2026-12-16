// 功能：实现 xmlDumpElementTable：输出日志或调试信息；调用 xmlHashScan，操作全局量 LAB_0004d760_1，根据条件分支处理。
// 名称：xmlDumpElementTable
// 地址：0x4d768
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlDumpElementTable(int param_1,int param_2)

{
  if ((param_1 == 0) || (param_2 == 0)) {
    return;
  }
  xmlHashScan(param_2,&LAB_0004d760_1,param_1);
  return;
}
