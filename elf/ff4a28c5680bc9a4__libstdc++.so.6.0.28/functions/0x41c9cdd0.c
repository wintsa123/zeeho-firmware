// 功能：实现 __pointer_catch：处理相关业务逻辑；调用 __cxxabiv1::__pointer_type_info::__pointer_catch，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：__pointer_catch
// 地址：0x41c9cdd0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __cxxabiv1::__pointer_type_info::__pointer_catch(__cxxabiv1::__pbase_type_info const*, void**,
   unsigned int) const */

uint __thiscall
__cxxabiv1::__pointer_type_info::__pointer_catch
          (__pointer_type_info *this,__pbase_type_info *param_1,void **param_2,uint param_3)

{
  uint uVar1;
  undefined8 uVar2;

  if (param_3 < 2) {
    uVar2 = std::type_info::operator==(*(type_info **)(this + 0xc),(type_info *)&void::typeinfo);
    if ((int)uVar2 != 0) {
      uVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0xc))
                        (*(int **)(param_1 + 0xc),(int)((ulonglong)uVar2 >> 0x20),param_2);
      return (uVar1 ^ 1) & 0xff;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x41c9cdf4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(this + 0xc) + 0x10))
                    (*(int **)(this + 0xc),*(undefined4 *)(param_1 + 0xc),param_2,param_3 + 2);
  return uVar1;
}
