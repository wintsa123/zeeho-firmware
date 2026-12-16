// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 strlen、QString::fromLatin1_helper，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41ae8294
// 地址：0x41ae8294
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41ae8294(undefined4 *param_1,int *param_2)

{
  undefined4 uVar1;
  size_t sVar2;
  int iVar3;
  char *__s;

  iVar3 = *param_2;
  __s = (char *)(iVar3 + *(int *)(iVar3 + 0xc));
  if (__s == (char *)0x0) {
    sVar2 = 0;
  }
  else {
    for (sVar2 = 0; (*(size_t *)(iVar3 + 4) != sVar2 && (__s[sVar2] != '\0')); sVar2 = sVar2 + 1) {
    }
  }
  if ((__s != (char *)0x0) && (sVar2 == 0xffffffff)) {
    sVar2 = strlen(__s);
  }
  uVar1 = QString::fromLatin1_helper(__s,sVar2);
  *param_1 = uVar1;
  return param_1;
}
