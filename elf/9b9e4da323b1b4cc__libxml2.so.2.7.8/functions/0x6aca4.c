// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0006a320、FUN_0006aa76、xmlStrdup，使用字符串 "allocating catalog entry"，并访问全局量 LAB_0006ad42，根据条件分支处理。
// 名称：FUN_0006aca4
// 地址：0x6aca4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 *
FUN_0006aca4(int param_1,char *param_2,int param_3,int param_4,undefined4 param_5,undefined4 param_6
            )

{
  undefined4 *puVar1;
  char *pcVar2;
  undefined4 uVar3;
  char *pcVar4;

  puVar1 = (undefined4 *)(*xmlMalloc)(0x2c);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0006a320("allocating catalog entry");
    return (undefined4 *)0x0;
  }
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = param_1;
  if ((param_1 == 5) || (param_1 == 8)) {
    if (param_2 == (char *)0x0) goto LAB_0006ad42;
    pcVar2 = (char *)FUN_0006aa76(param_2);
    if (pcVar2 == (char *)0x0) goto LAB_0006acf6;
    if (*pcVar2 != '\0') {
      pcVar4 = pcVar2;
      goto LAB_0006acfa;
    }
    puVar1[4] = 0;
LAB_0006ad30:
    (*xmlFree)(pcVar2);
  }
  else if (param_2 == (char *)0x0) {
LAB_0006ad42:
    puVar1[4] = param_2;
  }
  else {
LAB_0006acf6:
    pcVar2 = param_2;
    pcVar4 = (char *)0x0;
LAB_0006acfa:
    uVar3 = xmlStrdup(pcVar2);
    puVar1[4] = uVar3;
    pcVar2 = pcVar4;
    if (pcVar4 != (char *)0x0) goto LAB_0006ad30;
  }
  if (param_3 == 0) {
    puVar1[5] = 0;
    if (param_4 == 0) {
      puVar1[6] = 0;
      goto LAB_0006ad18;
    }
LAB_0006ad0e:
    param_3 = param_4;
  }
  else {
    uVar3 = xmlStrdup(param_3);
    puVar1[5] = uVar3;
    if (param_4 != 0) goto LAB_0006ad0e;
  }
  uVar3 = xmlStrdup(param_3);
  puVar1[6] = uVar3;
LAB_0006ad18:
  puVar1[7] = param_5;
  puVar1[8] = 0;
  puVar1[9] = 0;
  puVar1[10] = param_6;
  return puVar1;
}
