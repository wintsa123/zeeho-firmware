// 功能：实现 unload：清理、释放相关资源或注销对象；调用 QLibrary::unload、FUN_415969de，根据条件分支处理，返回处理结果。
// 名称：unload
// 地址：0x41596ab0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLibrary::unload() */

void __thiscall QLibrary::unload(QLibrary *this)

{
  if (this[0xc] == (QLibrary)0x0) {
    return;
  }
  this[0xc] = (QLibrary)0x0;
  FUN_415969de(*(undefined4 *)(this + 8));
  return;
}
