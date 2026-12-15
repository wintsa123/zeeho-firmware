// 功能：实现 cleanUp：清理、释放相关资源或注销对象；调用 QRawFontPrivate::cleanUp、platformCleanUp、FUN_41ad7834，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：cleanUp
// 地址：0x41b4fe56
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRawFontPrivate::cleanUp() */

void __thiscall QRawFontPrivate::cleanUp(QRawFontPrivate *this)

{
  int iVar1;

  platformCleanUp();
  if (*(int *)this != 0) {
    iVar1 = FUN_41ad7834(*(int *)this + 8);
    if ((iVar1 == 0) && (*(int **)this != (int *)0x0)) {
      (**(code **)(**(int **)this + 4))();
    }
    *(undefined4 *)this = 0;
  }
  *(undefined4 *)(this + 4) = 0;
  return;
}
