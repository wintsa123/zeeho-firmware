// 功能：实现 _M_reallocate_map：处理相关业务逻辑；调用 memmove、__throw_bad_alloc、operator_new、operator_delete，根据条件分支处理，读写参数对象字段。
// 名称：_M_reallocate_map
// 地址：0x1789fc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::deque<Json::OurReader::ErrorInfo, std::allocator<Json::OurReader::ErrorInfo>
   >::_M_reallocate_map(unsigned int, bool) */

void __thiscall
std::deque<Json::OurReader::ErrorInfo,std::allocator<Json::OurReader::ErrorInfo>>::_M_reallocate_map
          (deque<Json::OurReader::ErrorInfo,std::allocator<Json::OurReader::ErrorInfo>> *this,
          uint param_1,bool param_2)

{
  uint uVar1;
  void *pvVar2;
  int *__src;
  void *__src_00;
  size_t __n;
  int iVar3;
  int iVar4;
  int *__dest;
  int *piVar5;
  int iVar6;

  __src = *(int **)(this + 0x14);
  uVar1 = *(uint *)(this + 4);
  iVar3 = *(int *)(this + 0x24) - (int)__src >> 2;
  iVar4 = param_1 + iVar3 + 1;
  if ((uint)(iVar4 * 2) < uVar1) {
    iVar4 = (uVar1 - iVar4 >> 1) * 4;
    if (param_2) {
      iVar4 = iVar4 + param_1 * 4;
    }
    __dest = (int *)(*(int *)this + iVar4);
    piVar5 = (int *)(*(int *)(this + 0x24) + 4);
    __n = (int)piVar5 - (int)__src;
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
    iVar6 = uVar1 + 2;
    if (uVar1 < param_1) {
      uVar1 = param_1;
    }
    uVar1 = iVar6 + uVar1;
    if (0x3fffffff < uVar1) {
                    /* WARNING: Subroutine does not return */
      __throw_bad_alloc();
    }
    pvVar2 = operator_new(uVar1 * 4);
    iVar4 = (uVar1 - iVar4 >> 1) * 4;
    if (param_2) {
      iVar4 = iVar4 + param_1 * 4;
    }
    __dest = (int *)(iVar4 + (int)pvVar2);
    __src_00 = *(void **)(this + 0x14);
    if ((void *)(*(int *)(this + 0x24) + 4) != __src_00) {
      memmove(__dest,__src_00,(*(int *)(this + 0x24) + 4) - (int)__src_00);
    }
    operator_delete(*(void **)this);
    *(void **)this = pvVar2;
    *(uint *)(this + 4) = uVar1;
  }
  iVar4 = *__dest;
  *(int **)(this + 0x14) = __dest;
  *(int *)(this + 0xc) = iVar4;
  *(int *)(this + 0x10) = iVar4 + 0x1e0;
  iVar4 = __dest[iVar3];
  *(int **)(this + 0x24) = __dest + iVar3;
  *(int *)(this + 0x1c) = iVar4;
  *(int *)(this + 0x20) = iVar4 + 0x1e0;
  return;
}
