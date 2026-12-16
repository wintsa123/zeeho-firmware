// 功能：vector：执行赋值操作。
// 名称：operator=
// 地址：0x5adcc
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* std::vector<float, std::allocator<float> >::TEMPNAMEPLACEHOLDERVALUE(std::vector<float,
   std::allocator<float> > const&) */

vector<float,std::allocator<float>> * __thiscall
std::vector<float,std::allocator<float>>::operator=
          (vector<float,std::allocator<float>> *this,vector *param_1)

{
  void *pvVar1;
  void *__src;
  size_t __n;
  uint uVar2;
  uint __n_00;
  int iVar3;
  void *__dest;
  void *__src_00;
  void *pvVar4;

  if (param_1 == (vector *)this) {
    return this;
  }
  __src_00 = *(void **)param_1;
  pvVar4 = *(void **)(param_1 + 4);
  __dest = *(void **)this;
  __n_00 = (int)pvVar4 - (int)__src_00;
  uVar2 = (int)__n_00 >> 2;
  if ((uint)(*(int *)(this + 8) - (int)__dest >> 2) < uVar2) {
    pvVar1 = (void *)0x0;
    if (uVar2 != 0) {
      if (0x3fffffff < uVar2) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      pvVar1 = operator_new(__n_00);
      __dest = *(void **)this;
    }
    if (pvVar4 != __src_00) {
      memmove(pvVar1,__src_00,__n_00);
    }
    if (__dest != (void *)0x0) {
      operator_delete(__dest);
    }
    iVar3 = __n_00 + (int)pvVar1;
    *(void **)this = pvVar1;
    *(int *)(this + 8) = iVar3;
    goto LAB_0005adfe;
  }
  pvVar1 = *(void **)(this + 4);
  __n = (int)pvVar1 - (int)__dest;
  if ((uint)((int)__n >> 2) < uVar2) {
    __src = (void *)((int)__src_00 + __n);
    if (__src_00 == __src) {
      if (pvVar4 != __src) {
LAB_0005ae44:
        memmove(pvVar1,__src,(int)pvVar4 - (int)__src);
        iVar3 = __n_00 + *(int *)this;
        goto LAB_0005adfe;
      }
    }
    else {
      memmove(__dest,__src_00,__n);
      __dest = *(void **)this;
      pvVar1 = *(void **)(this + 4);
      pvVar4 = *(void **)(param_1 + 4);
      __src = (void *)((int)pvVar1 + (*(int *)param_1 - (int)__dest));
      if (pvVar4 != __src) goto LAB_0005ae44;
    }
  }
  else if (pvVar4 != __src_00) {
    memmove(__dest,__src_00,__n_00);
    iVar3 = __n_00 + *(int *)this;
    goto LAB_0005adfe;
  }
  iVar3 = __n_00 + (int)__dest;
LAB_0005adfe:
  *(int *)(this + 4) = iVar3;
  return this;
}
