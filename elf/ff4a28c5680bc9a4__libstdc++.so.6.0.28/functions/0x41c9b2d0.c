// 功能：实现 __do_dyncast：处理相关业务逻辑；调用 __cxxabiv1::__class_type_info::__do_dyncast，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：__do_dyncast
// 地址：0x41c9b2d0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __cxxabiv1::__class_type_info::__do_dyncast(int, __cxxabiv1::__class_type_info::__sub_kind,
   __cxxabiv1::__class_type_info const*, void const*, __cxxabiv1::__class_type_info const*, void
   const*, __cxxabiv1::__class_type_info::__dyncast_result&) const */

undefined4 __thiscall
__cxxabiv1::__class_type_info::__do_dyncast
          (__class_type_info *this,undefined4 param_2,int param_3,type_info *param_4,int param_5,
          type_info *param_6,int param_7,int *param_8)

{
  int iVar1;

  if ((param_5 == param_7) &&
     (iVar1 = std::type_info::operator==((type_info *)this,param_6), iVar1 != 0)) {
    param_8[2] = param_3;
    return 0;
  }
  iVar1 = std::type_info::operator==((type_info *)this,param_4);
  if (iVar1 != 0) {
    *param_8 = param_5;
    param_8[1] = param_3;
    param_8[3] = 1;
  }
  return 0;
}
