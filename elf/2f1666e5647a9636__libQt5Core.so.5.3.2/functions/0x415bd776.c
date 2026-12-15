// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_415bd532、QString::append、FUN_414d7bdc。
// 名称：FUN_415bd776
// 地址：0x415bd776
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415bd776(undefined4 param_1,QString *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  QString *pQStack_14;
  undefined4 uStack_10;

  pQStack_14 = param_2;
  uStack_10 = param_3;
  FUN_415bd532((QString *)&pQStack_14,param_3,param_4,param_5,param_1);
  QString::append(param_2,(QString *)&pQStack_14);
  FUN_414d7bdc((QString *)&pQStack_14);
  return;
}
