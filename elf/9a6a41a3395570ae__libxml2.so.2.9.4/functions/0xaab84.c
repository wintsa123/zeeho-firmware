// 功能：实现 xmlTextReaderRelaxNGSetSchema：设置、写入或发送数据；调用 xmlRelaxNGFree、xmlRelaxNGFreeValidCtxt、xmlRelaxNGNewValidCtxt、xmlRelaxNGSetValidErrors、xmlRelaxNGSetValidStructuredErrors，操作全局量 LAB_000a87d0_1、LAB_000a8730_1，根据条件分支处理，读写参数对象字段。
// 名称：xmlTextReaderRelaxNGSetSchema
// 地址：0xaab84
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlTextReaderRelaxNGSetSchema(int *param_1,int param_2)

{
  int iVar1;

  if (param_1 != (int *)0x0) {
    if (param_2 == 0) {
      if (param_1[0x1d] != 0) {
        xmlRelaxNGFree();
        param_1[0x1d] = 0;
      }
      if (param_1[0x1e] != 0) {
        if (param_1[0x1f] == 0) {
          xmlRelaxNGFreeValidCtxt();
        }
        param_1[0x1e] = 0;
      }
      param_1[0x1f] = 0;
      return 0;
    }
    if (*param_1 == 0) {
      if (param_1[0x1d] != 0) {
        xmlRelaxNGFree();
        param_1[0x1d] = 0;
      }
      if (param_1[0x1e] != 0) {
        if (param_1[0x1f] == 0) {
          xmlRelaxNGFreeValidCtxt();
        }
        param_1[0x1e] = 0;
      }
      param_1[0x1f] = 0;
      iVar1 = xmlRelaxNGNewValidCtxt(param_2);
      param_1[0x1e] = iVar1;
      if (iVar1 != 0) {
        if (param_1[0x1b] != 0) {
          xmlRelaxNGSetValidErrors(iVar1,&LAB_000a87d0_1,&LAB_000a8730_1,param_1);
        }
        if (param_1[0x30] != 0) {
          xmlRelaxNGSetValidStructuredErrors(param_1[0x1e],&LAB_000a8878_1,param_1);
        }
        param_1[0x20] = 0;
        param_1[0x21] = 0;
        param_1[2] = 2;
        return 0;
      }
    }
  }
  return 0xffffffff;
}
