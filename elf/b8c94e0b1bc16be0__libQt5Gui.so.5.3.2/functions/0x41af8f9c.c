// 功能：实现 supportsAnimation：处理相关业务逻辑；调用 QImageReader::supportsAnimation、FUN_41af89a4、QVariant::toBool、QVariant::~QVariant，根据条件分支处理，返回处理结果。
// 名称：supportsAnimation
// 地址：0x41af8f9c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImageReader::supportsAnimation() const */

undefined4 __thiscall QImageReader::supportsAnimation(QImageReader *this)

{
  int iVar1;
  undefined4 uVar2;
  QVariant aQStack_20 [20];

  iVar1 = FUN_41af89a4(*(undefined4 *)this);
  if ((iVar1 == 0) ||
     (iVar1 = (**(code **)(**(int **)(*(int *)this + 0x10) + 0x20))
                        (*(int **)(*(int *)this + 0x10),0xc), iVar1 == 0)) {
    uVar2 = 0;
  }
  else {
    (**(code **)(**(int **)(*(int *)this + 0x10) + 0x18))
              (aQStack_20,*(int **)(*(int *)this + 0x10),0xc);
    uVar2 = ::QVariant::toBool();
    ::QVariant::~QVariant(aQStack_20);
  }
  return uVar2;
}
