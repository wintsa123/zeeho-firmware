// 功能：OurReader 版 deque<ErrorInfo>::_M_new_elements_at_back：为 OurReader 错误队列尾部新增元素分配并搬迁节点块，越界时抛 "deque::_M_new_elements_at_back" 长度错误。
// 名称：_M_new_elements_at_back
// 地址：0x732a4
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* std::deque<Json::OurReader::ErrorInfo, std::allocator<Json::OurReader::ErrorInfo>
   >::_M_new_elements_at_back(unsigned int) */

void __thiscall
std::deque<Json::OurReader::ErrorInfo,std::allocator<Json::OurReader::ErrorInfo>>::
_M_new_elements_at_back
          (deque<Json::OurReader::ErrorInfo,std::allocator<Json::OurReader::ErrorInfo>> *this,
          uint param_1)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  void *__src;
  size_t __n;
  int iVar4;
  int *__dest;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  int *__src_00;

  __src_00 = *(int **)(this + 0x14);
  piVar5 = *(int **)(this + 0x24);
  iVar1 = (int)piVar5 - (int)__src_00 >> 2;
  if (0x6666666U -
      ((*(int *)(this + 0x10) - *(int *)(this + 8) >> 3) * -0x33333333 +
      (*(int *)(this + 0x18) - *(int *)(this + 0x1c) >> 3) * -0x33333333 + (iVar1 + -1) * 0xc) <
      param_1) {
    std::__throw_length_error("deque::_M_new_elements_at_back");
LAB_000733d8:
                    /* WARNING: Subroutine does not return */
    std::__throw_bad_alloc();
  }
  uVar3 = *(uint *)(this + 4);
  uVar7 = (param_1 + 0xb) / 0xc;
  if (uVar3 - ((int)piVar5 - *(int *)this >> 2) < uVar7 + 1) {
    iVar4 = uVar7 + iVar1 + 1;
    if ((uint)(iVar4 * 2) < uVar3) {
      piVar5 = piVar5 + 1;
      __n = (int)piVar5 - (int)__src_00;
      __dest = (int *)(*(int *)this + (uVar3 - iVar4 >> 1) * 4);
      if (__dest < __src_00) {
        if (__src_00 != piVar5) {
          memmove(__dest,__src_00,__n);
        }
      }
      else if (__src_00 != piVar5) {
        memmove((void *)(((iVar1 + 1) * 4 - __n) + (int)__dest),__src_00,__n);
      }
    }
    else {
      uVar6 = uVar7;
      if (uVar7 < uVar3) {
        uVar6 = uVar3;
      }
      uVar6 = uVar3 + 2 + uVar6;
      if (0x3fffffff < uVar6) goto LAB_000733d8;
      pvVar2 = operator_new(uVar6 * 4);
      __src = *(void **)(this + 0x14);
      __dest = (int *)((int)pvVar2 + (uVar6 - iVar4 >> 1) * 4);
      if ((void *)(*(int *)(this + 0x24) + 4) != __src) {
        memmove(__dest,__src,(*(int *)(this + 0x24) + 4) - (int)__src);
      }
      operator_delete(*(void **)this);
      *(void **)this = pvVar2;
      *(uint *)(this + 4) = uVar6;
    }
    iVar4 = *__dest;
    *(int **)(this + 0x14) = __dest;
    piVar5 = __dest + iVar1;
    *(int *)(this + 0xc) = iVar4;
    *(int *)(this + 0x10) = iVar4 + 0x1e0;
    iVar1 = __dest[iVar1];
    *(int **)(this + 0x24) = piVar5;
    *(int *)(this + 0x1c) = iVar1;
    *(int *)(this + 0x20) = iVar1 + 0x1e0;
  }
  if (uVar7 != 0) {
    uVar3 = 1;
    while( true ) {
      pvVar2 = operator_new(0x1e0);
      piVar5[uVar3] = (int)pvVar2;
      uVar3 = uVar3 + 1;
      if (uVar7 < uVar3) break;
      piVar5 = *(int **)(this + 0x24);
    }
  }
  return;
}
