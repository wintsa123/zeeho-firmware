// 功能：实现 xmlHashScanFull：解析输入并执行相应处理流程；调用 FUN_0004f074，根据条件分支处理，读写参数对象字段。
// 名称：xmlHashScanFull
// 地址：0x4fb44
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlHashScanFull(int *param_1,int param_2)

{
  if ((param_1 == (int *)0x0 || param_2 == 0) || (*param_1 == 0)) {
    return;
  }
  FUN_0004f074();
  return;
}
