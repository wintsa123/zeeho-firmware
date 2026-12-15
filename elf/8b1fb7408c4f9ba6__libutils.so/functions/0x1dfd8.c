// 功能：实现 sort：复制、移动或整理数据；调用 android::VectorImpl::sort、editArrayImpl、malloc、_do_destroy、_do_copy，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：sort
// 地址：0x1dfd8
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::VectorImpl::sort(int (*)(void const*, void const*, void*), void*) */

undefined4 __thiscall
android::VectorImpl::sort
          (VectorImpl *this,_func_int_void_ptr_void_ptr_void_ptr *param_1,void *param_2)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  size_t __size;
  void *pvVar4;
  void *__ptr;
  int iVar5;
  int iVar6;
  int iVar7;
  void *pvVar8;

  iVar2 = *(int *)(this + 8);
  if (1 < iVar2) {
    iVar5 = *(int *)(this + 4);
    iVar6 = 1;
    __ptr = (void *)0x0;
    do {
      iVar7 = iVar6 + -1;
      pvVar8 = (void *)(iVar6 * *(int *)(this + 0x10) + iVar5);
      pvVar3 = (void *)(iVar7 * *(int *)(this + 0x10) + iVar5);
      iVar1 = (*param_1)(pvVar3,pvVar8,param_2);
      if (0 < iVar1) {
        if (__ptr == (void *)0x0) {
          iVar5 = editArrayImpl(this);
          if (iVar5 == 0) {
            return 0xfffffff4;
          }
          __size = *(size_t *)(this + 0x10);
          __ptr = malloc(__size);
          if (__ptr == (void *)0x0) {
            return 0xfffffff4;
          }
          pvVar8 = (void *)(iVar6 * __size + iVar5);
          pvVar3 = (void *)(iVar7 * __size + iVar5);
        }
        else {
          _do_destroy(this,(uint)__ptr);
        }
        _do_copy(this,__ptr,pvVar8,1);
        pvVar8 = (void *)(*(int *)(this + 0x10) * iVar6 + iVar5);
        while( true ) {
          pvVar4 = pvVar3;
          _do_destroy(this,(uint)pvVar8);
          iVar7 = iVar7 + -1;
          _do_copy(this,pvVar8,pvVar4,1);
          pvVar3 = (void *)(*(int *)(this + 0x10) * iVar7 + iVar5);
          if ((iVar7 == -1) || (iVar1 = (*param_1)(pvVar3,__ptr,param_2), iVar1 < 1)) break;
          pvVar8 = pvVar4;
        }
        _do_destroy(this,(uint)pvVar4);
        _do_copy(this,pvVar4,__ptr,1);
      }
      iVar6 = iVar6 + 1;
    } while (iVar2 != iVar6);
    if (__ptr != (void *)0x0) {
      _do_destroy(this,(uint)__ptr);
      free(__ptr);
    }
  }
  return 0;
}
