// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QBrush::~QBrush、QPen::~QPen、QFont::~QFont、operator_delete、FUN_41b8ee18，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b87c2a
// 地址：0x41b87c2a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b87c2a(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  QFont *this;

  if (*(int **)(param_1 + 0x5c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x5c) + 4))();
  }
  for (iVar3 = 0; iVar2 = *(int *)(param_1 + 0xc), iVar3 < *(int *)(iVar2 + 4); iVar3 = iVar3 + 1) {
    piVar1 = *(int **)(iVar2 + iVar3 * 4 + *(int *)(iVar2 + 0xc));
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  this = *(QFont **)(param_1 + 0x10);
  if (this != (QFont *)0x0) {
    QBrush::~QBrush((QBrush *)(this + 0xc));
    QPen::~QPen((QPen *)(this + 8));
    QFont::~QFont(this);
    operator_delete(this);
  }
  QBrush::~QBrush((QBrush *)(param_1 + 100));
  FUN_41b8ee18(param_1 + 0xc);
  return param_1;
}
