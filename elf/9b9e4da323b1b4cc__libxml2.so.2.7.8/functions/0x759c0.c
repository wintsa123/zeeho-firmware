// 功能：实现 xmlExpDump：输出日志或调试信息；调用 FUN_00070c50，根据条件分支处理。
// 名称：xmlExpDump
// 地址：0x759c0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlExpDump(int param_1,int param_2)

{
  if ((param_1 == 0) || (param_2 == 0)) {
    return;
  }
  FUN_00070c50(param_1,param_2,0);
  return;
}
