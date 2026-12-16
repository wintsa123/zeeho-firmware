// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_41571290
// 地址：0x41571290
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QAbstractFileEngine * FUN_41571290(QAbstractFileEngine *param_1)

{
  QAbstractFileEnginePrivate *pQVar1;

  pQVar1 = operator_new(0x68);
  FUN_41571194();
  QAbstractFileEngine::QAbstractFileEngine(param_1,pQVar1);
  *(undefined ***)param_1 = &PTR_FUN_41571850_1_41787440;
  return param_1;
}
