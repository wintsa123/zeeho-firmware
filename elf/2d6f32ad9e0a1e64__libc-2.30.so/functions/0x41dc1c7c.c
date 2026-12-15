// 功能：实现 _IO_enable_locks：初始化、分配或创建对象并建立所需关联；操作全局量 DAT_41e62b38，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：_IO_enable_locks
// 地址：0x41dc1c7c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void _IO_enable_locks(void)

{
  int iVar1;

  if (DAT_41e62b38 == 0) {
    DAT_41e62b38 = 1;
    for (iVar1 = _IO_list_all; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x34)) {
      *(uint *)(iVar1 + 0x3c) = *(uint *)(iVar1 + 0x3c) | 0x80;
    }
  }
  return;
}
