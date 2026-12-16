// 功能：构造 __uniq_ptr_impl 对象。
// 名称：__uniq_ptr_impl
// 地址：0x36a5f0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<Aws::Utils::Json::JsonView, Aws::ArrayDeleter<Aws::Utils::Json::JsonView>
   >::__uniq_ptr_impl() */

__uniq_ptr_impl<Aws::Utils::Json::JsonView,Aws::ArrayDeleter<Aws::Utils::Json::JsonView>> *
__thiscall
std::__uniq_ptr_impl<Aws::Utils::Json::JsonView,Aws::ArrayDeleter<Aws::Utils::Json::JsonView>>::
__uniq_ptr_impl(__uniq_ptr_impl<Aws::Utils::Json::JsonView,Aws::ArrayDeleter<Aws::Utils::Json::JsonView>>
                *this)

{
  tuple<Aws::Utils::Json::JsonView*,Aws::ArrayDeleter<Aws::Utils::Json::JsonView>>::
  tuple<Aws::Utils::Json::JsonView*,Aws::ArrayDeleter<Aws::Utils::Json::JsonView>,true>
            ((tuple<Aws::Utils::Json::JsonView*,Aws::ArrayDeleter<Aws::Utils::Json::JsonView>> *)
             this);
  return this;
}
