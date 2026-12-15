// 功能：function：交换对象内容。
// 名称：swap
// 地址：0x2db92e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::function<void (Aws::S3::Model::ProgressEvent const&)>::swap(std::function<void
   (Aws::S3::Model::ProgressEvent const&)>&) */

void __thiscall
std::function<void(Aws::S3::Model::ProgressEvent_const&)>::swap
          (function<void(Aws::S3::Model::ProgressEvent_const&)> *this,function *param_1)

{
  swap<std::_Any_data>((_Any_data *)this,(_Any_data *)param_1);
  swap<bool(*)(std::_Any_data&,std::_Any_data_const&,std::_Manager_operation)>
            ((_func_bool__Any_data_ptr__Any_data_ptr__Manager_operation *)(this + 8),
             (_func_bool__Any_data_ptr__Any_data_ptr__Manager_operation *)(param_1 + 8));
  swap<void(*)(std::_Any_data_const&,Aws::S3::Model::ProgressEvent_const&)>
            ((_func_void__Any_data_ptr_ProgressEvent_ptr *)(this + 0xc),
             (_func_void__Any_data_ptr_ProgressEvent_ptr *)(param_1 + 0xc));
  return;
}
