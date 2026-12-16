// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 strlen、QString::fromLocal8Bit_helper，根据条件分支处理，返回处理结果。
// 名称：FUN_414f14f4
// 地址：0x414f14f4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_414f14f4(QString *param_1,int param_2)

{
  size_t sVar1;
  char *__s;

  __s = *(char **)(&tzname + param_2 * 4);
  if (__s == (char *)0x0) {
    sVar1 = 0xffffffff;
  }
  else {
    sVar1 = strlen(__s);
  }
  QString::fromLocal8Bit_helper(param_1,__s,sVar1);
  return param_1;
}
