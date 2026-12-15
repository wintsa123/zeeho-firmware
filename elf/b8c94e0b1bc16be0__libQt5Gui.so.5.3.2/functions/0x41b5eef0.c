// 功能：实现 cleanUp：清理、释放相关资源或注销对象；调用 QBrush::cleanUp、FUN_41b4ce1a、QImage::~QImage、operator_delete，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：cleanUp
// 地址：0x41b5eef0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBrush::cleanUp(QBrushData*) */

void __thiscall QBrush::cleanUp(QBrush *this,QBrushData *param_1)

{
  uint uVar1;

  uVar1 = *(uint *)(param_1 + 4);
  if (uVar1 < 0x12) {
    if (0xe < uVar1) {
      FUN_41b4ce1a(param_1 + 0x4c);
    }
  }
  else if (uVar1 == 0x18) {
    if (*(int **)(param_1 + 0x44) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x44) + 4))();
    }
    QImage::~QImage((QImage *)(param_1 + 0x48));
  }
  operator_delete(param_1);
  return;
}
