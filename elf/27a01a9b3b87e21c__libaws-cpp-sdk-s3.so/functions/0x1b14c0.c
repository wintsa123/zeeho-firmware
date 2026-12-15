// 功能：通过过程链接表转发对 std::__copy_move::__copy_m 的调用。
// 名称：__copy_m<Aws::S3::Model::Event>
// 地址：0x1b14c0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

Event * std::__copy_move<true,true,std::random_access_iterator_tag>::__copy_m<Aws::S3::Model::Event>
                  (Event *param_1,Event *param_2,Event *param_3)

{
  Event *pEVar1;

  pEVar1 = __copy_m<Aws::S3::Model::Event>(param_1,param_2,param_3);
  return pEVar1;
}
