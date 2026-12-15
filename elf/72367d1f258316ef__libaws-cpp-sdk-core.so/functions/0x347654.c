// 功能：DocumentView::GetAllObjects() const：遍历当前 cJSON 对象的子节点，取出键名并以 DocumentView 包装子节点，构造 map<string, DocumentView> 返回。
// 名称：GetAllObjects[abi:cxx11]
// 地址：0x347654
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::DocumentView::GetAllObjects[abi:cxx11]() const */

map<std::__cxx11::string,Aws::Utils::DocumentView,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>>>
* Aws::Utils::DocumentView::GetAllObjects_abi_cxx11_(void)

{
  map<std::__cxx11::string,Aws::Utils::DocumentView,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>>>
  *in_r0;
  int *in_r1;
  char *pcVar1;
  pair apStack_58 [8];
  string asStack_50 [28];
  string asStack_34 [24];
  allocator aaStack_1c [4];
  DocumentView aDStack_18 [4];
  cJSON *local_14;

  std::
  map<std::__cxx11::string,Aws::Utils::DocumentView,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>>>
  ::map(in_r0);
  if (*in_r1 != 0) {
    for (local_14 = *(cJSON **)(*in_r1 + 8); local_14 != (cJSON *)0x0;
        local_14 = *(cJSON **)local_14) {
      pcVar1 = *(char **)(local_14 + 0x20);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_34,pcVar1,aaStack_1c);
      DocumentView(aDStack_18,local_14);
      std::make_pair<std::__cxx11::string,Aws::Utils::DocumentView>
                (asStack_50,(DocumentView *)asStack_34);
      std::
      map<std::__cxx11::string,Aws::Utils::DocumentView,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>>>
      ::emplace<std::pair<std::__cxx11::string,Aws::Utils::DocumentView>>(apStack_58);
      std::pair<std::__cxx11::string,Aws::Utils::DocumentView>::~pair
                ((pair<std::__cxx11::string,Aws::Utils::DocumentView> *)asStack_50);
      std::__cxx11::string::~string(asStack_34);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_1c);
    }
  }
  return in_r0;
}
