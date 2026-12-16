// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStrEqual、FUN_0007b70c、FUN_0007612c、FUN_00076718、FUN_00078e9c，使用字符串 "xpath"，并访问全局量 DAT_000c01d0，根据条件分支处理。
// 名称：FUN_0007bb08
// 地址：0x7bb08
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 * FUN_0007bb08(int param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;

  for (iVar8 = *(int *)(param_3 + 0x2c); iVar8 != 0; iVar8 = *(int *)(iVar8 + 0x18)) {
    if (*(int *)(iVar8 + 0x24) == 0) {
      iVar2 = xmlStrEqual(*(undefined4 *)(iVar8 + 8),&DAT_000c01d0);
      if ((iVar2 == 0) && (iVar2 = xmlStrEqual(*(undefined4 *)(iVar8 + 8),"xpath"), iVar2 == 0)) {
LAB_0007bb6c:
        FUN_0007b70c(param_1,iVar8);
      }
    }
    else {
      iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar8 + 0x24) + 8),
                          "http://www.w3.org/2001/XMLSchema");
      if (iVar2 != 0) goto LAB_0007bb6c;
    }
  }
  puVar1 = (undefined4 *)(*xmlMalloc)(0x14);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0007612c(param_1,"allocating a \'selector\' of an identity-constraint definition",0);
    return (undefined4 *)0x0;
  }
  *puVar1 = 0;
  puVar1[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puVar1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar1[3] = 0;
  puVar1[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iVar8 = FUN_00076718(param_3,"xpath");
  if (iVar8 == 0) {
    FUN_00078e9c(param_1,param_3,"name");
  }
  else {
    iVar2 = FUN_00077a78(param_1 + 0x50,iVar8);
    puVar1[3] = iVar2;
    if (iVar2 == 0) {
      pcVar9 = "The XPath expression of the selector is not valid";
      uVar3 = 0;
    }
    else {
      iVar4 = xmlGetNsList(*(undefined4 *)(iVar8 + 0x20),*(undefined4 *)(iVar8 + 0x14));
      iVar2 = 0;
      iVar5 = 0;
      if (iVar4 != 0) {
        for (; *(int *)(iVar4 + iVar2 * 4) != 0; iVar2 = iVar2 + 1) {
        }
        iVar5 = (*xmlMalloc)(iVar2 * 8 + 4);
        if (iVar5 == 0) {
          FUN_0007612c(param_1,"allocating a namespace array");
          (*xmlFree)(iVar4);
          FUN_00076a54(param_1,iVar8,0xbfd,
                       "Internal error: xmlSchemaParseIDCSelectorAndField, validating the XPath expression of a IDC selector.\n"
                       ,0,0);
          goto LAB_0007bbb2;
        }
        for (iVar6 = 0; iVar2 != iVar6; iVar6 = iVar6 + 1) {
          iVar7 = *(int *)(iVar4 + iVar6 * 4);
          *(undefined4 *)(iVar5 + iVar6 * 8) = *(undefined4 *)(iVar7 + 8);
          *(undefined4 *)(iVar5 + 4 + iVar6 * 8) = *(undefined4 *)(iVar7 + 0xc);
        }
        *(undefined4 *)(iVar5 + iVar2 * 8) = 0;
        (*xmlFree)(iVar4);
      }
      if (param_4 == 0) {
        uVar3 = 2;
      }
      else {
        uVar3 = 4;
      }
      uVar3 = xmlPatterncompile(puVar1[3],0,uVar3,iVar5);
      puVar1[4] = uVar3;
      if (iVar5 != 0) {
        (*xmlFree)(iVar5);
      }
      if (puVar1[4] != 0) goto LAB_0007bbb2;
      uVar3 = puVar1[3];
      pcVar9 = "The XPath expression \'%s\' could not be compiled";
    }
    FUN_0007925c(param_1,0xbdd,0,iVar8,pcVar9,uVar3);
  }
LAB_0007bbb2:
  FUN_0007b6e8(param_1,param_3);
  iVar8 = *(int *)(param_3 + 0xc);
  if (iVar8 != 0) {
    if (((*(int *)(iVar8 + 0x24) != 0) &&
        (iVar2 = xmlStrEqual(*(undefined4 *)(iVar8 + 8),"annotation"), iVar2 != 0)) &&
       (iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar8 + 0x24) + 8),
                            "http://www.w3.org/2001/XMLSchema"), iVar2 != 0)) {
      uVar3 = FUN_0007b788(param_1,iVar8,1);
      FUN_00079274(param_2,uVar3);
      iVar8 = *(int *)(iVar8 + 0x18);
      if (iVar8 == 0) {
        return puVar1;
      }
    }
    FUN_000790e8(param_1,0xbd9,param_3,iVar8,0,"(annotation?)");
  }
  return puVar1;
}
