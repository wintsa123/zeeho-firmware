// 功能：析构 QSaveFile 对象。
// 名称：~QSaveFile
// 地址：0x41563148
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSaveFile::~QSaveFile() */

QSaveFile * __thiscall QSaveFile::~QSaveFile(QSaveFile *this)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  *(undefined ***)this = &PTR_metaObject_41788960;
  QFileDevice::close();
  if (*(int **)(iVar1 + 0x80) != (int *)0x0) {
    (**(code **)(**(int **)(iVar1 + 0x80) + 0x28))();
    if (*(int **)(iVar1 + 0x80) != (int *)0x0) {
      (**(code **)(**(int **)(iVar1 + 0x80) + 4))();
    }
    *(undefined4 *)(iVar1 + 0x80) = 0;
  }
  QFileDevice::~QFileDevice((QFileDevice *)this);
  return this;
}
