// 功能：实现 xmlXPtrLocationSetAdd：设置、写入或发送数据；调用 FUN_000740d8，根据条件分支处理。
// 名称：xmlXPtrLocationSetAdd
// 地址：0x745c0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlXPtrLocationSetAdd(int param_1,int param_2)

{
  if (param_2 == 0 || param_1 == 0) {
    return;
  }
  FUN_000740d8();
  return;
}
