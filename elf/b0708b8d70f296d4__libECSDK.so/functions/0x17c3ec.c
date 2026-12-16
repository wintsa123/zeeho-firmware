// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert<Json::PathArgument_const*>
// 地址：0x17c3ec
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* void std::vector<Json::PathArgument const*, std::allocator<Json::PathArgument const*>
   >::_M_realloc_insert<Json::PathArgument const*>(__gnu_cxx::__normal_iterator<Json::PathArgument
   const**, std::vector<Json::PathArgument const*, std::allocator<Json::PathArgument const*> > >,
   Json::PathArgument const*&&) */

void __thiscall
std::vector<Json::PathArgument_const*,std::allocator<Json::PathArgument_const*>>::
_M_realloc_insert<Json::PathArgument_const*>
          (vector<Json::PathArgument_const*,std::allocator<Json::PathArgument_const*>> *this,
          void *param_2,undefined4 *param_3)

{
  void *__dest;
  uint uVar1;
  void *__dest_00;
  size_t __n;
  void *__src;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  size_t sVar5;

  __src = *(void **)this;
  pvVar4 = *(void **)(this + 4);
  sVar5 = (int)param_2 - (int)__src;
  uVar1 = (int)pvVar4 - (int)__src >> 2;
  if (uVar1 == 0) {
    uVar2 = 1;
LAB_0017c474:
    uVar2 = uVar2 << 2;
  }
  else {
    uVar2 = uVar1 * 2;
    if ((uVar1 <= uVar2) && (uVar2 < 0x40000000)) {
      if (uVar2 == 0) {
        iVar3 = 0;
        __dest = (void *)0x0;
        __n = sVar5;
        goto LAB_0017c428;
      }
      goto LAB_0017c474;
    }
    uVar2 = 0xfffffffc;
  }
  __dest = operator_new(uVar2);
  __src = *(void **)this;
  pvVar4 = *(void **)(this + 4);
  iVar3 = uVar2 + (int)__dest;
  __n = (int)param_2 - (int)__src;
LAB_0017c428:
  if ((int)__dest + sVar5 != 0) {
    *(undefined4 *)((int)__dest + sVar5) = *param_3;
  }
  if (param_2 != __src) {
    memmove(__dest,__src,__n);
  }
  __dest_00 = (void *)(__n + 4 + (int)__dest);
  if (pvVar4 != param_2) {
    __dest_00 = memcpy(__dest_00,param_2,(int)pvVar4 - (int)param_2);
  }
  if (__src != (void *)0x0) {
    operator_delete(__src);
  }
  *(void **)this = __dest;
  *(int *)(this + 4) = ((int)pvVar4 - (int)param_2) + (int)__dest_00;
  *(int *)(this + 8) = iVar3;
  return;
}
