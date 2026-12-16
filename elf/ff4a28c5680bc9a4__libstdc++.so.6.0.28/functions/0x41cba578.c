// 功能：实现 _M_dispose_callbacks：处理相关业务逻辑；调用 block、std::ios_base::_M_dispose_callbacks、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：_M_dispose_callbacks
// 地址：0x41cba578
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41cba5ba) */
/* std::ios_base::_M_dispose_callbacks() */

void __thiscall std::ios_base::_M_dispose_callbacks(ios_base *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  void *pvVar5;

  puVar2 = *(void **)(this + 0x18);
  while (puVar2 != (void *)0x0) {
    piVar3 = puVar2 + 3;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar4 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 != 0) break;
    pvVar5 = (void *)*puVar2;
    operator_delete(puVar2);
    puVar2 = pvVar5;
  }
  *(undefined4 *)(this + 0x18) = 0;
  return;
}
