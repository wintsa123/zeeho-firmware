// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_000146ea、strlen、QString::fromLocal8Bit_helper，根据条件分支处理，返回处理结果。
// 名称：FUN_0001476c
// 地址：0x1476c
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

char * FUN_0001476c(char *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char *__s;

  iVar1 = *param_2;
  __s = (char *)(*(int *)(iVar1 + 0xc) + iVar1);
  iVar1 = FUN_000146ea(__s,*(undefined4 *)(iVar1 + 4),param_3,iVar1,param_4);
  if ((__s != (char *)0x0) && (iVar1 == -1)) {
    strlen(__s);
  }
  QString::fromLocal8Bit_helper(param_1,(int)__s);
  return param_1;
}
