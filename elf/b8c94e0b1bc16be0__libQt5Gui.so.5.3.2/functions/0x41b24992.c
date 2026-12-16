// 功能：QTextFormat：设置 ObjectIndex。
// 名称：setObjectIndex
// 地址：0x41b24992
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextFormat::setObjectIndex(int) */

void QTextFormat::setObjectIndex(int param_1)

{
  void *pvVar1;
  int in_r1;
  undefined4 uVar2;
  int aiStack_20 [4];

  aiStack_20[0] = param_1;
  if (in_r1 == -1) {
    FUN_41b25e28();
    if (*(int *)param_1 != 0) {
      FUN_41b25e28(param_1);
      FUN_41b256fc(*(undefined4 *)param_1,0);
    }
  }
  else {
    if (*(int *)param_1 == 0) {
      pvVar1 = operator_new(0x18);
      FUN_41b24c18();
      FUN_41b24eee(param_1,pvVar1);
    }
    FUN_41b25e28(param_1);
    uVar2 = *(undefined4 *)param_1;
    ::QVariant::QVariant((QVariant *)aiStack_20,in_r1);
    FUN_41b255d0(uVar2,0,(QVariant *)aiStack_20);
    ::QVariant::~QVariant((QVariant *)aiStack_20);
  }
  return;
}
