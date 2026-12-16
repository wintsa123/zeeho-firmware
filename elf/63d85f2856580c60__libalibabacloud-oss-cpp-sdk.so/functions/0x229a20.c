// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::string::empty、std::__cxx11::stringstream::stringstream、std::__cxx11::string::size、std::__cxx11::stringstream::str、std::__cxx11::stringstream::~stringstream，操作全局量 DAT_00272354、DAT_00272350，根据条件分支处理，包含循环遍历。
// 名称：FUN_00229a20
// 地址：0x229a20
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

string * FUN_00229a20(string *param_1,string *param_2)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  stringstream asStack_e4 [8];
  ostream aoStack_dc [200];
  uint local_14;
  char local_d;
  uint local_c;

  iVar1 = std::__cxx11::string::empty();
  if (iVar1 == 0) {
    std::__cxx11::stringstream::stringstream(asStack_e4);
    local_c = 0;
    while (uVar2 = std::__cxx11::string::size(), local_c < uVar2) {
      local_d = '\0';
      for (local_14 = 0; local_14 < 6; local_14 = local_14 + 1) {
        pcVar3 = (char *)std::__cxx11::string::operator[]((uint)param_2);
        if (*pcVar3 == (&DAT_00272354)[local_14 * 8]) {
          local_d = '\x01';
          std::operator<<(aoStack_dc,*(char **)(&DAT_00272350 + local_14 * 8));
          break;
        }
      }
      if (local_d != '\x01') {
        pcVar3 = (char *)std::__cxx11::string::operator[]((uint)param_2);
        std::operator<<(aoStack_dc,*pcVar3);
      }
      local_c = local_c + 1;
    }
    std::__cxx11::stringstream::str();
    std::__cxx11::stringstream::~stringstream(asStack_e4);
  }
  else {
    std::__cxx11::string::string(param_1,param_2);
  }
  return param_1;
}
