// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 strlen、QString::fromLocal8Bit_helper，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_000129ba
// 地址：0x129ba
// 组件：libqevdevkeyboardplugin.so
// 反编译器：Ghidra 12.2

char * FUN_000129ba(char *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  char *__s;

  iVar2 = *param_2;
  __s = (char *)(iVar2 + *(int *)(iVar2 + 0xc));
  if (__s == (char *)0x0) {
    iVar1 = 0;
  }
  else {
    for (iVar1 = 0; (*(int *)(iVar2 + 4) != iVar1 && (__s[iVar1] != '\0')); iVar1 = iVar1 + 1) {
    }
  }
  if ((__s != (char *)0x0) && (iVar1 == -1)) {
    strlen(__s);
  }
  QString::fromLocal8Bit_helper(param_1,(int)__s);
  return param_1;
}
