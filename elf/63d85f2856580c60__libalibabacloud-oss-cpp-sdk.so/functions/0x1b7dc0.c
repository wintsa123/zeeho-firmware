// 功能：内部函数：作为内部辅助例程执行数据处理；调用 allocator、std::__cxx11::string::string、FUN_001b7f08、std::__cxx11::string::~string，使用字符串 "Bad unicode escape sequence in string: four d…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_001b7dc0
// 地址：0x1b7dc0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001b7dc0(undefined4 param_1,undefined4 param_2,int *param_3,int param_4,int *param_5)

{
  undefined4 uVar1;
  byte *pbVar2;
  string asStack_50 [24];
  allocator aaStack_38 [4];
  string asStack_34 [24];
  allocator aaStack_1c [3];
  byte local_19;
  int local_18;
  int local_14;

  if (param_4 - *param_3 < 4) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string
              (asStack_50,"Bad unicode escape sequence in string: four digits expected.",aaStack_38)
    ;
    uVar1 = FUN_001b7f08(param_1,asStack_50,param_2,*param_3);
    std::__cxx11::string::~string(asStack_50);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_38);
  }
  else {
    local_14 = 0;
    for (local_18 = 0; local_18 < 4; local_18 = local_18 + 1) {
      pbVar2 = (byte *)*param_3;
      *param_3 = (int)(pbVar2 + 1);
      local_19 = *pbVar2;
      local_14 = local_14 * 0x10;
      if ((local_19 < 0x30) || (0x39 < local_19)) {
        if ((local_19 < 0x61) || (0x66 < local_19)) {
          if ((local_19 < 0x41) || (0x46 < local_19)) {
            std::allocator<char>::allocator();
            std::__cxx11::string::string
                      (asStack_34,
                       "Bad unicode escape sequence in string: hexadecimal digit expected.",
                       aaStack_1c);
            uVar1 = FUN_001b7f08(param_1,asStack_34,param_2,*param_3);
            std::__cxx11::string::~string(asStack_34);
            std::allocator<char>::~allocator((allocator<char> *)aaStack_1c);
            return uVar1;
          }
          local_14 = (local_19 - 0x37) + local_14;
        }
        else {
          local_14 = (local_19 - 0x57) + local_14;
        }
      }
      else {
        local_14 = (local_19 - 0x30) + local_14;
      }
    }
    *param_5 = local_14;
    uVar1 = 1;
  }
  return uVar1;
}
