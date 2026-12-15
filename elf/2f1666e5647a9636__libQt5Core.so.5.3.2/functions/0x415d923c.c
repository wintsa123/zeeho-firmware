// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 strcmp、QObject::qt_metacast，使用字符串 "QDefaultAnimationDriver"，根据条件分支处理，返回处理结果。
// 名称：FUN_415d923c
// 地址：0x415d923c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QObject * FUN_415d923c(QObject *param_1,char *param_2)

{
  QObject *pQVar1;
  int iVar2;

  pQVar1 = (QObject *)0x0;
  if (param_2 != (char *)0x0) {
    iVar2 = strcmp(param_2,"QDefaultAnimationDriver");
    if (iVar2 != 0) {
      pQVar1 = (QObject *)0x0;
      if (param_2 != (char *)0x0) {
        iVar2 = strcmp(param_2,"QAnimationDriver");
        if (iVar2 != 0) {
          pQVar1 = (QObject *)QObject::qt_metacast(param_1,param_2);
          return pQVar1;
        }
        pQVar1 = param_1;
      }
      return pQVar1;
    }
    pQVar1 = param_1;
  }
  return pQVar1;
}
