// 功能：QMetaObject：检查 ConnectArgs。
// 名称：checkConnectArgs
// 地址：0x4159d4a8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaObject::checkConnectArgs(char const*, char const*) */

bool QMetaObject::checkConnectArgs(char *param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *__s2;
  bool bVar5;

  do {
    pcVar4 = param_1;
    param_1 = pcVar4 + 1;
  } while (*pcVar4 != '(');
  do {
    __s2 = param_2 + 1;
    cVar1 = *param_2;
    param_2 = __s2;
  } while (cVar1 != '(');
  if ((*__s2 == ')') || (iVar2 = qstrcmp(param_1,__s2), iVar2 == 0)) {
    bVar5 = true;
  }
  else {
    iVar2 = FUN_414e5162(param_1);
    iVar3 = FUN_414e5162(__s2);
    if ((iVar3 < iVar2) && (iVar2 = strncmp(param_1,__s2,iVar3 - 1), iVar2 == 0)) {
      bVar5 = pcVar4[iVar3] == ',';
    }
    else {
      bVar5 = false;
    }
  }
  return bVar5;
}
