// 功能：从 tinyxml2 的 40 字节块内存池分配槽位：空闲链表为空时新建 Block 并挂入块数组，否则复用并维护槽位状态。
// 名称：Alloc
// 地址：0x3b3c88
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::MemPoolT<40>::Alloc() */

undefined4 __thiscall Aws::External::tinyxml2::MemPoolT<40>::Alloc(MemPoolT<40> *this)

{
  Block *pBVar1;
  undefined4 uVar2;
  int local_c;

  if (*(int *)(this + 0x38) == 0) {
    pBVar1 = New<Aws::External::tinyxml2::MemPoolT<40>::Block>(DAT_00671758);
    DynArray<Aws::External::tinyxml2::MemPoolT<40>::Block*,10>::Push
              ((DynArray<Aws::External::tinyxml2::MemPoolT<40>::Block*,10> *)(this + 4),pBVar1);
    for (local_c = 0; local_c < 0x65; local_c = local_c + 1) {
      *(Block **)(pBVar1 + local_c * 0x28) = pBVar1 + (local_c + 1) * 0x28;
    }
    *(undefined4 *)(pBVar1 + 0xfc8) = 0;
    *(Block **)(this + 0x38) = pBVar1;
  }
  uVar2 = *(undefined4 *)(this + 0x38);
  *(undefined4 *)(this + 0x38) = **(undefined4 **)(this + 0x38);
  *(int *)(this + 0x3c) = *(int *)(this + 0x3c) + 1;
  if (*(int *)(this + 0x44) < *(int *)(this + 0x3c)) {
    *(undefined4 *)(this + 0x44) = *(undefined4 *)(this + 0x3c);
  }
  *(int *)(this + 0x40) = *(int *)(this + 0x40) + 1;
  *(int *)(this + 0x48) = *(int *)(this + 0x48) + 1;
  return uVar2;
}
