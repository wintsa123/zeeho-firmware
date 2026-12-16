// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、allocator、std::__cxx11::string::string、Json::Value::duplicateStringValue、FUN_001bbfa6，使用字符串 "in Json::Value::duplicateStringValue(): Faile…"，根据条件分支处理，返回处理结果。
// 名称：FUN_001bbddc
// 地址：0x1bbddc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void * FUN_001bbddc(void *param_1,uint param_2)

{
  size_t local_30;
  string asStack_28 [24];
  allocator aaStack_10 [4];
  void *local_c;

  local_30 = param_2;
  if (0x7ffffffe < param_2) {
    local_30 = 0x7ffffffe;
  }
  local_c = malloc(local_30 + 1);
  if (local_c == (void *)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string
              (asStack_28,
               "in Json::Value::duplicateStringValue(): Failed to allocate string value buffer",
               aaStack_10);
                    /* WARNING: Subroutine does not return */
    FUN_001bbfa6(asStack_28);
  }
  memcpy(local_c,param_1,local_30);
  *(undefined1 *)(local_30 + (int)local_c) = 0;
  return local_c;
}
