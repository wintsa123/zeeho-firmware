// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_001bde40、allocator、std::__cxx11::string::string、FUN_001c15fe、std::__cxx11::string::~string，使用字符串 "[]"，根据条件分支处理，包含循环遍历。
// 名称：FUN_001c1290
// 地址：0x1c1290
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001c1290(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  string *psVar3;
  string asStack_78 [24];
  allocator aaStack_60 [4];
  string asStack_5c [24];
  allocator aaStack_44 [4];
  string asStack_40 [24];
  allocator aaStack_28 [4];
  undefined4 local_24;
  byte local_1e;
  char local_1d;
  uint local_1c;
  uint local_18;
  uint local_14;

  local_1c = FUN_001bde40(param_2);
  if (local_1c == 0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_78,"[]",aaStack_60);
    FUN_001c15fe(param_1,asStack_78);
    std::__cxx11::string::~string(asStack_78);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_60);
  }
  else {
    local_1d = FUN_001c14cc(param_1,param_2);
    if (local_1d == '\0') {
      uVar2 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::size
                        ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                         (param_1 + 4));
      if (local_1c != uVar2) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("childValues_.size() == size",
                      "/home/chenjian/aliyun-oss-cpp-sdk-master/sdk/src/external/json/jsoncpp.cpp",
                      0x125b,
                      "void AlibabaCloud::OSS::Json::StyledWriter::writeArrayValue(const AlibabaCloud::OSS::Json::Value&)"
                     );
      }
      std::__cxx11::string::operator+=((string *)(param_1 + 0x10),"[ ");
      for (local_18 = 0; local_18 < local_1c; local_18 = local_18 + 1) {
        if (local_18 != 0) {
          std::__cxx11::string::operator+=((string *)(param_1 + 0x10),", ");
        }
        psVar3 = (string *)
                 std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::operator[]
                           ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                            (param_1 + 4),local_18);
        std::__cxx11::string::operator+=((string *)(param_1 + 0x10),psVar3);
      }
      std::__cxx11::string::operator+=((string *)(param_1 + 0x10)," ]");
    }
    else {
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_5c,"[",aaStack_44);
      FUN_001c16a8(param_1,asStack_5c);
      std::__cxx11::string::~string(asStack_5c);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_44);
      FUN_001c16cc(param_1);
      local_1e = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::empty
                           ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                            (param_1 + 4));
      local_1e = local_1e ^ 1;
      local_14 = 0;
      while( true ) {
        local_24 = FUN_001be310(param_2,local_14);
        FUN_001c1784(param_1,local_24);
        if (local_1e == 0) {
          FUN_001c1634(param_1);
          FUN_001c0ea0(param_1,local_24);
        }
        else {
          uVar1 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::operator[]
                            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                             (param_1 + 4),local_14);
          FUN_001c16a8(param_1,uVar1);
        }
        local_14 = local_14 + 1;
        if (local_14 == local_1c) break;
        std::__cxx11::string::operator+=((string *)(param_1 + 0x10),',');
        FUN_001c18c0(param_1,local_24);
      }
      FUN_001c18c0(param_1,local_24);
      FUN_001c1720(param_1);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_40,"]",aaStack_28);
      FUN_001c16a8(param_1,asStack_40);
      std::__cxx11::string::~string(asStack_40);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_28);
    }
  }
  return;
}
