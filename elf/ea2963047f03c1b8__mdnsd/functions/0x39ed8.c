// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、malloc、memcpy、FUN_00031a66、FUN_0003132a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00039ed8
// 地址：0x39ed8
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void * FUN_00039ed8(int param_1,char *param_2,undefined4 *param_3)

{
  char cVar1;
  size_t sVar2;
  void *pvVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;

  pcVar5 = param_2;
  if (param_3 != (undefined4 *)0x0) {
    do {
      param_2 = pcVar5 + 1;
      cVar1 = *pcVar5;
      pcVar5 = param_2;
    } while (cVar1 != '\0');
    sVar2 = strlen(param_2);
    pvVar3 = malloc(sVar2 + 1);
    *param_3 = pvVar3;
    if (pvVar3 == (void *)0x0) {
      return (void *)0x0;
    }
    memcpy(pvVar3,param_2,sVar2 + 1);
  }
  if ((param_1 != 0) && (pvVar3 = malloc(param_1 * 900), pvVar3 != (void *)0x0)) {
    iVar6 = 0;
    iVar7 = (int)pvVar3 + 0x178;
    while( true ) {
      if (param_1 <= iVar6) {
        return pvVar3;
      }
      FUN_00031a66(iVar7 + -0x178,0,0,0xff,0x1194,0,0,0,0);
      pcVar5 = param_2;
      do {
        param_2 = pcVar5 + 1;
        cVar1 = *pcVar5;
        pcVar5 = param_2;
      } while (cVar1 != '\0');
      iVar4 = FUN_0003132a(iVar7,param_2);
      iVar7 = iVar7 + 900;
      if (iVar4 == 0) break;
      iVar6 = iVar6 + 1;
    }
    free(pvVar3);
    if ((param_3 != (undefined4 *)0x0) && ((void *)*param_3 != (void *)0x0)) {
      free((void *)*param_3);
    }
  }
  return (void *)0x0;
}
