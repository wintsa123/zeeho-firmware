// 功能：析构辅助槽：param_2==0 时调用 QObject::deleteLater，其他值忽略。
// 名称：FUN_000a7318
// 地址：0xa7318
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_000a7318(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    QObject::deleteLater();
    return;
  }
  if (param_2 == 1) {
    return;
  }
  return;
}
