// 功能：vector：在末尾就地构造元素。
// 名称：emplace_back<Json::PathArgument_const*>
// 地址：0x17c488
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* void std::vector<Json::PathArgument const*, std::allocator<Json::PathArgument const*>
   >::emplace_back<Json::PathArgument const*>(Json::PathArgument const*&&) */

void __thiscall
std::vector<Json::PathArgument_const*,std::allocator<Json::PathArgument_const*>>::
emplace_back<Json::PathArgument_const*>
          (vector<Json::PathArgument_const*,std::allocator<Json::PathArgument_const*>> *this,
          PathArgument **param_1)

{
  void *__dest;
  uint uVar1;
  void *__dest_00;
  undefined4 *__src;
  size_t __n;
  undefined4 *__src_00;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  size_t sVar5;

  __src = *(undefined4 **)(this + 4);
  if (__src != *(undefined4 **)(this + 8)) {
    if (__src != (undefined4 *)0x0) {
      *__src = *param_1;
    }
    *(undefined4 **)(this + 4) = __src + 1;
    return;
  }
  __src_00 = *(undefined4 **)this;
  puVar4 = *(undefined4 **)(this + 4);
  sVar5 = (int)__src - (int)__src_00;
  uVar1 = (int)puVar4 - (int)__src_00 >> 2;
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
  __src_00 = *(undefined4 **)this;
  puVar4 = *(undefined4 **)(this + 4);
  iVar3 = uVar2 + (int)__dest;
  __n = (int)__src - (int)__src_00;
LAB_0017c428:
  if ((int)__dest + sVar5 != 0) {
    *(PathArgument **)((int)__dest + sVar5) = *param_1;
  }
  if (__src != __src_00) {
    memmove(__dest,__src_00,__n);
  }
  __dest_00 = (void *)(__n + 4 + (int)__dest);
  if (puVar4 != __src) {
    __dest_00 = memcpy(__dest_00,__src,(int)puVar4 - (int)__src);
  }
  if (__src_00 != (undefined4 *)0x0) {
    operator_delete(__src_00);
  }
  *(void **)this = __dest;
  *(int *)(this + 4) = ((int)puVar4 - (int)__src) + (int)__dest_00;
  *(int *)(this + 8) = iVar3;
  return;
}
