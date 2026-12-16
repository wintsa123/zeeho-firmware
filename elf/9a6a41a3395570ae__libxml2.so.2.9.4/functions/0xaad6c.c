// 功能：实现 xmlTextReaderSchemaValidateCtxt：检查条件或比较数据并返回判断结果；调用 block、xmlSchemaSAXUnplug、xmlSchemaFreeValidCtxt、xmlSchemaFree、xmlSchemaSAXPlug，操作全局量 LAB_000a893c_1、LAB_000a87d0_1，根据条件分支处理。
// 名称：xmlTextReaderSchemaValidateCtxt
// 地址：0xaad6c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000a89b6) */
/* WARNING: Removing unreachable block (ram,0x000a8a0a) */
/* WARNING: Removing unreachable block (ram,0x000a8a16) */
/* WARNING: Removing unreachable block (ram,0x000a8a24) */
/* WARNING: Removing unreachable block (ram,0x000a8a3e) */
/* WARNING: Removing unreachable block (ram,0x000a8ae0) */
/* WARNING: Removing unreachable block (ram,0x000a8a4c) */
/* WARNING: Removing unreachable block (ram,0x000a8aee) */

undefined4
xmlTextReaderSchemaValidateCtxt(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (param_1 == (int *)0x0) {
    return 0xffffffff;
  }
  if ((param_2 != 0) && ((*param_1 != 0 || (param_1[5] == 0)))) {
    return 0xffffffff;
  }
  if (param_1[0x26] != 0) {
    xmlSchemaSAXUnplug();
    param_1[0x26] = 0;
  }
  if (param_1[0x23] != 0) {
    if (param_1[0x24] == 0) {
      xmlSchemaFreeValidCtxt();
    }
    param_1[0x23] = 0;
  }
  param_1[0x24] = 0;
  if (param_1[0x22] != 0) {
    xmlSchemaFree();
    param_1[0x22] = 0;
  }
  if (param_2 != 0) {
    param_1[0x23] = param_2;
    param_1[0x24] = 1;
    iVar1 = xmlSchemaSAXPlug(param_2,param_1[5],param_1[5] + 4,1,param_4);
    param_1[0x26] = iVar1;
    if (iVar1 == 0) {
      param_1[0x23] = 0;
      param_1[0x24] = 0;
      return 0xffffffff;
    }
    xmlSchemaValidateSetLocator(param_1[0x23],&LAB_000a893c_1,param_1);
    if (param_1[0x1b] != 0) {
      xmlSchemaSetValidErrors(param_1[0x23],&LAB_000a87d0_1,&LAB_000a8730_1,param_1);
    }
    if (param_1[0x30] != 0) {
      xmlSchemaSetValidStructuredErrors(param_1[0x23],&LAB_000a8878_1,param_1);
    }
    param_1[0x25] = 0;
    param_1[2] = 4;
  }
  return 0;
}
