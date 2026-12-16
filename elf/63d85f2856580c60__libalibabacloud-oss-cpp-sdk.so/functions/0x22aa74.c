// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::string::empty、FUN_0022a994、std::__cxx11::string::size、std::__cxx11::string::find_last_of、std::__cxx11::string::find，使用字符串 ".m3u8"，根据条件分支处理，返回处理结果。
// 名称：FUN_0022aa74
// 地址：0x22aa74
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0022aa74(uint param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  undefined4 uVar6;
  string asStack_48 [24];
  string asStack_30 [24];
  int local_18;
  int local_14;

  iVar3 = std::__cxx11::string::empty();
  if (iVar3 == 0) {
    cVar1 = FUN_0022a994(param_1);
    if (cVar1 == '\x01') {
      uVar4 = std::__cxx11::string::size();
      if ((uVar4 < 6) || (uVar4 = std::__cxx11::string::size(), 0x80 < uVar4)) {
        bVar2 = true;
      }
      else {
        bVar2 = false;
      }
      if (bVar2) {
        uVar6 = 0;
      }
      else {
        local_14 = std::__cxx11::string::find_last_of((char)param_1,0x2e);
        local_18 = std::__cxx11::string::find((char)param_1,0x2f);
        if ((((local_14 == -1) || (local_18 != -1)) || (local_14 == 0)) ||
           (pcVar5 = (char *)std::__cxx11::string::operator[](param_1), *pcVar5 == '.')) {
          bVar2 = true;
        }
        else {
          bVar2 = false;
        }
        if (bVar2) {
          uVar6 = 0;
        }
        else {
          std::__cxx11::string::substr((uint)asStack_48,param_1);
          uVar4 = std::__cxx11::string::size();
          if (uVar4 < 5) {
            uVar6 = 0;
          }
          else {
            uVar6 = std::__cxx11::string::c_str();
            FUN_0022a6bc(asStack_30,uVar6);
            bVar2 = std::operator!=(asStack_30,".m3u8");
            std::__cxx11::string::~string(asStack_30);
            if (bVar2) {
              uVar6 = 0;
            }
            else {
              uVar6 = 1;
            }
          }
          std::__cxx11::string::~string(asStack_48);
        }
      }
    }
    else {
      uVar6 = 0;
    }
  }
  else {
    uVar6 = 0;
  }
  return uVar6;
}
