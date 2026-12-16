// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0003056c
// 地址：0x3056c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

char FUN_0003056c(int *param_1,int param_2)

{
  char cVar1;

  cVar1 = *(char *)(*param_1 + param_2);
  if (cVar1 == '(') {
    return 'r';
  }
  if (cVar1 == '{') {
    cVar1 = 'e';
  }
  return cVar1;
}
