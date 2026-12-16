// 功能：为 Aws::NewArray<string> 分配字符串数组内存，并按 ShouldConstructArrayMembers 决定是否逐个构造元素，异常/失败路径释放已分配内存。
// 名称：NewArray<std::__cxx11::string>
// 地址：0x3bd446
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::string* Aws::NewArray<std::__cxx11::string >(unsigned int, char const*) */

string * Aws::NewArray<std::__cxx11::string>(uint param_1,char *param_2)

{
  uint *puVar1;
  string *this;
  uint local_2c [2];
  string *local_24;
  string *local_20;
  uint local_1c;
  char local_16;
  char local_15;
  uint local_14;
  string *local_10;
  uint local_c;

  if (param_1 == 0) {
    local_10 = (string *)0x0;
  }
  else {
    local_15 = ShouldConstructArrayMembers<std::__cxx11::string>();
    local_16 = ShouldDestroyArrayMembers<std::__cxx11::string>();
    local_c = param_1 * 0x18;
    local_2c[0] = 4;
    local_2c[1] = 4;
    puVar1 = std::max<unsigned_int>(local_2c,local_2c + 1);
    local_1c = *puVar1;
    if (local_16 != '\0') {
      local_c = local_1c + local_c;
    }
    local_20 = (string *)Malloc(param_2,local_c);
    if (local_16 == '\0') {
      local_10 = local_20;
    }
    else {
      *(uint *)local_20 = param_1;
      local_10 = local_20 + local_1c;
      local_24 = local_20;
    }
    if (local_15 != '\0') {
      for (local_14 = 0; local_14 < param_1; local_14 = local_14 + 1) {
        this = operator_new(0x18,local_10 + local_14 * 0x18);
        std::__cxx11::string::string(this);
      }
    }
  }
  return local_10;
}
