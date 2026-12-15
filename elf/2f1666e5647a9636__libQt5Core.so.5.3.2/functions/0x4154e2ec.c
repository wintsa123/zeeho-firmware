// 功能：析构 QAbstractFileEngine 对象。
// 名称：~QAbstractFileEngine
// 地址：0x4154e2ec
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractFileEngine::~QAbstractFileEngine() */

QAbstractFileEngine * __thiscall
QAbstractFileEngine::~QAbstractFileEngine(QAbstractFileEngine *this)

{
  *(undefined ***)this = &PTR__QAbstractFileEngine_41786dc0;
  if (*(int **)(this + 4) != (int *)0x0) {
    (**(code **)(**(int **)(this + 4) + 4))();
  }
  return this;
}
