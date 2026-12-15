// 功能：构造 tuple 对象。
// 名称：tuple<Aws::Utils::DocumentView*,Aws::ArrayDeleter<Aws::Utils::DocumentView>,true>
// 地址：0x34818e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::tuple<Aws::Utils::DocumentView*, Aws::ArrayDeleter<Aws::Utils::DocumentView>
   >::tuple<Aws::Utils::DocumentView*, Aws::ArrayDeleter<Aws::Utils::DocumentView>, true>() */

tuple<Aws::Utils::DocumentView*,Aws::ArrayDeleter<Aws::Utils::DocumentView>> * __thiscall
std::tuple<Aws::Utils::DocumentView*,Aws::ArrayDeleter<Aws::Utils::DocumentView>>::
tuple<Aws::Utils::DocumentView*,Aws::ArrayDeleter<Aws::Utils::DocumentView>,true>
          (tuple<Aws::Utils::DocumentView*,Aws::ArrayDeleter<Aws::Utils::DocumentView>> *this)

{
  _Tuple_impl<0u,Aws::Utils::DocumentView*,Aws::ArrayDeleter<Aws::Utils::DocumentView>>::_Tuple_impl
            ((_Tuple_impl<0u,Aws::Utils::DocumentView*,Aws::ArrayDeleter<Aws::Utils::DocumentView>>
              *)this);
  return this;
}
