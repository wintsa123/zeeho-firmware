// 功能：实现 xmlStrlen：处理相关业务逻辑；调用 FUN_00081544，根据条件分支处理。
// 名称：xmlStrlen
// 地址：0x818ec
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlStrlen(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  FUN_00081544();
  return;
}
