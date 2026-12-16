// 功能：实现 xmlTextWriterStartAttributeNS：初始化、分配或创建对象并建立所需关联；调用 xmlStrdup、xmlStrcat、xmlListFront、xmlListSearch、FUN_0009d174，使用字符串 "xmlns"，并访问全局量 DAT_000b1476，根据条件分支处理。
// 名称：xmlTextWriterStartAttributeNS
// 地址：0x9d96c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

uint xmlTextWriterStartAttributeNS(int param_1,int param_2,char *param_3,char *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int local_2c;
  char *pcStack_28;
  char *local_24;

  if (param_1 == 0) {
    return 0xffffffff;
  }
  if (param_3 == (char *)0x0) {
    return 0xffffffff;
  }
  if (*param_3 == '\0') {
    return 0xffffffff;
  }
  local_2c = param_2;
  pcStack_28 = param_3;
  local_24 = param_4;
  if (param_4 != (char *)0x0) {
    iVar1 = xmlStrdup("xmlns");
    if (param_2 != 0) {
      uVar2 = xmlStrcat(iVar1,&DAT_000b1476);
      iVar1 = xmlStrcat(uVar2,param_2);
    }
    local_2c = iVar1;
    pcStack_28 = param_4;
    local_24 = (char *)xmlListFront(*(undefined4 *)(param_1 + 4));
    iVar3 = xmlListSearch(*(undefined4 *)(param_1 + 8),&local_2c);
    if (iVar3 == 0) {
      if (iVar1 != 0) {
        piVar4 = (int *)(*xmlMalloc)(0xc);
        if (piVar4 == (int *)0x0) {
          FUN_0009d174(param_1,2,"xmlTextWriterStartAttributeNS : out of memory!\n");
        }
        else {
          *piVar4 = iVar1;
          iVar1 = xmlStrdup(param_4);
          piVar4[1] = iVar1;
          if (iVar1 != 0) {
            iVar1 = xmlListFront(*(undefined4 *)(param_1 + 4));
            piVar4[2] = iVar1;
            xmlListPushFront(*(undefined4 *)(param_1 + 8),piVar4);
            goto LAB_0009da32;
          }
          FUN_0009d174(param_1,2,"xmlTextWriterStartAttributeNS : out of memory!\n");
          (*xmlFree)(piVar4);
        }
        return 0xffffffff;
      }
    }
    else {
      (*xmlFree)(iVar1);
      iVar1 = xmlStrcmp(*(undefined4 *)(iVar3 + 4),param_4);
      if (iVar1 != 0) {
        return 0xffffffff;
      }
    }
  }
LAB_0009da32:
  uVar2 = 0;
  if (param_2 != 0) {
    uVar2 = xmlStrdup(param_2);
    uVar2 = xmlStrcat(uVar2,&DAT_000b1476);
  }
  uVar2 = xmlStrcat(uVar2,param_3);
  uVar5 = xmlTextWriterStartAttribute(param_1,uVar2);
  (*xmlFree)(uVar2);
  return uVar5 | (int)uVar5 >> 0x1f;
}
