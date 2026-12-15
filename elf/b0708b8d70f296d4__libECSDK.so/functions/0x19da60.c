// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_003624dc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0019da60
// 地址：0x19da60
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_0019da60(char *param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  char cVar5;
  char *pcVar6;
  bool bVar7;
  bool bVar8;

  cVar5 = *param_1;
  iVar1 = 1;
  if (cVar5 != '\0') {
    iVar1 = 0;
    iVar3 = 0;
    pcVar2 = param_1;
    do {
      bVar7 = cVar5 == '\\';
      bVar8 = cVar5 == '\"';
      pcVar2 = pcVar2 + 1;
      cVar5 = *pcVar2;
      iVar1 = iVar1 + 1;
      if (bVar7 || bVar8) {
        iVar3 = iVar3 + 1;
      }
    } while (cVar5 != '\0');
    iVar1 = iVar1 + iVar3 + 1;
  }
  pcVar2 = (char *)(*DAT_003624dc)(iVar1);
  if (pcVar2 != (char *)0x0) {
    cVar5 = *param_1;
    pcVar6 = pcVar2;
    if (cVar5 != '\0') {
      iVar1 = 0;
      do {
        iVar3 = iVar1 + 1;
        if (cVar5 == '\\' || cVar5 == '\"') {
          pcVar2[iVar1] = '\\';
        }
        pcVar6 = pcVar2 + iVar3;
        pcVar4 = pcVar2 + iVar1;
        if (cVar5 == '\\' || cVar5 == '\"') {
          iVar3 = iVar1 + 2;
          pcVar6 = pcVar2 + iVar3;
          pcVar4 = pcVar6;
        }
        else {
        }
        *pcVar4 = *param_1;
        param_1 = param_1 + 1;
        cVar5 = *param_1;
        iVar1 = iVar3;
      } while (cVar5 != '\0');
    }
    *pcVar6 = '\0';
  }
  return;
}
