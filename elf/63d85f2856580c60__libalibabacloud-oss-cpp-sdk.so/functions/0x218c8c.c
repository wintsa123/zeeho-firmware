// 功能：构造 unique_ptr 对象。
// 名称：unique_ptr<std::default_delete<std::thread::_State>,void>
// 地址：0x218c8c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<std::thread::_State, std::default_delete<std::thread::_State>
   >::unique_ptr<std::default_delete<std::thread::_State>, void>(std::thread::_State*) */

unique_ptr<std::thread::_State,std::default_delete<std::thread::_State>> * __thiscall
std::unique_ptr<std::thread::_State,std::default_delete<std::thread::_State>>::
unique_ptr<std::default_delete<std::thread::_State>,void>
          (unique_ptr<std::thread::_State,std::default_delete<std::thread::_State>> *this,
          _State *param_1)

{
  __uniq_ptr_impl<std::thread::_State,std::default_delete<std::thread::_State>>::__uniq_ptr_impl
            ((__uniq_ptr_impl<std::thread::_State,std::default_delete<std::thread::_State>> *)this,
             param_1);
  return this;
}
