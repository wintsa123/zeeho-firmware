// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::stringstream::stringstream、std::__cxx11::string::size、isalnum、std::__cxx11::stringstream::str、std::__cxx11::stringstream::~stringstream，使用字符串 "%20"，并访问全局量 DAT_0027c360，根据条件分支处理。
// 名称：FUN_0022949c
// 地址：0x22949c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0022949c(undefined4 param_1,uint param_2)

{
  uint uVar1;
  byte *pbVar2;
  int iVar3;
  ostream *poVar4;
  stringstream asStack_e0 [8];
  ostream aoStack_d8 [203];
  byte local_d;
  uint local_c;

  std::__cxx11::stringstream::stringstream(asStack_e0);
  local_c = 0;
  while (uVar1 = std::__cxx11::string::size(), local_c < uVar1) {
    pbVar2 = (byte *)std::__cxx11::string::operator[](param_2);
    local_d = *pbVar2;
    iVar3 = isalnum((uint)local_d);
    if ((((iVar3 == 0) && (local_d != 0x2d)) && (local_d != 0x5f)) &&
       ((local_d != 0x2e && (local_d != 0x7e)))) {
      if (local_d == 0x20) {
        std::operator<<(aoStack_d8,"%20");
      }
      else {
        poVar4 = std::operator<<(aoStack_d8,'%');
        poVar4 = std::operator<<(poVar4,*(char *)(DAT_0027c360 + ((int)(uint)local_d >> 4)));
        std::operator<<(poVar4,*(char *)((local_d & 0xf) + DAT_0027c360));
      }
    }
    else {
      std::operator<<(aoStack_d8,local_d);
    }
    local_c = local_c + 1;
  }
  std::__cxx11::stringstream::str();
  std::__cxx11::stringstream::~stringstream(asStack_e0);
  return param_1;
}
