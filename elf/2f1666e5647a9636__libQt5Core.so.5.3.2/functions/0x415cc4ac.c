// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::toInt、FUN_414dabfa、QString::arg、FUN_414d7bdc，使用字符串 "Not a number \'%1\'."，根据条件分支处理，读写参数对象字段。
// 名称：FUN_415cc4ac
// 地址：0x415cc4ac
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

char FUN_415cc4ac(QString *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  bool local_21;
  undefined1 auStack_20 [4];
  undefined4 local_1c;

  uVar1 = QString::toInt(param_1,&local_21,10);
  *param_2 = uVar1;
  if (local_21 == false) {
    FUN_414dabfa(auStack_20,"Not a number \'%1\'.",0xffffffff);
    QString::arg(&local_1c,auStack_20,param_1,0,0x20);
    uVar1 = *param_3;
    *param_3 = local_1c;
    local_1c = uVar1;
    FUN_414d7bdc(&local_1c);
    FUN_414d7bdc(auStack_20);
  }
  return local_21;
}
