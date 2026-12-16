// 功能：析构 _Async_state_common 对象。
// 名称：~_Async_state_common
// 地址：0x41c9b020
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__future_base::_Async_state_common::~_Async_state_common() */

_Async_state_common * __thiscall
std::__future_base::_Async_state_common::~_Async_state_common(_Async_state_common *this)

{
  _Async_state_common *local_1c;
  code *local_18;
  undefined4 uStack_14;

  local_1c = this + 0x58;
  *(undefined ***)this = &PTR___Async_state_common_41d631ac;
  local_18 = thread::join;
  uStack_14 = 0;
  call_once<void(std::thread::*)(),std::thread*>
            ((once_flag *)(this + 0x5c),(_func_void *)&local_18,(thread **)&local_1c);
  if (*(int *)(this + 0x58) != 0) {
                    /* WARNING: Subroutine does not return */
    terminate();
  }
  _State_base::~_State_base((_State_base *)this);
  return this;
}
