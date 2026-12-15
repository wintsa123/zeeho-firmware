// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::string::string、shared_ptr、map，操作全局量 DAT_00271ca8，读写参数对象字段，返回处理结果。
// 名称：FUN_00192718
// 地址：0x192718
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00192718(undefined4 *param_1,int param_2)

{
  *param_1 = &DAT_00271ca8;
  std::__cxx11::string::string((string *)(param_1 + 1),(string *)(param_2 + 4));
  std::shared_ptr<std::iostream>::shared_ptr
            ((shared_ptr<std::iostream> *)(param_1 + 7),(shared_ptr *)(param_2 + 0x1c));
  std::
  map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(param_1 + 9),(map *)(param_2 + 0x24));
  param_1[0xf] = *(undefined4 *)(param_2 + 0x3c);
  return param_1;
}
