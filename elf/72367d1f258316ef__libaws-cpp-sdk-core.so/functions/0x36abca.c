// 功能：__uniq_ptr_impl：取得内部存储指针。
// 名称：_M_ptr
// 地址：0x36abca
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<Aws::Utils::Json::JsonValue, Aws::ArrayDeleter<Aws::Utils::Json::JsonValue>
   >::_M_ptr() const */

undefined4 __thiscall
std::__uniq_ptr_impl<Aws::Utils::Json::JsonValue,Aws::ArrayDeleter<Aws::Utils::Json::JsonValue>>::
_M_ptr(__uniq_ptr_impl<Aws::Utils::Json::JsonValue,Aws::ArrayDeleter<Aws::Utils::Json::JsonValue>>
       *this)

{
  type *ptVar1;

  ptVar1 = get<0u,Aws::Utils::Json::JsonValue*,Aws::ArrayDeleter<Aws::Utils::Json::JsonValue>>
                     ((tuple *)this);
  return *(undefined4 *)ptVar1;
}
