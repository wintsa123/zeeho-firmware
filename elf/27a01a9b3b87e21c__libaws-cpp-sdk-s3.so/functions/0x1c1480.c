// 功能：通过过程链接表转发对 std::vector::_M_check_len 的调用。
// 名称：_M_check_len
// 地址：0x1c1480
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
vector<Aws::S3::Model::InventoryConfiguration,std::allocator<Aws::S3::Model::InventoryConfiguration>>
::_M_check_len(vector<Aws::S3::Model::InventoryConfiguration,std::allocator<Aws::S3::Model::InventoryConfiguration>>
               *this,uint param_1,char *param_2)

{
  _M_check_len(this,param_1,param_2);
  return;
}
