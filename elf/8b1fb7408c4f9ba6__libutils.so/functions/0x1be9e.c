// 功能：实现 decWeak：处理相关业务逻辑；调用 android::RefBase::weakref_type::decWeak、android_atomic_dec、operator_delete，根据条件分支处理，返回处理结果。
// 名称：decWeak
// 地址：0x1be9e
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::RefBase::weakref_type::decWeak(void const*) */

void __thiscall android::RefBase::weakref_type::decWeak(weakref_type *this,void *param_1)

{
  int iVar1;

  iVar1 = android_atomic_dec(this + 4);
  if (iVar1 == 1) {
    if (*(int *)(this + 0xc) << 0x1f < 0) {
      (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),param_1);
      if (-1 < *(int *)(this + 0xc) << 0x1f) {
        return;
      }
    }
    else if (*(int *)this != 0x10000000) {
      operator_delete(this,0x10);
      return;
    }
    if (*(int **)(this + 8) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001bec8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(**(int **)(this + 8) + 4))();
      return;
    }
  }
  return;
}
