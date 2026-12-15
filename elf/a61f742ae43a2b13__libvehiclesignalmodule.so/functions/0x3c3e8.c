// 功能：析构 ListObjectsV2 异步操作状态对象：依次释放回调上下文 shared_count、std::function 回调和 ListObjectsV2Request 请求对象。
// 名称：FUN_0003c3e8
// 地址：0x3c3e8
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

int FUN_0003c3e8(int param_1)

{
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(param_1 + 400));
  std::_Function_base::~_Function_base((_Function_base *)(param_1 + 0x17c));
  Aws::S3::Model::ListObjectsV2Request::~ListObjectsV2Request
            ((ListObjectsV2Request *)(param_1 + 0xc));
  return param_1;
}
