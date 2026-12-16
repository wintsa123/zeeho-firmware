// 功能：构造 tuple 对象。
// 名称：tuple<Aws::Utils::Json::JsonView*,Aws::ArrayDeleter<Aws::Utils::Json::JsonView>,true>
// 地址：0x36a5d6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::tuple<Aws::Utils::Json::JsonView*, Aws::ArrayDeleter<Aws::Utils::Json::JsonView>
   >::tuple<Aws::Utils::Json::JsonView*, Aws::ArrayDeleter<Aws::Utils::Json::JsonView>, true>() */

tuple<Aws::Utils::Json::JsonView*,Aws::ArrayDeleter<Aws::Utils::Json::JsonView>> * __thiscall
std::tuple<Aws::Utils::Json::JsonView*,Aws::ArrayDeleter<Aws::Utils::Json::JsonView>>::
tuple<Aws::Utils::Json::JsonView*,Aws::ArrayDeleter<Aws::Utils::Json::JsonView>,true>
          (tuple<Aws::Utils::Json::JsonView*,Aws::ArrayDeleter<Aws::Utils::Json::JsonView>> *this)

{
  _Tuple_impl<0u,Aws::Utils::Json::JsonView*,Aws::ArrayDeleter<Aws::Utils::Json::JsonView>>::
  _Tuple_impl((_Tuple_impl<0u,Aws::Utils::Json::JsonView*,Aws::ArrayDeleter<Aws::Utils::Json::JsonView>>
               *)this);
  return this;
}
