// 功能：deque：在末尾就地构造元素。
// 名称：emplace_back<Json::Value*>
// 地址：0x72c68
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* void std::deque<Json::Value*, std::allocator<Json::Value*>
   >::emplace_back<Json::Value*>(Json::Value*&&) */

void __thiscall
std::deque<Json::Value*,std::allocator<Json::Value*>>::emplace_back<Json::Value*>
          (deque<Json::Value*,std::allocator<Json::Value*>> *this,Value **param_1)

{
  void *pvVar1;
  int *__src;
  void *__src_00;
  uint uVar2;
  int iVar3;
  size_t __n;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int *__dest;

  puVar4 = *(undefined4 **)(this + 0x18);
  if (puVar4 != (undefined4 *)(*(int *)(this + 0x20) + -4)) {
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = *param_1;
    }
    *(undefined4 **)(this + 0x18) = puVar4 + 1;
    return;
  }
  piVar5 = *(int **)(this + 0x24);
  uVar2 = *(uint *)(this + 4);
  if (uVar2 - ((int)piVar5 - *(int *)this >> 2) < 2) {
    __src = *(int **)(this + 0x14);
    iVar3 = (int)piVar5 - (int)__src >> 2;
    iVar6 = iVar3 + 2;
    if ((uint)(iVar6 * 2) < uVar2) {
      piVar5 = piVar5 + 1;
      __n = (int)piVar5 - (int)__src;
      __dest = (int *)(*(int *)this + (uVar2 - iVar6 >> 1) * 4);
      if (__dest < __src) {
        if (__src != piVar5) {
          memmove(__dest,__src,__n);
        }
      }
      else if (__src != piVar5) {
        memmove((void *)(((iVar3 + 1) * 4 - __n) + (int)__dest),__src,__n);
      }
    }
    else {
      if (uVar2 == 0) {
        uVar2 = 3;
      }
      else {
        uVar2 = uVar2 * 2 + 2;
        if (0x3fffffff < uVar2) {
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_alloc();
        }
      }
      pvVar1 = operator_new(uVar2 << 2);
      __src_00 = *(void **)(this + 0x14);
      __dest = (int *)((int)pvVar1 + (uVar2 - iVar6 >> 1) * 4);
      if ((void *)(*(int *)(this + 0x24) + 4) != __src_00) {
        memmove(__dest,__src_00,(*(int *)(this + 0x24) + 4) - (int)__src_00);
      }
      operator_delete(*(void **)this);
      *(void **)this = pvVar1;
      *(uint *)(this + 4) = uVar2;
    }
    iVar6 = *__dest;
    *(int **)(this + 0x14) = __dest;
    piVar5 = __dest + iVar3;
    *(int *)(this + 0xc) = iVar6;
    *(int *)(this + 0x10) = iVar6 + 0x200;
    iVar3 = __dest[iVar3];
    *(int **)(this + 0x24) = piVar5;
    *(int *)(this + 0x1c) = iVar3;
    *(int *)(this + 0x20) = iVar3 + 0x200;
  }
  pvVar1 = operator_new(0x200);
  piVar5[1] = (int)pvVar1;
  if (*(undefined4 **)(this + 0x18) != (undefined4 *)0x0) {
    **(undefined4 **)(this + 0x18) = *param_1;
  }
  iVar3 = *(int *)(*(int *)(this + 0x24) + 4);
  *(int *)(this + 0x24) = *(int *)(this + 0x24) + 4;
  *(int *)(this + 0x18) = iVar3;
  *(int *)(this + 0x1c) = iVar3;
  *(int *)(this + 0x20) = iVar3 + 0x200;
  return;
}
