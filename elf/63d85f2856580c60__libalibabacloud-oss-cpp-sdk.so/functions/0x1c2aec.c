// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_001bde40、allocator、std::__cxx11::string::string、FUN_001c2f24、std::__cxx11::string::~string，使用字符串 "[]"，根据条件分支处理，包含循环遍历。
// 名称：FUN_001c2aec
// 地址：0x1c2aec
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001c2aec(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  string *psVar5;
  char *pcVar6;
  ostream *poVar7;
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
    FUN_001c2f24(param_1,asStack_78);
    std::__cxx11::string::~string(asStack_78);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_60);
  }
  else {
    if ((*(int *)(param_1 + 0x48) == 2) || (iVar2 = FUN_001c2de8(param_1,param_2), iVar2 != 0)) {
      local_1d = '\x01';
    }
    else {
      local_1d = '\0';
    }
    if (local_1d == '\0') {
      uVar4 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::size
                        ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                         (param_1 + 8));
      if (local_1c != uVar4) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("childValues_.size() == size",
                      "/home/chenjian/aliyun-oss-cpp-sdk-master/sdk/src/external/json/jsoncpp.cpp",
                      0x144f,
                      "void AlibabaCloud::OSS::Json::BuiltStyledStreamWriter::writeArrayValue(const AlibabaCloud::OSS::Json::Value&)"
                     );
      }
      std::operator<<(*(ostream **)(param_1 + 4),"[");
      cVar1 = std::__cxx11::string::empty();
      if (cVar1 != '\x01') {
        std::operator<<(*(ostream **)(param_1 + 4)," ");
      }
      for (local_18 = 0; local_18 < local_1c; local_18 = local_18 + 1) {
        if (local_18 != 0) {
          poVar7 = *(ostream **)(param_1 + 4);
          cVar1 = std::__cxx11::string::empty();
          if (cVar1 == '\x01') {
            pcVar6 = ",";
          }
          else {
            pcVar6 = ", ";
          }
          std::operator<<(poVar7,pcVar6);
        }
        poVar7 = *(ostream **)(param_1 + 4);
        psVar5 = (string *)
                 std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::operator[]
                           ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                            (param_1 + 8),local_18);
        std::operator<<(poVar7,psVar5);
      }
      cVar1 = std::__cxx11::string::empty();
      if (cVar1 != '\x01') {
        std::operator<<(*(ostream **)(param_1 + 4)," ");
      }
      std::operator<<(*(ostream **)(param_1 + 4),"]");
    }
    else {
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_5c,"[",aaStack_44);
      FUN_001c2fa0(param_1,asStack_5c);
      std::__cxx11::string::~string(asStack_5c);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_44);
      FUN_001c2fe8(param_1);
      local_1e = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::empty
                           ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                            (param_1 + 8));
      local_1e = local_1e ^ 1;
      local_14 = 0;
      while( true ) {
        local_24 = FUN_001be310(param_2,local_14);
        FUN_001c3080(param_1,local_24);
        if (local_1e == 0) {
          if ((*(byte *)(param_1 + 0x94) & 3) >> 1 != 1) {
            FUN_001c2f60(param_1);
          }
          *(byte *)(param_1 + 0x94) = *(byte *)(param_1 + 0x94) | 2;
          FUN_001c2706(param_1,local_24);
          *(byte *)(param_1 + 0x94) = *(byte *)(param_1 + 0x94) & 0xfd;
        }
        else {
          uVar3 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::operator[]
                            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                             (param_1 + 8),local_14);
          FUN_001c2fa0(param_1,uVar3);
        }
        local_14 = local_14 + 1;
        if (local_14 == local_1c) break;
        std::operator<<(*(ostream **)(param_1 + 4),",");
        FUN_001c31ce(param_1,local_24);
      }
      FUN_001c31ce(param_1,local_24);
      FUN_001c300a(param_1);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_40,"]",aaStack_28);
      FUN_001c2fa0(param_1,asStack_40);
      std::__cxx11::string::~string(asStack_40);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_28);
    }
  }
  return;
}
