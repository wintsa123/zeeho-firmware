// 功能：__cxxabiv1::__pointer_type_info::__pointer_catch：C++ ABI 指针类型异常捕获匹配，目标为 void 时对 pointee 做类型检查，否则通过被指类型的 type_info 虚表递归处理 cv/指针层级。
// 名称：__pointer_catch
// 地址：0x7ce34
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* __cxxabiv1::__pointer_type_info::__pointer_catch(__cxxabiv1::__pbase_type_info const*, void**,
   unsigned int) const */

uint __thiscall
__cxxabiv1::__pointer_type_info::__pointer_catch
          (__pointer_type_info *this,__pbase_type_info *param_1,void **param_2,uint param_3)

{
  type_info *this_00;
  uint uVar1;
  int iVar2;

  this_00 = *(type_info **)(this + 0xc);
  if (param_3 < 2) {
    iVar2 = std::type_info::operator==(this_00,(type_info *)&void::typeinfo);
    if (iVar2 != 0) {
      uVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0xc))();
      return (uVar1 ^ 1) & 0xff;
    }
    this_00 = *(type_info **)(this + 0xc);
  }
                    /* WARNING: Could not recover jumptable at 0x0007ce58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(*(int *)this_00 + 0x10))
                    (this_00,*(undefined4 *)(param_1 + 0xc),param_2,param_3 + 2);
  return uVar1;
}
