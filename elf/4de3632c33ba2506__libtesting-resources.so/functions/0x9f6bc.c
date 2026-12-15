// 功能：静态初始化器：初始化标准流全局对象、空全局资源前缀 std::string 和保存环境变量的 pair 向量并登记析构。
// 名称：FUN_0009f6bc
// 地址：0x9f6bc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void FUN_0009f6bc(int param_1,int param_2)

{
  allocator aaStack_14 [8];

  if ((param_1 == 1) && (param_2 == 0xffff)) {
    std::ios_base::Init::Init((Init *)&DAT_000ef5dc);
    __aeabi_atexit(&DAT_000ef5dc,std::ios_base::Init::~Init,&DAT_000ef4a4);
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)&DAT_000ef5e0,"",aaStack_14);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
    __aeabi_atexit(&DAT_000ef5e0,std::__cxx11::string::~string,&DAT_000ef4a4);
    std::
    vector<std::pair<char_const*,std::__cxx11::string>,std::allocator<std::pair<char_const*,std::__cxx11::string>>>
    ::vector((vector<std::pair<char_const*,std::__cxx11::string>,std::allocator<std::pair<char_const*,std::__cxx11::string>>>
              *)&DAT_000ef5f8);
    __aeabi_atexit(&DAT_000ef5f8,
                   std::
                   vector<std::pair<char_const*,std::__cxx11::string>,std::allocator<std::pair<char_const*,std::__cxx11::string>>>
                   ::~vector,&DAT_000ef4a4);
  }
  return;
}
