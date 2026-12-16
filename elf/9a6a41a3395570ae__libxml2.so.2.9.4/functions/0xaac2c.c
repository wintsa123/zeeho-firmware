// 功能：实现 xmlTextReaderSetSchema：设置、写入或发送数据；调用 xmlSchemaSAXUnplug、xmlSchemaFreeValidCtxt、xmlSchemaFree、xmlSchemaNewValidCtxt、xmlSchemaSAXPlug，操作全局量 LAB_000a893c_1、LAB_000a87d0_1，根据条件分支处理，读写参数对象字段。
// 名称：xmlTextReaderSetSchema
// 地址：0xaac2c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlTextReaderSetSchema(int *param_1,int param_2)

{
  int iVar1;

  if (param_1 != (int *)0x0) {
    if (param_2 == 0) {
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
      if (param_1[0x22] == 0) {
        return 0;
      }
      xmlSchemaFree();
      param_1[0x22] = 0;
      return 0;
    }
    if (*param_1 == 0) {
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
      iVar1 = xmlSchemaNewValidCtxt(param_2);
      param_1[0x23] = iVar1;
      if (iVar1 == 0) {
        xmlSchemaFree(param_1[0x22]);
        param_1[0x22] = 0;
        return 0xffffffff;
      }
      iVar1 = xmlSchemaSAXPlug(iVar1,param_1[5],param_1[5] + 4);
      param_1[0x26] = iVar1;
      if (iVar1 == 0) {
        xmlSchemaFree(param_1[0x22]);
        param_1[0x22] = 0;
        xmlSchemaFreeValidCtxt(param_1[0x23]);
        param_1[0x23] = 0;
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
      return 0;
    }
  }
  return 0xffffffff;
}
