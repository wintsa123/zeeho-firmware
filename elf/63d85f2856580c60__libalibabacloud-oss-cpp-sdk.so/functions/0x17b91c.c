// 功能：实现 _M_break_promise：处理相关业务逻辑；调用 std::__future_base::_State_baseV2::_M_break_promise、unique_ptr::operator_cast_to_bool、future_error::future_error、make_exception_ptr<std::future_error>、std::__exception_ptr::exception_ptr::~exception_ptr，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：_M_break_promise
// 地址：0x17b91c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__future_base::_State_baseV2::_M_break_promise(std::unique_ptr<std::__future_base::_Result_base,
   std::__future_base::_Result_base::_Deleter>) */

void __thiscall
std::__future_base::_State_baseV2::_M_break_promise(_State_baseV2 *this,unique_ptr *param_2)

{
  bool bVar1;
  int iVar2;
  exception_ptr aeStack_40 [4];
  future_error afStack_3c [16];
  undefined4 local_2c;
  undefined4 local_28;
  _State_baseV2 *local_24;
  _State_baseV2 *local_20;
  undefined4 local_1c;
  undefined4 local_18;
  _State_baseV2 *local_14;

  bVar1 = unique_ptr::operator_cast_to_bool(param_2);
  if (bVar1) {
    iVar2 = unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>
            ::operator->((unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>
                          *)param_2);
    future_error::future_error(afStack_3c,4);
    make_exception_ptr<std::future_error>(aeStack_40,afStack_3c);
    __exception_ptr::exception_ptr::operator=((exception_ptr *)(iVar2 + 4),aeStack_40);
    std::__exception_ptr::exception_ptr::~exception_ptr(aeStack_40);
    std::future_error::~future_error(afStack_3c);
    unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>::swap
              ((unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>
                *)(this + 4),param_2);
    local_24 = this + 8;
    local_18 = 1;
    local_1c = 3;
    local_28 = 1;
    local_2c = 3;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_24);
      iVar2 = *(int *)local_24;
      bVar1 = (bool)hasExclusiveAccess(local_24);
    } while (!bVar1);
    *(undefined4 *)local_24 = 1;
    DataMemoryBarrier(0x1b);
    if (iVar2 < 0) {
      local_20 = local_24;
      local_14 = local_24;
      std::__atomic_futex_unsigned_base::_M_futex_notify_all((uint *)local_24);
    }
  }
  return;
}
