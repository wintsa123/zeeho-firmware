// 功能：实现 _M_push_back_aux<std::shared_ptr<CarbitECSDK::AudioUnit>const&>：设置、写入或发送数据；调用 block、_M_push_back_aux<std::shared_ptr<CarbitECSDK::AudioUnit> const&>、memmove、__throw_bad_alloc、operator_new，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：_M_push_back_aux<std::shared_ptr<CarbitECSDK::AudioUnit>const&>
// 地址：0x117134
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00117220) */
/* void std::deque<std::shared_ptr<CarbitECSDK::AudioUnit>,
   std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit> >
   >::_M_push_back_aux<std::shared_ptr<CarbitECSDK::AudioUnit>
   const&>(std::shared_ptr<CarbitECSDK::AudioUnit> const&) */

void __thiscall
std::
deque<std::shared_ptr<CarbitECSDK::AudioUnit>,std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit>>>
::_M_push_back_aux<std::shared_ptr<CarbitECSDK::AudioUnit>const&>
          (deque<std::shared_ptr<CarbitECSDK::AudioUnit>,std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit>>>
           *this,shared_ptr *param_1)

{
  bool bVar1;
  void *pvVar2;
  int *__src;
  void *__src_00;
  uint uVar3;
  int iVar4;
  size_t __n;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  int *__dest;

  piVar6 = *(int **)(this + 0x24);
  uVar3 = *(uint *)(this + 4);
  if (uVar3 - ((int)piVar6 - *(int *)this >> 2) < 2) {
    __src = *(int **)(this + 0x14);
    iVar4 = (int)piVar6 - (int)__src >> 2;
    iVar7 = iVar4 + 2;
    if ((uint)(iVar7 * 2) < uVar3) {
      piVar6 = piVar6 + 1;
      __n = (int)piVar6 - (int)__src;
      __dest = (int *)(*(int *)this + (uVar3 - iVar7 >> 1) * 4);
      if (__dest < __src) {
        if (__src != piVar6) {
          memmove(__dest,__src,__n);
        }
      }
      else if (__src != piVar6) {
        memmove((void *)(((iVar4 + 1) * 4 - __n) + (int)__dest),__src,__n);
      }
    }
    else {
      if (uVar3 == 0) {
        uVar3 = 3;
      }
      else {
        uVar3 = uVar3 * 2 + 2;
        if (0x3fffffff < uVar3) {
                    /* WARNING: Subroutine does not return */
          __throw_bad_alloc();
        }
      }
      pvVar2 = operator_new(uVar3 << 2);
      __src_00 = *(void **)(this + 0x14);
      __dest = (int *)((int)pvVar2 + (uVar3 - iVar7 >> 1) * 4);
      if ((void *)(*(int *)(this + 0x24) + 4) != __src_00) {
        memmove(__dest,__src_00,(*(int *)(this + 0x24) + 4) - (int)__src_00);
      }
      operator_delete(*(void **)this);
      *(void **)this = pvVar2;
      *(uint *)(this + 4) = uVar3;
    }
    iVar7 = *__dest;
    *(int **)(this + 0x14) = __dest;
    piVar6 = __dest + iVar4;
    *(int *)(this + 0xc) = iVar7;
    *(int *)(this + 0x10) = iVar7 + 0x200;
    iVar4 = __dest[iVar4];
    *(int **)(this + 0x24) = piVar6;
    *(int *)(this + 0x1c) = iVar4;
    *(int *)(this + 0x20) = iVar4 + 0x200;
  }
  pvVar2 = operator_new(0x200);
  piVar6[1] = (int)pvVar2;
  puVar5 = *(undefined4 **)(this + 0x18);
  if (puVar5 != (undefined4 *)0x0) {
    iVar4 = *(int *)(param_1 + 4);
    *puVar5 = *(undefined4 *)param_1;
    puVar5[1] = iVar4;
    if (iVar4 != 0) {
      piVar6 = (int *)(iVar4 + 4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar6);
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = *piVar6 + 1;
      DataMemoryBarrier(0x1b);
    }
  }
  iVar4 = *(int *)(*(int *)(this + 0x24) + 4);
  *(int *)(this + 0x24) = *(int *)(this + 0x24) + 4;
  *(int *)(this + 0x18) = iVar4;
  *(int *)(this + 0x1c) = iVar4;
  *(int *)(this + 0x20) = iVar4 + 0x200;
  return;
}
