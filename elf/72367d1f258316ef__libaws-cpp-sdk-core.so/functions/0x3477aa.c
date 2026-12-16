// 功能：DocumentView::WriteCompact() const：m_json 为空时返回字符串 "null"；否则 cJSON_PrintUnformatted 生成紧凑 JSON，复制到 Aws::String 后 cJSON_free。
// 名称：WriteCompact[abi:cxx11]
// 地址：0x3477aa
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::DocumentView::WriteCompact[abi:cxx11]() const */

string * Aws::Utils::DocumentView::WriteCompact_abi_cxx11_(void)

{
  string *in_r0;
  int *in_r1;
  string asStack_2c [24];
  allocator aaStack_14 [4];
  allocator aaStack_10 [4];
  char *local_c;

  if (*in_r1 == 0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(in_r0,"null",aaStack_14);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  }
  else {
    local_c = (char *)cJSON_AS4CPP_PrintUnformatted(*in_r1);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_2c,local_c,aaStack_10);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_10);
    cJSON_AS4CPP_free(local_c);
    std::__cxx11::string::string(in_r0,asStack_2c);
    std::__cxx11::string::~string(asStack_2c);
  }
  return in_r0;
}
