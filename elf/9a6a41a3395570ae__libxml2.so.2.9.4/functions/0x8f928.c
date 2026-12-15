// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008e0dc、FUN_0008dcbc、xmlSchemaGetFreshAttrInfo、xmlStrEqual，使用字符串 "xmlSchemaPushAttribute"，并访问全局量 DAT_000d413c，根据条件分支处理。
// 名称：FUN_0008f928
// 地址：0x8f928
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4
FUN_0008f928(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
            undefined4 param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;

  iVar1 = FUN_0008e0dc();
  if (iVar1 == 0) {
    if (param_1 == 0) {
      return 0xffffffff;
    }
    FUN_0008dcbc(param_1,"xmlSchemaPushAttribute","calling xmlSchemaGetFreshAttrInfo()");
    return 0xffffffff;
  }
  *(undefined4 *)(iVar1 + 4) = param_2;
  *(undefined4 *)(iVar1 + 8) = param_3;
  *(undefined4 *)(iVar1 + 0xc) = param_4;
  *(int *)(iVar1 + 0x10) = param_5;
  *(undefined4 *)(iVar1 + 0x2c) = 1;
  if (param_5 != 0) {
    iVar2 = xmlStrEqual(param_4,&DAT_000d413c);
    if (iVar2 == 0) {
      iVar2 = xmlStrEqual(param_4,"type");
      if (iVar2 == 0) {
        iVar2 = xmlStrEqual(param_4,"schemaLocation");
        if (iVar2 == 0) {
          iVar2 = xmlStrEqual(param_4,"noNamespaceSchemaLocation");
          if (iVar2 == 0) {
            iVar2 = xmlStrEqual(*(undefined4 *)(iVar1 + 0x10),"http://www.w3.org/2000/xmlns/");
            if (iVar2 != 0) {
              uVar4 = *(uint *)(iVar1 + 0x20);
              uVar3 = 5;
LAB_0008fa16:
              *(undefined4 *)(iVar1 + 0x30) = uVar3;
              *(uint *)(iVar1 + 0x20) = uVar4 | 2;
              *(undefined4 *)(iVar1 + 0x14) = param_6;
              goto LAB_0008f9b6;
            }
          }
          else {
            iVar2 = xmlStrEqual(*(undefined4 *)(iVar1 + 0x10),
                                "http://www.w3.org/2001/XMLSchema-instance");
            if (iVar2 != 0) {
              uVar4 = *(uint *)(iVar1 + 0x20);
              uVar3 = 4;
              goto LAB_0008fa16;
            }
          }
        }
        else {
          iVar2 = xmlStrEqual(*(undefined4 *)(iVar1 + 0x10),
                              "http://www.w3.org/2001/XMLSchema-instance");
          if (iVar2 != 0) {
            uVar4 = *(uint *)(iVar1 + 0x20);
            uVar3 = 3;
            goto LAB_0008fa16;
          }
        }
      }
      else {
        iVar2 = xmlStrEqual(*(undefined4 *)(iVar1 + 0x10),
                            "http://www.w3.org/2001/XMLSchema-instance");
        if (iVar2 != 0) {
          *(undefined4 *)(iVar1 + 0x30) = 1;
          *(undefined4 *)(iVar1 + 0x14) = param_6;
          *(uint *)(iVar1 + 0x20) = *(uint *)(iVar1 + 0x20) | 2;
          goto LAB_0008f9b6;
        }
      }
    }
    else {
      iVar2 = xmlStrEqual(*(undefined4 *)(iVar1 + 0x10),"http://www.w3.org/2001/XMLSchema-instance")
      ;
      if (iVar2 != 0) {
        *(undefined4 *)(iVar1 + 0x30) = 2;
        *(undefined4 *)(iVar1 + 0x14) = param_6;
        *(uint *)(iVar1 + 0x20) = *(uint *)(iVar1 + 0x20) | 2;
        *(undefined4 *)(iVar1 + 0x2c) = 0x11;
        return 0;
      }
    }
  }
  *(undefined4 *)(iVar1 + 0x14) = param_6;
  *(uint *)(iVar1 + 0x20) = *(uint *)(iVar1 + 0x20) | 2;
  if (*(int *)(iVar1 + 0x30) == 0) {
    return 0;
  }
LAB_0008f9b6:
  *(undefined4 *)(iVar1 + 0x2c) = 0x11;
  return 0;
}
