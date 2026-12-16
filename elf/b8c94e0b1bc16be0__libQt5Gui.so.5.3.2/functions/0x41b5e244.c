// 功能：实现 unlock：执行同步、等待或加解锁操作；调用 QBlittable::unlock，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：unlock
// 地址：0x41b5e244
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBlittable::unlock() */

void __thiscall QBlittable::unlock(QBlittable *this)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  if (*(char *)(iVar1 + 0xc) != '\0') {
    (**(code **)(*(int *)this + 0x1c))();
    *(undefined1 *)(iVar1 + 0xc) = 0;
  }
  return;
}
