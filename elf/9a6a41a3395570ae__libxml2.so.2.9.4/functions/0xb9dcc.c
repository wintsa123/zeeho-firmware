// 功能：实现 xmlTextWriterStartAttributeNS：初始化、分配或创建对象并建立所需关联；调用 xmlStrdup、xmlStrcat、xmlListFront、xmlListSearch、FUN_000b9558，使用字符串 "xmlns"，并访问全局量 LAB_000b9e44，根据条件分支处理。
// 名称：xmlTextWriterStartAttributeNS
// 地址：0xb9dcc
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

uint xmlTextWriterStartAttributeNS(int param_1,int param_2,char *param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int local_2c;
  int iStack_28;
  undefined4 local_24;

  if (param_3 == (char *)0x0 || param_1 == 0) {
    return 0xffffffff;
  }
  if (*param_3 == '\0') {
    return 0xffffffff;
  }
  if (param_4 != 0) {
    iVar1 = xmlStrdup("xmlns");
    if (param_2 != 0) {
      uVar2 = xmlStrcat(iVar1,":");
      iVar1 = xmlStrcat(uVar2,param_2);
    }
    local_2c = iVar1;
    iStack_28 = param_4;
    local_24 = xmlListFront(*(undefined4 *)(param_1 + 4));
    iVar3 = xmlListSearch(*(undefined4 *)(param_1 + 8),&local_2c);
    if (iVar3 == 0) {
      if (iVar1 != 0) {
        piVar5 = (int *)(*xmlMalloc)(0xc);
        if (piVar5 == (int *)0x0) {
          FUN_000b9558(param_1,2,"xmlTextWriterStartAttributeNS : out of memory!\n");
        }
        else {
          *piVar5 = iVar1;
          iVar1 = xmlStrdup(param_4);
          piVar5[1] = iVar1;
          if (iVar1 != 0) {
            iVar1 = xmlListFront(*(undefined4 *)(param_1 + 4));
            piVar5[2] = iVar1;
            xmlListPushFront(*(undefined4 *)(param_1 + 8),piVar5);
            goto LAB_000b9e44;
          }
          FUN_000b9558(param_1,2,"xmlTextWriterStartAttributeNS : out of memory!\n");
          (*xmlFree)(piVar5);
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
LAB_000b9e44:
  uVar2 = 0;
  if (param_2 != 0) {
    uVar2 = xmlStrdup(param_2);
    uVar2 = xmlStrcat(uVar2,":");
  }
  uVar2 = xmlStrcat(uVar2,param_3);
  uVar4 = xmlTextWriterStartAttribute(param_1,uVar2);
  (*xmlFree)(uVar2);
  return uVar4 | (int)uVar4 >> 0x1f;
}
