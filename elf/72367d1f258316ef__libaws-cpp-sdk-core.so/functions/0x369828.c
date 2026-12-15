// 功能：遍历 JSON 对象成员并将每个键值对转换为 map<string, JsonView> 返回。
// 名称：GetAllObjects[abi:cxx11]
// 地址：0x369828
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Json::JsonView::GetAllObjects[abi:cxx11]() const */

map<std::__cxx11::string,Aws::Utils::Json::JsonView,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>>>
* Aws::Utils::Json::JsonView::GetAllObjects_abi_cxx11_(void)

{
  map<std::__cxx11::string,Aws::Utils::Json::JsonView,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>>>
  *in_r0;
  int *in_r1;
  char *pcVar1;
  pair apStack_58 [8];
  string asStack_50 [28];
  string asStack_34 [24];
  allocator aaStack_1c [4];
  JsonView aJStack_18 [4];
  cJSON *local_14;

  std::
  map<std::__cxx11::string,Aws::Utils::Json::JsonView,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>>>
  ::map(in_r0);
  if (*in_r1 != 0) {
    for (local_14 = *(cJSON **)(*in_r1 + 8); local_14 != (cJSON *)0x0;
        local_14 = *(cJSON **)local_14) {
      pcVar1 = *(char **)(local_14 + 0x20);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_34,pcVar1,aaStack_1c);
      JsonView(aJStack_18,local_14);
      std::make_pair<std::__cxx11::string,Aws::Utils::Json::JsonView>
                (asStack_50,(JsonView *)asStack_34);
      std::
      map<std::__cxx11::string,Aws::Utils::Json::JsonView,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>>>
      ::emplace<std::pair<std::__cxx11::string,Aws::Utils::Json::JsonView>>(apStack_58);
      std::pair<std::__cxx11::string,Aws::Utils::Json::JsonView>::~pair
                ((pair<std::__cxx11::string,Aws::Utils::Json::JsonView> *)asStack_50);
      std::__cxx11::string::~string(asStack_34);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_1c);
    }
  }
  return in_r0;
}
