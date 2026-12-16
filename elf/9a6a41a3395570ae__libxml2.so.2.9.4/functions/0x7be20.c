// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0007b4a4、FUN_0007bd78、xmlStrdup，使用字符串 "allocating catalog entry"，并访问全局量 LAB_0007be66，根据条件分支处理。
// 名称：FUN_0007be20
// 地址：0x7be20
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 *
FUN_0007be20(int param_1,int param_2,int param_3,int param_4,undefined4 param_5,undefined4 param_6)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  char *pcVar3;

  puVar1 = (undefined4 *)(*xmlMalloc)(0x2c);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0007b4a4("allocating catalog entry");
    return (undefined4 *)0x0;
  }
  puVar1[3] = param_1;
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  if ((param_1 == 8 || param_1 == 5) &&
     (pcVar3 = (char *)FUN_0007bd78(param_2), pcVar3 != (char *)0x0)) {
    if (*pcVar3 == '\0') {
      puVar1[4] = 0;
    }
    else {
      uVar2 = xmlStrdup();
      puVar1[4] = uVar2;
    }
    (*xmlFree)(pcVar3);
LAB_0007be66:
    if (param_3 == 0) goto LAB_0007be9a;
LAB_0007be68:
    if (param_4 == 0) {
      param_4 = param_3;
    }
    uVar2 = xmlStrdup(param_3);
    puVar1[5] = uVar2;
  }
  else {
    if (param_2 != 0) {
      uVar2 = xmlStrdup(param_2);
      puVar1[4] = uVar2;
      goto LAB_0007be66;
    }
    puVar1[4] = 0;
    if (param_3 != 0) goto LAB_0007be68;
LAB_0007be9a:
    puVar1[5] = param_3;
    if (param_4 == 0) {
      puVar1[6] = 0;
      goto LAB_0007be7e;
    }
  }
  uVar2 = xmlStrdup(param_4);
  puVar1[6] = uVar2;
LAB_0007be7e:
  puVar1[7] = param_5;
  puVar1[10] = param_6;
  puVar1[8] = 0;
  puVar1[9] = 0;
  return puVar1;
}
