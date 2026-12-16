// 功能：实现 mxmlIndexNew：初始化、分配或创建对象并建立所需关联；调用 calloc、__errno_location、strerror、mxml_error、strdup，使用字符串 "Unable to allocate %d bytes for index - %s"，并访问全局量 LAB_00014858，根据条件分支处理。
// 名称：mxmlIndexNew
// 地址：0x147f2
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

undefined4 * mxmlIndexNew(int param_1,int param_2,char *param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  void *pvVar5;
  int iVar6;
  int iVar7;

  if (param_1 == 0) {
    return (undefined4 *)0x0;
  }
  puVar1 = calloc(1,0x14);
  if (puVar1 == (undefined4 *)0x0) {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    mxml_error("Unable to allocate %d bytes for index - %s",0x14,pcVar3);
    return (undefined4 *)0x0;
  }
  if (param_3 == (char *)0x0) {
    if (param_2 == 0) {
      iVar4 = param_1;
      goto LAB_00014858;
    }
  }
  else {
    pcVar3 = strdup(param_3);
    *puVar1 = pcVar3;
  }
  iVar4 = mxmlFindElement(param_1,param_1,param_2,param_3,0,1);
LAB_00014858:
  do {
    iVar7 = puVar1[1];
    if (iVar4 == 0) {
      if (1 < iVar7) {
        FUN_0001461a(puVar1,0,iVar7 + -1);
      }
      return puVar1;
    }
    iVar6 = puVar1[2];
    if (iVar6 <= iVar7) {
      if (iVar6 == 0) {
        pvVar5 = malloc(0x100);
      }
      else {
        pvVar5 = realloc((void *)puVar1[4],(iVar6 + 0x40) * 4);
      }
      iVar7 = puVar1[2];
      if (pvVar5 == (void *)0x0) {
        piVar2 = __errno_location();
        pcVar3 = strerror(*piVar2);
        mxml_error("Unable to allocate %d bytes for index: %s",(iVar7 + 0x40) * 4,pcVar3);
        mxmlIndexDelete(puVar1);
        return (undefined4 *)0x0;
      }
      puVar1[4] = pvVar5;
      puVar1[2] = iVar7 + 0x40;
    }
    iVar7 = puVar1[1];
    puVar1[1] = iVar7 + 1;
    *(int *)(puVar1[4] + iVar7 * 4) = iVar4;
    iVar4 = mxmlFindElement(iVar4,param_1,param_2,param_3,0,1);
  } while( true );
}
