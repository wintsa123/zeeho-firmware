// 功能：实现 __do_catch：处理相关业务逻辑；调用 __cxxabiv1::__class_type_info::__do_catch，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：__do_catch
// 地址：0x41c9b328
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __cxxabiv1::__class_type_info::__do_catch(std::type_info const*, void**, unsigned int) const */

void __thiscall
__cxxabiv1::__class_type_info::__do_catch
          (__class_type_info *this,type_info *param_1,void **param_2,uint param_3)

{
  int iVar1;

  iVar1 = std::type_info::operator==((type_info *)this,param_1);
  if ((iVar1 == 0) && (param_3 < 4)) {
                    /* WARNING: Could not recover jumptable at 0x41c9b34c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)param_1 + 0x14))(param_1,this,param_2);
    return;
  }
  return;
}
