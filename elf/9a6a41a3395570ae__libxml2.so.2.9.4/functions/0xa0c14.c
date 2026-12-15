// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0008dfb8、FUN_0008dcbc、xmlSchemaGetFreshElemInfo、xmlSchemaValidatorPushElem、xmlSAX2GetLineNumber，使用字符串 "xmlSchemaValidatorPushElem"，并访问全局量 LAB_000a0db2，根据条件分支处理。
// 名称：FUN_000a0c14
// 地址：0xa0c14
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_000a0c14(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 int param_6,int param_7,undefined4 param_8,undefined4 *param_9)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  undefined4 *puVar9;

  iVar4 = *(int *)(param_1 + 0x60) + 1;
  *(int *)(param_1 + 0x60) = iVar4;
  if (*(int *)(param_1 + 0xb0) <= iVar4 && *(int *)(param_1 + 0xb0) != -1) {
    return;
  }
  iVar4 = FUN_0008dfb8();
  *(int *)(param_1 + 0x6c) = iVar4;
  if (iVar4 == 0) {
    FUN_0008dcbc(param_1,"xmlSchemaValidatorPushElem","calling xmlSchemaGetFreshElemInfo()");
    FUN_0008dcbc(param_1,"xmlSchemaSAXHandleStartElementNs","calling xmlSchemaValidatorPushElem()");
  }
  else {
    *(undefined4 *)(param_1 + 0xa8) = 0;
    uVar1 = xmlSAX2GetLineNumber(*(undefined4 *)(param_1 + 0x28));
    *(undefined4 *)(iVar4 + 0x10) = param_4;
    *(uint *)(iVar4 + 0x20) = *(uint *)(iVar4 + 0x20) | 0x20;
    *(undefined4 *)(iVar4 + 8) = uVar1;
    *(undefined4 *)(iVar4 + 0xc) = param_2;
    if (0 < param_5) {
      puVar2 = *(undefined4 **)(iVar4 + 0x40);
      iVar8 = 0;
      do {
        if (puVar2 == (undefined4 *)0x0) {
          puVar2 = (undefined4 *)(*xmlMalloc)(0x28);
          *(undefined4 **)(iVar4 + 0x40) = puVar2;
          if (puVar2 == (undefined4 *)0x0) {
            pcVar7 = "allocating namespace bindings for SAX validation";
LAB_000a0db2:
            *(undefined4 *)(param_1 + 0x34) = 0x71a;
            *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
            __xmlSimpleError(0x11,2,0,0,pcVar7);
            goto LAB_000a0d3c;
          }
          iVar3 = 1;
          iVar5 = 4;
          *(undefined4 *)(iVar4 + 0x44) = 0;
          *(undefined4 *)(iVar4 + 0x48) = 5;
          puVar9 = puVar2;
        }
        else {
          iVar6 = *(int *)(iVar4 + 0x44);
          iVar3 = *(int *)(iVar4 + 0x48);
          if (iVar6 < iVar3) {
            iVar3 = iVar6 + 1;
            iVar5 = iVar6 * 8 + 4;
            puVar9 = puVar2 + iVar6 * 2;
          }
          else {
            *(int *)(iVar4 + 0x48) = iVar3 << 1;
            puVar2 = (undefined4 *)(*xmlRealloc)(puVar2,iVar3 << 4);
            *(undefined4 **)(iVar4 + 0x40) = puVar2;
            if (puVar2 == (undefined4 *)0x0) {
              pcVar7 = "re-allocating namespace bindings for SAX validation";
              goto LAB_000a0db2;
            }
            iVar6 = *(int *)(iVar4 + 0x44);
            iVar3 = iVar6 + 1;
            iVar5 = iVar6 * 8 + 4;
            puVar9 = puVar2 + iVar6 * 2;
          }
        }
        *puVar9 = *(undefined4 *)(param_6 + iVar8 * 8);
        pcVar7 = *(char **)(param_6 + 4 + iVar8 * 8);
        if (*pcVar7 == '\0') {
          *(undefined4 *)((int)puVar2 + iVar5) = 0;
        }
        else {
          *(char **)((int)puVar2 + iVar5) = pcVar7;
        }
        iVar8 = iVar8 + 1;
        *(int *)(iVar4 + 0x44) = iVar3;
      } while (param_5 != iVar8);
    }
    if (0 < param_7) {
      iVar8 = 0;
      do {
        iVar8 = iVar8 + 5;
        uVar1 = xmlStringLenDecodeEntities
                          (*(undefined4 *)(param_1 + 0x28),param_9[3],param_9[4] - param_9[3],1,0,0,
                           0);
        iVar3 = FUN_0008f928(param_1,0,*(undefined4 *)(iVar4 + 8),*param_9,param_9[2],uVar1);
        if (iVar3 == -1) {
          FUN_0008dcbc(param_1,"xmlSchemaSAXHandleStartElementNs",
                       "calling xmlSchemaValidatorPushAttribute()");
          goto LAB_000a0d3c;
        }
        param_9 = param_9 + 5;
      } while (iVar8 != param_7 * 5);
    }
    iVar4 = FUN_0009f478(param_1);
    if (iVar4 != -1) {
      return;
    }
    FUN_0008dcbc(param_1,"xmlSchemaSAXHandleStartElementNs","calling xmlSchemaValidateElem()");
  }
LAB_000a0d3c:
  *(undefined4 *)(param_1 + 0x34) = 0xffffffff;
  xmlStopParser(*(undefined4 *)(param_1 + 0x28));
  return;
}
