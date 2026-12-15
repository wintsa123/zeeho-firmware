// 功能：实现 xmlSchemaValidateStream：检查条件或比较数据并返回判断结果；调用 xmlNewParserCtxt、xmlNewIOInputStream、inputPush、xmlSchemaSAXPlug、FUN_00088f10，操作全局量 LAB_000894ec，根据条件分支处理，读写参数对象字段。
// 名称：xmlSchemaValidateStream
// 地址：0x894a4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlSchemaValidateStream
              (int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;

  if (((param_1 == 0) || (param_2 == 0)) ||
     (uVar3 = param_4, puVar1 = (undefined4 *)xmlNewParserCtxt(), puVar1 == (undefined4 *)0x0)) {
    return -1;
  }
  uVar5 = *puVar1;
  *puVar1 = param_4;
  puVar1[1] = param_5;
  puVar1[0x46] = 1;
  iVar2 = xmlNewIOInputStream(puVar1,param_2,param_3,1,uVar3);
  if (iVar2 != 0) {
    inputPush(puVar1,iVar2);
    *(undefined4 **)(param_1 + 0x28) = puVar1;
    *(int *)(param_1 + 0x1c) = param_2;
    iVar2 = xmlSchemaSAXPlug(param_1,puVar1,puVar1 + 1);
    if (iVar2 != 0) {
      uVar3 = *puVar1;
      *(int *)(param_1 + 0x1c) = param_2;
      *(undefined4 *)(param_1 + 0x20) = param_3;
      *(undefined4 *)(param_1 + 0x24) = uVar3;
      *(uint *)(param_1 + 0x94) = *(uint *)(param_1 + 0x94) | 1;
      iVar4 = FUN_00088f10(param_1);
      if (((iVar4 == 0) && (*(int *)(*(int *)(param_1 + 0x28) + 0xc) == 0)) &&
         (iVar4 = *(int *)(*(int *)(param_1 + 0x28) + 0x54), iVar4 == 0)) {
        iVar4 = 1;
      }
      goto LAB_000894ec;
    }
  }
  iVar4 = -1;
  iVar2 = 0;
LAB_000894ec:
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  if (iVar2 != 0) {
    xmlSchemaSAXUnplug(iVar2);
  }
  *puVar1 = uVar5;
  xmlFreeParserCtxt(puVar1);
  return iVar4;
}
