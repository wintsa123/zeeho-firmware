// 功能：构造 unique_ptr 对象。
// 名称：unique_ptr<Aws::ArrayDeleter<Aws::Utils::Json::JsonView>,void>
// 地址：0x36a60a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<Aws::Utils::Json::JsonView, Aws::ArrayDeleter<Aws::Utils::Json::JsonView>
   >::unique_ptr<Aws::ArrayDeleter<Aws::Utils::Json::JsonView>, void>(decltype(nullptr)) */

_func_decltype_nullptr *
std::unique_ptr<Aws::Utils::Json::JsonView,Aws::ArrayDeleter<Aws::Utils::Json::JsonView>>::
unique_ptr<Aws::ArrayDeleter<Aws::Utils::Json::JsonView>,void>(_func_decltype_nullptr *param_1)

{
  *(undefined4 *)param_1 = 0;
  __uniq_ptr_impl<Aws::Utils::Json::JsonView,Aws::ArrayDeleter<Aws::Utils::Json::JsonView>>::
  __uniq_ptr_impl((__uniq_ptr_impl<Aws::Utils::Json::JsonView,Aws::ArrayDeleter<Aws::Utils::Json::JsonView>>
                   *)param_1);
  return param_1;
}
