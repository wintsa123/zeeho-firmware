// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlValidateQName、FUN_00079a40、xmlSchemaQNameExpand、xmlSplitQName2、xmlDictLookup，使用字符串 "xmlSchemaValidateElementByDeclaration"，并访问全局量 LAB_00085970，根据条件分支处理。
// 名称：FUN_0008592c
// 地址：0x8592c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_0008592c(int param_1,int param_2,int *param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int local_2c [2];

  uVar5 = *(undefined4 *)(param_2 + 0x14);
  *(int *)(param_1 + 0x68) = param_2;
  iVar1 = xmlValidateQName(uVar5,1);
  if (iVar1 == -1) {
    FUN_00079a40(param_1,"xmlSchemaValidateElementByDeclaration",
                 "calling xmlSchemaQNameExpand() to validate the attribute \'xsi:type\'");
    uVar4 = 0xffffffff;
  }
  else if (iVar1 < 1) {
    iVar1 = xmlSplitQName2(uVar5,local_2c);
    if (iVar1 == 0) {
      uVar4 = xmlDictLookup(*(undefined4 *)(param_1 + 0x98),uVar5,0xffffffff);
    }
    else {
      uVar4 = xmlDictLookup(*(undefined4 *)(param_1 + 0x98),iVar1,0xffffffff);
      (*xmlFree)(iVar1);
    }
    iVar1 = FUN_00079a48(param_1,local_2c[0]);
    if ((local_2c[0] == 0) || ((*xmlFree)(), iVar1 != 0)) {
      local_2c[0] = FUN_00076bcc(*(undefined4 *)(param_1 + 0x14),uVar4,iVar1);
      *param_3 = local_2c[0];
      if (local_2c[0] == 0) {
        uVar5 = xmlSchemaGetBuiltInType(0x15);
        uVar4 = FUN_00076268(local_2c,iVar1,uVar4);
        FUN_0007bdf8(param_1,0x73b,0,uVar5,
                     "The QName value \'%s\' of the xsi:type attribute does not resolve to a type definition"
                     ,uVar4,0);
        if (local_2c[0] != 0) {
          (*xmlFree)();
        }
        uVar4 = *(undefined4 *)(param_1 + 0x30);
      }
      else {
        if (param_4 != 0) {
          iVar1 = *(int *)(param_4 + 0x1c);
          if (*(int *)(param_4 + 0x30) << 0x14 < 0) {
            uVar3 = 2;
          }
          else {
            uVar3 = 0;
            if ((*(uint *)(iVar1 + 0x30) & 0x40000) != 0) {
              uVar3 = 2;
            }
          }
          if ((*(int *)(param_4 + 0x30) << 0x13 < 0) || (*(int *)(iVar1 + 0x30) << 0xc < 0)) {
            uVar3 = uVar3 | 1;
          }
          iVar1 = FUN_000854a8(param_1,local_2c[0],iVar1,uVar3);
          if (iVar1 != 0) {
            local_2c[0] = 0;
            uVar5 = FUN_00076268(local_2c,*(undefined4 *)(*param_3 + 0x70),
                                 *(undefined4 *)(*param_3 + 8));
            FUN_0007bdf8(param_1,0x73c,0,0,
                         "The type definition \'%s\', specified by xsi:type, is blocked or not validly derived from the type definition of the element declaration"
                         ,uVar5,0);
            if (local_2c[0] != 0) {
              (*xmlFree)();
            }
            uVar4 = *(undefined4 *)(param_1 + 0x30);
            *param_3 = 0;
            goto LAB_00085970;
          }
        }
        uVar4 = 0;
      }
    }
    else {
      uVar2 = xmlSchemaGetBuiltInType(0x15);
      uVar4 = 2;
      FUN_0007bdf8(param_1,0x720,0,uVar2,
                   "The QName value \'%s\' has no corresponding namespace declaration in scope",
                   uVar5,0);
    }
  }
  else {
    uVar4 = 1;
    uVar2 = xmlSchemaGetBuiltInType(0x15);
    FUN_00079888(param_1,0x720,0,uVar5,uVar2);
  }
LAB_00085970:
  *(undefined4 *)(param_1 + 0x68) =
       *(undefined4 *)(*(int *)(param_1 + 0x60) + *(int *)(param_1 + 0x5c) * 4);
  return uVar4;
}
