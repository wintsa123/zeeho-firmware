// 功能：实现 _M_fill_insert：设置、写入或发送数据；调用 memmove、std::__throw_length_error、CARRY4、operator_new、memcpy，使用字符串 "vector::_M_fill_insert"，并访问全局量 LAB_0003ad34，根据条件分支处理。
// 名称：_M_fill_insert
// 地址：0x3ac5c
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* std::vector<void*, std::allocator<void*> >::_M_fill_insert(__gnu_cxx::__normal_iterator<void**,
   std::vector<void*, std::allocator<void*> > >, unsigned int, void* const&) */

void __thiscall
std::vector<void*,std::allocator<void*>>::_M_fill_insert
          (vector<void*,std::allocator<void*>> *this,undefined4 *param_2,uint param_3,
          undefined4 *param_4)

{
  int iVar1;
  void *__dest;
  uint uVar2;
  uint extraout_r1;
  undefined4 *puVar3;
  int extraout_r2;
  int iVar4;
  uint uVar5;
  uint extraout_r3;
  void *__dest_00;
  undefined4 *puVar6;
  uint uVar8;
  uint uVar7;
  undefined4 uVar9;
  size_t sVar10;

  if (param_3 == 0) {
    return;
  }
  puVar6 = *(undefined4 **)(this + 4);
  if (param_3 <= (uint)(*(int *)(this + 8) - (int)puVar6 >> 2)) {
    sVar10 = (int)puVar6 - (int)param_2;
    uVar9 = *param_4;
    if (param_3 < (uint)((int)sVar10 >> 2)) {
      puVar3 = puVar6 + -param_3;
      if (puVar6 != puVar3) {
        memmove(puVar6,puVar3,param_3 * 4);
      }
      *(uint *)(this + 4) = *(int *)(this + 4) + param_3 * 4;
      if (puVar3 != param_2) {
        memmove((void *)((int)puVar6 - ((int)puVar3 - (int)param_2)),param_2,
                (int)puVar3 - (int)param_2);
      }
      puVar6 = param_2 + param_3;
      for (; puVar6 != param_2; param_2 = param_2 + 1) {
        *param_2 = uVar9;
      }
      return;
    }
    iVar1 = param_3 - ((int)sVar10 >> 2);
    puVar3 = puVar6;
    for (iVar4 = iVar1; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar3 = uVar9;
      puVar3 = puVar3 + 1;
    }
    *(undefined4 **)(this + 4) = puVar6 + iVar1;
    if (puVar6 != param_2) {
      memmove(puVar6 + iVar1,param_2,sVar10);
    }
    *(size_t *)(this + 4) = *(int *)(this + 4) + sVar10;
    for (; puVar6 != param_2; param_2 = param_2 + 1) {
      *param_2 = uVar9;
    }
    return;
  }
  iVar4 = *(int *)this;
  uVar2 = 0x1fffffff;
  uVar5 = (int)puVar6 - iVar4 >> 2;
  if (0x1fffffff - uVar5 < param_3) {
    std::__throw_length_error("vector::_M_fill_insert");
    uVar2 = extraout_r1;
    iVar4 = extraout_r2;
    uVar5 = extraout_r3;
  }
  uVar8 = param_3;
  if (param_3 < uVar5) {
    uVar8 = uVar5;
  }
  uVar7 = uVar5 + uVar8;
  if (CARRY4(uVar5,uVar8)) {
    uVar7 = uVar2;
  }
  else {
    if (uVar7 == 0) {
      __dest = (void *)0x0;
      goto LAB_0003ad34;
    }
    if (uVar2 <= uVar7) {
      uVar7 = uVar2;
    }
  }
  __dest = operator_new(uVar7 << 2);
LAB_0003ad34:
  uVar9 = *param_4;
  puVar6 = (undefined4 *)((int)__dest + ((int)param_2 - iVar4));
  uVar2 = param_3;
  do {
    uVar2 = uVar2 - 1;
    *puVar6 = uVar9;
    puVar6 = puVar6 + 1;
  } while (uVar2 != 0);
  puVar6 = *(undefined4 **)this;
  if (param_2 != puVar6) {
    memmove(__dest,puVar6,(int)param_2 - (int)puVar6);
  }
  __dest_00 = (void *)(((int)param_2 - (int)puVar6) + param_3 * 4 + (int)__dest);
  sVar10 = (int)*(undefined4 **)(this + 4) - (int)param_2;
  if (param_2 != *(undefined4 **)(this + 4)) {
    memcpy(__dest_00,param_2,sVar10);
  }
  if (puVar6 != (undefined4 *)0x0) {
    operator_delete(puVar6);
  }
  *(void **)this = __dest;
  *(size_t *)(this + 4) = (int)__dest_00 + sVar10;
  *(void **)(this + 8) = (void *)((int)__dest + uVar7 * 4);
  return;
}
