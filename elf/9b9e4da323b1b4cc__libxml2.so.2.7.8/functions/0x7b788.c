// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0007612c、xmlStrEqual、FUN_0007b70c、FUN_0007b6e8、FUN_000790e8，使用字符串 "allocating annotation"，并访问全局量 DAT_000c01d0，根据条件分支处理。
// 名称：FUN_0007b788
// 地址：0x7b788
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined8 * FUN_0007b788(int param_1,int param_2,int param_3)

{
  bool bVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;

  if (param_1 == 0) {
    puVar2 = (undefined8 *)0x0;
  }
  else if (param_2 == 0) {
    puVar2 = (undefined8 *)0x0;
  }
  else {
    puVar2 = (undefined8 *)0x0;
    if (param_3 != 0) {
      puVar2 = (undefined8 *)(*xmlMalloc)(8);
      if (puVar2 == (undefined8 *)0x0) {
        FUN_0007612c(param_1,"allocating annotation",param_2);
      }
      else {
        *puVar2 = 0;
        *(int *)((int)puVar2 + 4) = param_2;
      }
    }
    for (iVar7 = *(int *)(param_2 + 0x2c); iVar7 != 0; iVar7 = *(int *)(iVar7 + 0x18)) {
      if (((*(int *)(iVar7 + 0x24) == 0) &&
          (iVar3 = xmlStrEqual(*(undefined4 *)(iVar7 + 8),&DAT_000c01d0), iVar3 == 0)) ||
         ((*(int *)(iVar7 + 0x24) != 0 &&
          (iVar3 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar7 + 0x24) + 8),
                               "http://www.w3.org/2001/XMLSchema"), iVar3 != 0)))) {
        FUN_0007b70c(param_1,iVar7);
      }
    }
    FUN_0007b6e8(param_1,param_2);
    iVar7 = *(int *)(param_2 + 0xc);
    bVar1 = false;
    while (iVar7 != 0) {
      if (*(int *)(iVar7 + 0x24) == 0) {
LAB_0007b992:
        if (!bVar1) {
          FUN_000790e8(param_1,0xbd9,param_2,iVar7,0,"(appinfo | documentation)*");
        }
        iVar7 = *(int *)(iVar7 + 0x18);
        bVar1 = true;
      }
      else {
        iVar3 = xmlStrEqual(*(undefined4 *)(iVar7 + 8),"appinfo");
        if ((iVar3 == 0) ||
           (iVar3 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar7 + 0x24) + 8),
                                "http://www.w3.org/2001/XMLSchema"), iVar3 == 0)) {
          if ((*(int *)(iVar7 + 0x24) == 0) ||
             ((iVar3 = xmlStrEqual(*(undefined4 *)(iVar7 + 8),"documentation"), iVar3 == 0 ||
              (iVar3 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar7 + 0x24) + 8),
                                   "http://www.w3.org/2001/XMLSchema"), iVar3 == 0))))
          goto LAB_0007b992;
          for (iVar3 = *(int *)(iVar7 + 0x2c); iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x18)) {
            if (*(int *)(iVar3 + 0x24) == 0) {
              uVar4 = *(undefined4 *)(iVar3 + 8);
              pcVar6 = "source";
LAB_0007b928:
              iVar5 = xmlStrEqual(uVar4,pcVar6);
              if (iVar5 == 0) {
LAB_0007b93a:
                FUN_0007b70c(param_1,iVar3);
              }
            }
            else {
              iVar5 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar3 + 0x24) + 8),
                                  "http://www.w3.org/2001/XMLSchema");
              if (iVar5 != 0) goto LAB_0007b93a;
              iVar5 = xmlStrEqual(*(undefined4 *)(iVar3 + 8),"lang");
              if (iVar5 != 0) {
                pcVar6 = "http://www.w3.org/XML/1998/namespace";
                uVar4 = *(undefined4 *)(*(int *)(iVar3 + 0x24) + 8);
                goto LAB_0007b928;
              }
            }
          }
          for (iVar3 = *(int *)(iVar7 + 0x2c); iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x18)) {
            if (((*(int *)(iVar3 + 0x24) != 0) &&
                (iVar5 = xmlStrEqual(*(undefined4 *)(iVar3 + 8),"lang"), iVar5 != 0)) &&
               (iVar5 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar3 + 0x24) + 8),
                                    "http://www.w3.org/XML/1998/namespace"), iVar5 != 0)) {
              uVar4 = xmlSchemaGetBuiltInType(0x11);
              FUN_0007a9cc(param_1,iVar3,uVar4,0);
              break;
            }
          }
        }
        else {
          for (iVar3 = *(int *)(iVar7 + 0x2c); iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x18)) {
            if (((*(int *)(iVar3 + 0x24) == 0) &&
                (iVar5 = xmlStrEqual(*(undefined4 *)(iVar3 + 8),"source"), iVar5 == 0)) ||
               ((*(int *)(iVar3 + 0x24) != 0 &&
                (iVar5 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar3 + 0x24) + 8),
                                     "http://www.w3.org/2001/XMLSchema"), iVar5 != 0)))) {
              FUN_0007b70c(param_1,iVar3);
            }
          }
          uVar4 = xmlSchemaGetBuiltInType(0x1d);
          FUN_0007a9fe(param_1,iVar7,"source",uVar4,0);
        }
        iVar7 = *(int *)(iVar7 + 0x18);
      }
    }
  }
  return puVar2;
}
