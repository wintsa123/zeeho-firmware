// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0008aaa4、FUN_00090578、xmlSchemaGetBuiltInType、FUN_0008fc5c、__xmlSimpleError，使用字符串 "name"，并访问全局量 DAT_000df924，根据条件分支处理。
// 名称：FUN_00096198
// 地址：0x96198
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * FUN_00096198(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  int local_34;
  int local_30;
  int local_2c [2];

  local_30 = 0;
  local_2c[0] = 0;
  if (param_1 != 0 && (param_2 != 0 && param_3 != 0)) {
    iVar4 = FUN_0008aaa4(param_3,"name");
    if (iVar4 == 0) {
      FUN_00090578(param_1,param_3,"name");
      return (undefined4 *)0x0;
    }
    uVar5 = xmlSchemaGetBuiltInType(0x16);
    iVar4 = FUN_0008fc5c(param_1,iVar4,uVar5,&local_34);
    if ((iVar4 == 0) && (uVar5 = *(undefined4 *)(param_1 + 0x70), local_34 != 0)) {
      puVar6 = (undefined4 *)(*xmlMalloc)(0x3c);
      if (puVar6 == (undefined4 *)0x0) {
        *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
        __xmlSimpleError(0x10,2,0,0,"allocating attribute group");
        return (undefined4 *)0x0;
      }
      uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      puVar6[1] = 0;
      puVar6[2] = uVar1;
      puVar6[3] = uVar2;
      puVar6[4] = uVar3;
      puVar6[5] = 0;
      puVar6[6] = uVar1;
      puVar6[7] = uVar2;
      puVar6[8] = uVar3;
      puVar6[9] = 0;
      puVar6[10] = uVar1;
      puVar6[0xb] = uVar2;
      puVar6[0xc] = uVar3;
      puVar6[0xd] = 0;
      puVar6[0xe] = uVar1;
      iVar4 = *(int *)(param_1 + 100);
      puVar6[2] = local_34;
      puVar6[0xd] = uVar5;
      puVar6[8] = param_3;
      *puVar6 = 0x10;
      puVar6[9] = 2;
      if (iVar4 != 0) {
        iVar4 = FUN_0008bd5c(param_1,*(undefined4 *)(param_1 + 0x74),puVar6,local_34,uVar5);
        *(int *)(param_1 + 0x78) = iVar4;
        if (iVar4 == 0) {
          (*xmlFree)(puVar6);
          return (undefined4 *)0x0;
        }
        *(undefined4 *)(param_1 + 0x7c) = 0;
      }
      FUN_0008bb3c(*(int *)(*(int *)(param_1 + 0x1c) + 0x10) + 0x2c,5,puVar6);
      FUN_0008bb3c(*(int *)(param_1 + 0x1c) + 0x14,10,puVar6);
      iVar4 = *(int *)(param_3 + 0x2c);
joined_r0x00096272:
      if (iVar4 != 0) {
        do {
          if (*(int *)(iVar4 + 0x24) == 0) {
            iVar7 = xmlStrEqual(*(undefined4 *)(iVar4 + 8),"name");
            if ((iVar7 == 0) &&
               (iVar7 = xmlStrEqual(*(undefined4 *)(iVar4 + 8),&DAT_000df924), iVar7 == 0))
            goto LAB_000962b4;
          }
          else {
            iVar7 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar4 + 0x24) + 8),
                                "http://www.w3.org/2001/XMLSchema");
            if (iVar7 != 0) goto LAB_000962b4;
          }
          iVar4 = *(int *)(iVar4 + 0x18);
          if (iVar4 == 0) break;
        } while( true );
      }
      FUN_0008dc04(param_1,param_3);
      local_30 = *(int *)(param_3 + 0xc);
      if ((((local_30 != 0) && (*(int *)(local_30 + 0x24) != 0)) &&
          (iVar4 = xmlStrEqual(*(undefined4 *)(local_30 + 8),"annotation"), iVar4 != 0)) &&
         (iVar4 = xmlStrEqual(*(undefined4 *)(*(int *)(local_30 + 0x24) + 8),
                              "http://www.w3.org/2001/XMLSchema"), iVar4 != 0)) {
        uVar5 = FUN_000908ac(param_1,local_30,1);
        local_30 = *(int *)(local_30 + 0x18);
        puVar6[6] = uVar5;
      }
      iVar4 = FUN_00095640(param_1,param_2,&local_30,puVar6 + 0xe,0x10,local_2c);
      if (iVar4 != -1) {
        if (local_2c[0] != 0) {
          puVar6[9] = puVar6[9] | 0x10;
        }
        if (local_30 == 0) {
          return puVar6;
        }
        if (*(int *)(local_30 + 0x24) != 0) {
          iVar4 = xmlStrEqual(*(undefined4 *)(local_30 + 8),"anyAttribute");
          if ((iVar4 != 0) &&
             (iVar4 = xmlStrEqual(*(undefined4 *)(*(int *)(local_30 + 0x24) + 8),
                                  "http://www.w3.org/2001/XMLSchema"), iVar4 != 0)) {
            uVar5 = 0;
            if (local_30 != 0) {
              uVar5 = FUN_00090b68(param_1,param_2);
            }
            local_30 = *(int *)(local_30 + 0x18);
            puVar6[10] = uVar5;
          }
          if (local_30 == 0) {
            return puVar6;
          }
        }
        FUN_0009081c(param_1,0xbd9,param_3,local_30,0,
                     "(annotation?, ((attribute | attributeGroup)*, anyAttribute?))");
        return puVar6;
      }
    }
  }
  return (undefined4 *)0x0;
LAB_000962b4:
  FUN_0008ccec(param_1,iVar4);
  iVar4 = *(int *)(iVar4 + 0x18);
  goto joined_r0x00096272;
}
