// 功能：析构 QXmlStreamReader 对象。
// 名称：~QXmlStreamReader
// 地址：0x415d41f2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlStreamReader::~QXmlStreamReader() */

QXmlStreamReader * __thiscall QXmlStreamReader::~QXmlStreamReader(QXmlStreamReader *this)

{
  int *piVar1;

  if ((*(char *)(*(int *)this + 0x6c) != '\0') &&
     (piVar1 = *(int **)(*(int *)this + 0x68), piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 0x10))();
  }
  FUN_415d848c(*(undefined4 *)this);
  return this;
}
