// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00076718、FUN_00078e9c、xmlSchemaGetBuiltInType、FUN_0007a9cc、FUN_0007612c，使用字符串 "name"，并访问全局量 DAT_000c01d0，根据条件分支处理。
// 名称：FUN_0007ff40
// 地址：0x7ff40
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 * FUN_0007ff40(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int local_34;
  int local_30;
  int local_2c [2];

  local_30 = 0;
  local_2c[0] = 0;
  if (((param_1 != 0) && (param_2 != 0)) && (param_3 != 0)) {
    iVar1 = FUN_00076718(param_3,"name");
    if (iVar1 == 0) {
      FUN_00078e9c(param_1,param_3,"name");
      return (undefined4 *)0x0;
    }
    uVar2 = xmlSchemaGetBuiltInType(0x16);
    iVar1 = FUN_0007a9cc(param_1,iVar1,uVar2,&local_34);
    if ((iVar1 == 0) && (uVar2 = *(undefined4 *)(param_1 + 0x70), local_34 != 0)) {
      puVar3 = (undefined4 *)(*xmlMalloc)(0x3c);
      if (puVar3 == (undefined4 *)0x0) {
        FUN_0007612c(param_1,"allocating attribute group",0);
        return (undefined4 *)0x0;
      }
      memset(puVar3 + 1,0,0x38);
      *puVar3 = 0x10;
      puVar3[9] = 2;
      iVar1 = *(int *)(param_1 + 100);
      puVar3[2] = local_34;
      puVar3[0xd] = uVar2;
      puVar3[8] = param_3;
      if (iVar1 != 0) {
        iVar1 = FUN_00077282(param_1,*(undefined4 *)(param_1 + 0x74),puVar3,local_34,uVar2);
        *(int *)(param_1 + 0x78) = iVar1;
        if (iVar1 == 0) {
          (*xmlFree)(puVar3);
          return (undefined4 *)0x0;
        }
        *(undefined4 *)(param_1 + 0x7c) = 0;
      }
      FUN_000770b8(*(int *)(*(int *)(param_1 + 0x1c) + 0x10) + 0x2c,5,puVar3);
      FUN_000770b8(*(int *)(param_1 + 0x1c) + 0x14,10,puVar3);
      for (iVar1 = *(int *)(param_3 + 0x2c); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x18)) {
        if (*(int *)(iVar1 + 0x24) == 0) {
          iVar4 = xmlStrEqual(*(undefined4 *)(iVar1 + 8),"name");
          if ((iVar4 == 0) &&
             (iVar4 = xmlStrEqual(*(undefined4 *)(iVar1 + 8),&DAT_000c01d0), iVar4 == 0)) {
LAB_00080118:
            FUN_0007b70c(param_1,iVar1);
          }
        }
        else {
          iVar4 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar1 + 0x24) + 8),
                              "http://www.w3.org/2001/XMLSchema");
          if (iVar4 != 0) goto LAB_00080118;
        }
      }
      FUN_0007b6e8(param_1,param_3);
      local_30 = *(int *)(param_3 + 0xc);
      if ((((local_30 != 0) && (*(int *)(local_30 + 0x24) != 0)) &&
          (iVar1 = xmlStrEqual(*(undefined4 *)(local_30 + 8),"annotation"), iVar1 != 0)) &&
         (iVar1 = xmlStrEqual(*(undefined4 *)(*(int *)(local_30 + 0x24) + 8),
                              "http://www.w3.org/2001/XMLSchema"), iVar1 != 0)) {
        uVar2 = FUN_0007b788(param_1,local_30,1);
        local_30 = *(int *)(local_30 + 0x18);
        puVar3[6] = uVar2;
      }
      iVar1 = FUN_0007f534(param_1,param_2,&local_30,puVar3 + 0xe,0x10,local_2c);
      if (iVar1 != -1) {
        if (local_2c[0] != 0) {
          puVar3[9] = puVar3[9] | 0x10;
        }
        if (((local_30 != 0) && (*(int *)(local_30 + 0x24) != 0)) &&
           ((iVar1 = xmlStrEqual(*(undefined4 *)(local_30 + 8),"anyAttribute"), iVar1 != 0 &&
            (iVar1 = xmlStrEqual(*(undefined4 *)(*(int *)(local_30 + 0x24) + 8),
                                 "http://www.w3.org/2001/XMLSchema"), iVar1 != 0)))) {
          uVar2 = FUN_0007ba04(param_1,param_2,local_30);
          local_30 = *(int *)(local_30 + 0x18);
          puVar3[10] = uVar2;
        }
        if (local_30 == 0) {
          return puVar3;
        }
        FUN_000790e8(param_1,0xbd9,param_3,local_30,0,
                     "(annotation?, ((attribute | attributeGroup)*, anyAttribute?))");
        return puVar3;
      }
    }
  }
  return (undefined4 *)0x0;
}
