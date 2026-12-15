// 功能：实现 xmlIsID：检查条件或比较数据并返回判断结果；调用 strcmp、xmlStrEqual、xmlBuildQName、xmlGetDtdAttrDesc，使用字符串 "id"，并访问全局量 LAB_0004e628，根据条件分支处理。
// 名称：xmlIsID
// 地址：0x4e614
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlIsID(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  char *__s1;
  char *__s1_00;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 auStack_88 [52];
  undefined1 auStack_54 [52];

  if ((param_3 == 0) || (__s1 = *(char **)(param_3 + 8), __s1 == (char *)0x0)) {
LAB_0004e628:
    uVar1 = 0;
  }
  else {
    if ((*(int *)(param_3 + 0x24) != 0) &&
       (((__s1_00 = *(char **)(*(int *)(param_3 + 0x24) + 0xc), __s1_00 != (char *)0x0 &&
         (iVar2 = strcmp(__s1,"id"), iVar2 == 0)) && (iVar2 = strcmp(__s1_00,"xml"), iVar2 == 0))))
    goto LAB_0004e652;
    if (param_1 == 0) goto LAB_0004e628;
    if ((*(int *)(param_1 + 0x2c) == 0) && (*(int *)(param_1 + 0x30) == 0)) {
      if (*(int *)(param_1 + 4) != 0xd) goto LAB_0004e628;
LAB_0004e670:
      iVar2 = xmlStrEqual(&DAT_000c01d0,__s1);
      if (iVar2 == 0) {
        iVar2 = xmlStrEqual("name",*(undefined4 *)(param_3 + 8));
        if (iVar2 == 0) goto LAB_0004e628;
        if (param_2 != 0) {
          iVar2 = xmlStrEqual(*(undefined4 *)(param_2 + 8),"a");
          if (iVar2 == 0) {
            return 0;
          }
          return 1;
        }
      }
    }
    else {
      if (*(int *)(param_1 + 4) == 0xd) goto LAB_0004e670;
      if (param_2 == 0) goto LAB_0004e628;
      puVar3 = *(undefined1 **)(param_2 + 8);
      if ((*(int *)(param_2 + 0x24) != 0) &&
         (iVar2 = *(int *)(*(int *)(param_2 + 0x24) + 0xc), iVar2 != 0)) {
        puVar3 = (undefined1 *)xmlBuildQName(puVar3,iVar2,auStack_88,0x32);
      }
      puVar4 = *(undefined1 **)(param_3 + 8);
      if ((*(int *)(param_3 + 0x24) != 0) &&
         (iVar2 = *(int *)(*(int *)(param_3 + 0x24) + 0xc), iVar2 != 0)) {
        puVar4 = (undefined1 *)xmlBuildQName(puVar4,iVar2,auStack_54,0x32);
      }
      if (puVar3 == (undefined1 *)0x0) {
        iVar2 = 0;
        if (puVar4 != auStack_54) goto LAB_0004e73c;
LAB_0004e716:
        if (*(undefined1 **)(param_2 + 8) != puVar3) {
          (*xmlFree)(puVar3);
        }
      }
      else {
        if (puVar4 == (undefined1 *)0x0) {
          iVar2 = 0;
LAB_0004e73c:
          if (*(undefined1 **)(param_3 + 8) != puVar4) {
            (*xmlFree)(puVar4);
          }
        }
        else {
          iVar2 = xmlGetDtdAttrDesc(*(undefined4 *)(param_1 + 0x2c),puVar3,puVar4);
          if (iVar2 == 0) {
            iVar2 = 0;
            if (*(int *)(param_1 + 0x30) != 0) {
              iVar2 = xmlGetDtdAttrDesc(*(int *)(param_1 + 0x30),puVar3,puVar4);
            }
          }
          if (puVar4 != auStack_54) goto LAB_0004e73c;
        }
        if (puVar3 != auStack_88) goto LAB_0004e716;
      }
      if ((iVar2 == 0) || (*(int *)(iVar2 + 0x28) != 2)) goto LAB_0004e628;
    }
LAB_0004e652:
    uVar1 = 1;
  }
  return uVar1;
}
