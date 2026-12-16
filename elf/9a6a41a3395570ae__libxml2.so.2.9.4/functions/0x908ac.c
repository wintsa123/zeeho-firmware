// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __xmlSimpleError、xmlStrEqual、FUN_0008ccec、FUN_0008dc04、xmlSchemaGetBuiltInType，使用字符串 "allocating annotation"，并访问全局量 DAT_000df924，根据条件分支处理。
// 名称：FUN_000908ac
// 地址：0x908ac
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined8 * FUN_000908ac(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  undefined8 *local_34;

  if (param_2 == 0 || param_1 == 0) {
    return (undefined8 *)0x0;
  }
  if (param_3 == 0) {
    local_34 = (undefined8 *)0x0;
  }
  else {
    local_34 = (undefined8 *)(*xmlMalloc)(8);
    if (local_34 == (undefined8 *)0x0) {
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
      __xmlSimpleError(0x10,2,param_2,0,"allocating annotation");
    }
    else {
      *local_34 = 0;
      *(int *)((int)local_34 + 4) = param_2;
    }
  }
  for (iVar4 = *(int *)(param_2 + 0x2c); iVar4 != 0; iVar4 = *(int *)(iVar4 + 0x18)) {
    while (iVar3 = *(int *)(iVar4 + 0x24), iVar3 == 0) {
      iVar3 = xmlStrEqual(*(undefined4 *)(iVar4 + 8),&DAT_000df924);
      if (iVar3 == 0) goto LAB_000908e6;
      iVar3 = *(int *)(iVar4 + 0x24);
      if (iVar3 != 0) break;
      iVar4 = *(int *)(iVar4 + 0x18);
      if (iVar4 == 0) goto LAB_00090910;
    }
    iVar3 = xmlStrEqual(*(undefined4 *)(iVar3 + 8),"http://www.w3.org/2001/XMLSchema");
    if (iVar3 != 0) {
LAB_000908e6:
      FUN_0008ccec(param_1,iVar4);
    }
  }
LAB_00090910:
  FUN_0008dc04(param_1,param_2);
  iVar4 = *(int *)(param_2 + 0xc);
  if (iVar4 != 0) {
    bVar5 = false;
    do {
      while (*(int *)(iVar4 + 0x24) != 0) {
        iVar3 = xmlStrEqual(*(undefined4 *)(iVar4 + 8),"appinfo");
        if ((iVar3 == 0) ||
           (iVar3 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar4 + 0x24) + 8),
                                "http://www.w3.org/2001/XMLSchema"), iVar3 == 0)) {
          if ((*(int *)(iVar4 + 0x24) == 0) ||
             ((iVar3 = xmlStrEqual(*(undefined4 *)(iVar4 + 8),"documentation"), iVar3 == 0 ||
              (iVar3 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar4 + 0x24) + 8),
                                   "http://www.w3.org/2001/XMLSchema"), iVar3 == 0)))) break;
          iVar3 = *(int *)(iVar4 + 0x2c);
          if (iVar3 != 0) {
LAB_000909a6:
            do {
              if (*(int *)(iVar3 + 0x24) == 0) {
                iVar1 = xmlStrEqual(*(undefined4 *)(iVar3 + 8),"source");
                if (iVar1 != 0) {
LAB_000909a2:
                  iVar3 = *(int *)(iVar3 + 0x18);
                  if (iVar3 == 0) break;
                  goto LAB_000909a6;
                }
                FUN_0008ccec(param_1,iVar3);
              }
              else {
                iVar1 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar3 + 0x24) + 8),
                                    "http://www.w3.org/2001/XMLSchema");
                if (iVar1 == 0) {
                  iVar1 = xmlStrEqual(*(undefined4 *)(iVar3 + 8),"lang");
                  if ((iVar1 == 0) ||
                     (iVar1 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar3 + 0x24) + 8),
                                          "http://www.w3.org/XML/1998/namespace"), iVar1 != 0))
                  goto LAB_000909a2;
                  FUN_0008ccec(param_1,iVar3);
                }
                else {
                  FUN_0008ccec(param_1,iVar3);
                }
              }
              iVar3 = *(int *)(iVar3 + 0x18);
            } while (iVar3 != 0);
            iVar3 = *(int *)(iVar4 + 0x2c);
            if (iVar3 != 0) {
              do {
                if (((*(int *)(iVar3 + 0x24) != 0) &&
                    (iVar1 = xmlStrEqual(*(undefined4 *)(iVar3 + 8),"lang"), iVar1 != 0)) &&
                   (iVar1 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar3 + 0x24) + 8),
                                        "http://www.w3.org/XML/1998/namespace"), iVar1 != 0)) {
                  uVar2 = xmlSchemaGetBuiltInType(0x11);
                  FUN_0008fc5c(param_1,iVar3,uVar2,0);
                  break;
                }
                iVar3 = *(int *)(iVar3 + 0x18);
              } while (iVar3 != 0);
            }
          }
          iVar4 = *(int *)(iVar4 + 0x18);
          goto joined_r0x00090962;
        }
        for (iVar3 = *(int *)(iVar4 + 0x2c); iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x18)) {
          while (iVar1 = *(int *)(iVar3 + 0x24), iVar1 == 0) {
            iVar1 = xmlStrEqual(*(undefined4 *)(iVar3 + 8),"source");
            if (iVar1 == 0) goto LAB_00090a5a;
            iVar1 = *(int *)(iVar3 + 0x24);
            if (iVar1 != 0) break;
            iVar3 = *(int *)(iVar3 + 0x18);
            if (iVar3 == 0) goto LAB_00090a84;
          }
          iVar1 = xmlStrEqual(*(undefined4 *)(iVar1 + 8),"http://www.w3.org/2001/XMLSchema");
          if (iVar1 != 0) {
LAB_00090a5a:
            FUN_0008ccec(param_1,iVar3);
          }
        }
LAB_00090a84:
        uVar2 = xmlSchemaGetBuiltInType(0x1d);
        FUN_0008fca4(param_1,iVar4,"source",uVar2,0);
        iVar4 = *(int *)(iVar4 + 0x18);
        if (iVar4 == 0) {
          return local_34;
        }
      }
      if (!bVar5) {
        FUN_0009081c(param_1,0xbd9,param_2,iVar4,0,"(appinfo | documentation)*");
      }
      iVar4 = *(int *)(iVar4 + 0x18);
      bVar5 = true;
joined_r0x00090962:
    } while (iVar4 != 0);
  }
  return local_34;
}
