// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::string::~string，操作全局量 DAT_0027c860、DAT_0027c818，包含循环遍历。
// 名称：FUN_001f6dc4
// 地址：0x1f6dc4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001f6dc4(void)

{
  string *this;

  this = (string *)&DAT_0027c860;
  while (this != (string *)&DAT_0027c818) {
    this = this + -0x18;
    std::__cxx11::string::~string(this);
  }
  return;
}
