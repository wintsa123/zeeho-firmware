// 功能：实现 _M_initialize：初始化、分配或创建对象并建立所需关联；调用 operator_new，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：_M_initialize
// 地址：0x41ca6998
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__pool<false>::_M_initialize() */

void __thiscall __gnu_cxx::__pool<false>::_M_initialize(__pool<false> *this)

{
  uint uVar1;
  short *psVar2;
  short *psVar3;
  void *pvVar4;
  undefined4 *puVar5;
  short sVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;

  if (this[0x18] == (__pool<false>)0x0) {
    uVar1 = *(uint *)(this + 4);
    uVar7 = *(uint *)(this + 8);
    if (uVar7 < uVar1) {
      iVar8 = *(int *)(this + 0x28);
      do {
        iVar8 = iVar8 + 1;
        uVar7 = uVar7 << 1;
      } while (uVar7 < uVar1);
      *(int *)(this + 0x28) = iVar8;
    }
    psVar2 = operator_new((uVar1 + 1) * 2);
    uVar7 = 0;
    uVar1 = (uint)*(ushort *)(this + 8);
    uVar9 = *(uint *)(this + 4);
    *(short **)(this + 0x1c) = psVar2;
    sVar6 = 0;
    while( true ) {
      psVar3 = psVar2 + 1;
      *psVar2 = sVar6;
      uVar7 = uVar7 + 1 & 0xffff;
      if (uVar9 < uVar7) break;
      psVar2 = psVar3;
      if (uVar1 < uVar7) {
        uVar1 = (uVar1 & 0x7fff) << 1;
        sVar6 = sVar6 + 1;
      }
    }
    pvVar4 = operator_new(*(int *)(this + 0x28) << 3);
    *(void **)(this + 0x24) = pvVar4;
    if (*(int *)(this + 0x28) != 0) {
      uVar1 = 0;
      while( true ) {
        iVar8 = uVar1 * 8;
        puVar5 = operator_new(4);
        uVar7 = *(uint *)(this + 0x28);
        *(undefined4 **)((int)pvVar4 + uVar1 * 8) = puVar5;
        uVar1 = uVar1 + 1;
        *puVar5 = 0;
        *(undefined4 *)((int)pvVar4 + iVar8 + 4) = 0;
        if (uVar7 <= uVar1) break;
        pvVar4 = *(void **)(this + 0x24);
      }
    }
  }
  this[0x20] = (__pool<false>)0x1;
  return;
}
