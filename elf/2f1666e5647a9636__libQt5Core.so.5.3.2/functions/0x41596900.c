// 功能：实现 load：查询、读取或获取所需数据；调用 QLibrary::load、FUN_41596864，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：load
// 地址：0x41596900
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLibrary::load() */

uint __thiscall QLibrary::load(QLibrary *this)

{
  uint uVar1;

  if (*(int **)(this + 8) == (int *)0x0) {
    return 0;
  }
  if (this[0xc] == (QLibrary)0x0) {
    this[0xc] = (QLibrary)0x1;
    uVar1 = FUN_41596864();
    return uVar1;
  }
  return (uint)(**(int **)(this + 8) != 0);
}
