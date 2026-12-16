// 功能：析构 QDir 对象。
// 名称：~QDir
// 地址：0x41551838
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDir::~QDir() */

QDir * __thiscall QDir::~QDir(QDir *this)

{
  int iVar1;
  void *pvVar2;

  if (((*(int *)this != 0) && (iVar1 = FUN_414d552c(), iVar1 == 0)) &&
     (pvVar2 = *(void **)this, pvVar2 != (void *)0x0)) {
    FUN_41552aaa(pvVar2);
    operator_delete(pvVar2);
  }
  return this;
}
