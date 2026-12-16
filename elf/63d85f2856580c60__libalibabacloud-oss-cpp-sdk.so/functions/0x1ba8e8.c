// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::string::string、FUN_001c4a1c、FUN_001c4a3a、FUN_001c4a58、FUN_001c4aba，操作全局量 DAT_00250154、DAT_0025015c，根据条件分支处理，包含循环遍历。
// 名称：FUN_001ba8e8
// 地址：0x1ba8e8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

string * FUN_001ba8e8(string *param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_ec [16];
  undefined1 auStack_dc [16];
  string asStack_cc [24];
  string asStack_b4 [24];
  string asStack_9c [24];
  string asStack_84 [24];
  string asStack_6c [24];
  string asStack_54 [24];
  string asStack_3c [24];
  string asStack_24 [24];
  int local_c;

  std::__cxx11::string::string(param_1);
  FUN_001c4a1c(auStack_ec,param_2 + 0x28);
  while( true ) {
    FUN_001c4a3a(auStack_dc,param_2 + 0x28);
    iVar1 = FUN_001c4a58(auStack_ec,auStack_dc);
    if (iVar1 == 0) break;
    local_c = FUN_001c4aba(auStack_ec);
    FUN_001ba886(asStack_9c,param_2,*(undefined4 *)(local_c + 4));
    std::operator+((char *)asStack_b4,(string *)&DAT_00250154);
    std::operator+(asStack_cc,(char *)asStack_b4);
    std::__cxx11::string::operator+=(param_1,asStack_cc);
    std::__cxx11::string::~string(asStack_cc);
    std::__cxx11::string::~string(asStack_b4);
    std::__cxx11::string::~string(asStack_9c);
    std::operator+((char *)asStack_6c,(string *)&DAT_0025015c);
    std::operator+(asStack_84,(char *)asStack_6c);
    std::__cxx11::string::operator+=(param_1,asStack_84);
    std::__cxx11::string::~string(asStack_84);
    std::__cxx11::string::~string(asStack_6c);
    if (*(int *)(local_c + 0x24) != 0) {
      FUN_001ba886(asStack_24,param_2,*(undefined4 *)(local_c + 0x24));
      std::operator+((char *)asStack_3c,(string *)&DAT_00250160);
      std::operator+(asStack_54,(char *)asStack_3c);
      std::__cxx11::string::operator+=(param_1,asStack_54);
      std::__cxx11::string::~string(asStack_54);
      std::__cxx11::string::~string(asStack_3c);
      std::__cxx11::string::~string(asStack_24);
    }
    FUN_001c4a7a(auStack_ec);
  }
  return param_1;
}
