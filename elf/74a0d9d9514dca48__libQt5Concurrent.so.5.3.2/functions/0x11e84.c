// 功能：构造 BlockSizeManager 对象。
// 名称：BlockSizeManager
// 地址：0x11e84
// 组件：libQt5Concurrent.so.5.3.2
// 反编译器：Ghidra 12.2

/* QtConcurrent::BlockSizeManager::BlockSizeManager(int) */

BlockSizeManager * __thiscall
QtConcurrent::BlockSizeManager::BlockSizeManager(BlockSizeManager *this,int param_1)

{
  int iVar1;
  undefined4 uVar2;

  QThreadPool::globalInstance();
  iVar1 = QThreadPool::maxThreadCount();
  uVar2 = __aeabi_idiv(param_1,iVar1 << 1);
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)this = uVar2;
  FUN_00012104(this + 0x18,7);
  FUN_00012104(this + 0x38,7);
  *(undefined4 *)(this + 0x58) = 1;
  return this;
}
