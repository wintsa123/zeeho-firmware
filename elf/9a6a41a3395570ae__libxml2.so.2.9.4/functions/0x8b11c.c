// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlSchemaValueGetNext、xmlSchemaGetValType、xmlSchemaValueGetAsString、xmlStrdup、xmlSchemaCollapseString，操作全局量 LAB_0008b156、LAB_0008b18c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0008b11c
// 地址：0x8b11c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_0008b11c(int param_1,int param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int local_2c [2];

  local_2c[0] = 0;
  if (param_1 == 0) {
    return 0xffffffff;
  }
  iVar1 = xmlSchemaValueGetNext();
  *param_3 = 0;
  do {
    uVar2 = xmlSchemaGetValType(param_1);
    if (uVar2 < 3) {
      if (uVar2 == 0) goto LAB_0008b156;
LAB_0008b18c:
      iVar3 = xmlSchemaValueGetAsString(param_1);
      if (iVar3 == 0) {
        if (*param_3 == 0) {
LAB_0008b20a:
          if (iVar1 == 0) {
            iVar3 = xmlStrdup("");
            *param_3 = iVar3;
          }
        }
      }
      else {
        if (param_2 == 3) {
          local_2c[0] = xmlSchemaCollapseString();
        }
        else if (param_2 == 2) {
          local_2c[0] = xmlSchemaWhiteSpaceReplace();
        }
        if (local_2c[0] == 0) {
          iVar4 = *param_3;
        }
        else {
          iVar4 = *param_3;
          iVar3 = local_2c[0];
        }
        if (iVar4 == 0) {
LAB_0008b1f0:
          iVar3 = xmlStrdup(iVar3);
          *param_3 = iVar3;
        }
        else {
LAB_0008b1ae:
          iVar4 = xmlStrcat(iVar4,&DAT_000cfb60);
          *param_3 = iVar4;
          iVar3 = xmlStrcat(iVar4,iVar3);
          *param_3 = iVar3;
        }
      }
      if (local_2c[0] == 0) goto LAB_0008b174;
      (*xmlFree)();
      local_2c[0] = 0;
      param_1 = xmlSchemaValueGetNext(param_1);
    }
    else {
      if (uVar2 == 0x2e) goto LAB_0008b18c;
LAB_0008b156:
      iVar3 = xmlSchemaGetCanonValue(param_1,local_2c);
      if (iVar3 == -1) {
        if (local_2c[0] == 0) {
          if (*param_3 == 0) {
            return 0xffffffff;
          }
        }
        else {
          (*xmlFree)();
          if (*param_3 == 0) goto LAB_0008b252;
        }
        (*xmlFree)();
LAB_0008b252:
        if (local_2c[0] == 0) {
          return 0xffffffff;
        }
        (*xmlFree)();
        return 0xffffffff;
      }
      iVar4 = *param_3;
      iVar3 = local_2c[0];
      if (iVar4 == 0) {
        if (local_2c[0] == 0) goto LAB_0008b20a;
        goto LAB_0008b1f0;
      }
      if (local_2c[0] != 0) goto LAB_0008b1ae;
LAB_0008b174:
      param_1 = xmlSchemaValueGetNext(param_1);
    }
    if (param_1 == 0) {
      return 0;
    }
  } while( true );
}
