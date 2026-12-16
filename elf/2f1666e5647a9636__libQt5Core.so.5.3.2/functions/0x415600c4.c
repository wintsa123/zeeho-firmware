// 功能：析构 QTemporaryDir 对象。
// 名称：~QTemporaryDir
// 地址：0x415600c4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTemporaryDir::~QTemporaryDir() */

QTemporaryDir * __thiscall QTemporaryDir::~QTemporaryDir(QTemporaryDir *this)

{
  if (*(char *)(*(int *)this + 4) != '\0') {
    remove(this);
  }
  FUN_415601ac(*(undefined4 *)this);
  return this;
}
