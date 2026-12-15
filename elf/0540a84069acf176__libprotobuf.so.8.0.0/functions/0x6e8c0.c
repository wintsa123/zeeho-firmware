// 功能：vector：在末尾就地构造元素。
// 名称：emplace_back<google::protobuf::Message*>
// 地址：0x6e8c0
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* void std::vector<google::protobuf::Message*, std::allocator<google::protobuf::Message*>
   >::emplace_back<google::protobuf::Message*>(google::protobuf::Message*&&) */

void __thiscall
std::vector<google::protobuf::Message*,std::allocator<google::protobuf::Message*>>::
emplace_back<google::protobuf::Message*>
          (vector<google::protobuf::Message*,std::allocator<google::protobuf::Message*>> *this,
          Message **param_1)

{
  uint uVar1;
  void *__dest;
  undefined4 *__src;
  undefined4 *__n;
  void *__dest_00;
  void *pvVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  size_t __n_00;
  void *__src_00;

  __src = *(undefined4 **)(this + 4);
  if (__src != *(undefined4 **)(this + 8)) {
    *__src = *param_1;
    *(undefined4 **)(this + 4) = __src + 1;
    return;
  }
  __src_00 = *(void **)this;
  iVar6 = *(int *)(this + 4);
  uVar1 = iVar6 - (int)__src_00 >> 2;
  if (uVar1 == 0x1fffffff) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_realloc_insert");
  }
  if (uVar1 == 0) {
    __n = (undefined4 *)((int)__src - (int)__src_00);
    uVar3 = 4;
LAB_0006e824:
    __dest = operator_new(uVar3);
    iVar4 = uVar3 + (int)__dest;
    *(Message **)((int)__dest + (int)__n) = *param_1;
    pvVar2 = __dest;
    iVar5 = iVar4;
    if ((int)__n < 1) goto LAB_0006e838;
LAB_0006e86a:
    __n_00 = iVar6 - (int)__src;
    memmove(__dest,__src_00,(size_t)__n);
    __dest_00 = (void *)((int)(__n + 1) + (int)__dest);
    if ((int)__n_00 < 1) {
      iVar6 = (int)__dest_00 + __n_00;
      goto LAB_0006e886;
    }
LAB_0006e896:
    memcpy(__dest_00,__src,__n_00);
  }
  else {
    uVar3 = uVar1 * 2;
    if (uVar1 * 2 < uVar1) {
      __n = (undefined4 *)((int)__src - (int)__src_00);
      uVar3 = 0x7ffffffc;
      goto LAB_0006e824;
    }
    __n = (undefined4 *)((int)__src - (int)__src_00);
    if (uVar3 != 0) {
      if (0x1ffffffe < uVar3) {
        uVar3 = 0x1fffffff;
      }
      uVar3 = uVar3 << 2;
      goto LAB_0006e824;
    }
    *__n = *param_1;
    __dest = (void *)0x0;
    pvVar2 = (void *)0x0;
    iVar4 = 0;
    iVar5 = 0;
    if (0 < (int)__n) goto LAB_0006e86a;
LAB_0006e838:
    __n_00 = iVar6 - (int)__src;
    __dest_00 = (void *)((int)(__n + 1) + (int)pvVar2);
    __dest = pvVar2;
    iVar4 = iVar5;
    if (0 < (int)__n_00) goto LAB_0006e896;
  }
  iVar6 = (int)__dest_00 + __n_00;
  if (__src_00 == (void *)0x0) {
    *(void **)this = __dest;
    *(int *)(this + 4) = iVar6;
    *(int *)(this + 8) = iVar4;
    return;
  }
LAB_0006e886:
  operator_delete(__src_00);
  *(void **)this = __dest;
  *(int *)(this + 4) = iVar6;
  *(int *)(this + 8) = iVar4;
  return;
}
