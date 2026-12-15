// 功能：实现 xmlNodeAddContent：设置、写入或发送数据；调用 FUN_0004b5c8，根据条件分支处理。
// 名称：xmlNodeAddContent
// 地址：0x4b5e4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlNodeAddContent(int param_1,int param_2)

{
  if (param_2 == 0 || param_1 == 0) {
    return;
  }
  FUN_0004b5c8();
  return;
}
