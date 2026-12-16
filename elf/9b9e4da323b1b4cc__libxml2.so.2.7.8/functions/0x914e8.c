// 功能：实现 xmlTextReaderSchemaValidateCtxt：检查条件或比较数据并返回判断结果；调用 block、xmlSchemaSAXUnplug、xmlSchemaFreeValidCtxt、xmlSchemaFree、xmlSchemaSAXPlug，操作全局量 LAB_0008f09e_1、LAB_0008f00c_1，根据条件分支处理，读写参数对象字段。
// 名称：xmlTextReaderSchemaValidateCtxt
// 地址：0x914e8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0008f4f8) */
/* WARNING: Removing unreachable block (ram,0x0008f550) */
/* WARNING: Removing unreachable block (ram,0x0008f55c) */
/* WARNING: Removing unreachable block (ram,0x0008f56a) */
/* WARNING: Removing unreachable block (ram,0x0008f582) */
/* WARNING: Removing unreachable block (ram,0x0008f59c) */
/* WARNING: Removing unreachable block (ram,0x0008f5ac) */
/* WARNING: Removing unreachable block (ram,0x0008f58e) */

undefined4
xmlTextReaderSchemaValidateCtxt(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if ((param_1 != (int *)0x0) && ((param_2 == 0 || ((*param_1 == 0 && (param_1[5] != 0)))))) {
    if (param_1[0x25] != 0) {
      xmlSchemaSAXUnplug();
      param_1[0x25] = 0;
    }
    if (param_1[0x22] != 0) {
      if (param_1[0x23] == 0) {
        xmlSchemaFreeValidCtxt();
      }
      param_1[0x22] = 0;
    }
    param_1[0x23] = 0;
    if (param_1[0x21] != 0) {
      xmlSchemaFree();
      param_1[0x21] = 0;
    }
    if (param_2 == 0) {
      return 0;
    }
    param_1[0x22] = param_2;
    param_1[0x23] = 1;
    iVar1 = xmlSchemaSAXPlug(param_2,param_1[5],param_1[5] + 4,1,param_4);
    param_1[0x25] = iVar1;
    if (iVar1 != 0) {
      if (param_1[0x1b] != 0) {
        xmlSchemaSetValidErrors(param_1[0x22],&LAB_0008f09e_1,&LAB_0008f00c_1,param_1);
      }
      if (param_1[0x2f] != 0) {
        xmlSchemaSetValidStructuredErrors(param_1[0x22],&DAT_0008ebd1,param_1);
      }
      param_1[0x24] = 0;
      param_1[2] = 4;
      return 0;
    }
    param_1[0x22] = 0;
    param_1[0x23] = 0;
  }
  return 0xffffffff;
}
