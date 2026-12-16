// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41aefe48、FUN_41ad7834、QFontPrivate::~QFontPrivate、operator_delete，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41b0be7a
// 地址：0x41b0be7a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41b0be7a(int *param_1,int param_2)

{
  int iVar1;
  QFontPrivate *this;

  if (*param_1 != param_2) {
    if (param_2 != 0) {
      FUN_41aefe48(param_2);
    }
    this = (QFontPrivate *)*param_1;
    *param_1 = param_2;
    if ((this != (QFontPrivate *)0x0) && (iVar1 = FUN_41ad7834(this), iVar1 == 0)) {
      QFontPrivate::~QFontPrivate(this);
      operator_delete(this);
    }
  }
  return param_1;
}
