// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QFont::QFont、FUN_418ce164、QFont::setWeight、QFont::setPointSizeF、QFont::resolve，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418ce198
// 地址：0x418ce198
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QFont * FUN_418ce198(QFont *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  float fVar2;
  QFont *pQStack_20;
  int local_1c;
  undefined4 uStack_18;

  pQStack_20 = param_1;
  local_1c = param_2;
  uStack_18 = param_3;
  QFont::QFont((QFont *)&pQStack_20,(QFont *)(*(int *)(*(int *)(param_2 + 4) + 0x14) + 0x28));
  iVar1 = FUN_418ce164(param_2);
  if (iVar1 == 0) {
    QFont::setWeight((int)&pQStack_20);
    fVar2 = 9.0;
  }
  else {
    fVar2 = 12.0;
  }
  QFont::setPointSizeF(fVar2);
  iVar1 = local_1c;
  QFont::resolve(param_1);
  QFont::detach();
  *(int *)(param_1 + 4) = iVar1;
  QFont::~QFont((QFont *)&pQStack_20);
  return param_1;
}
