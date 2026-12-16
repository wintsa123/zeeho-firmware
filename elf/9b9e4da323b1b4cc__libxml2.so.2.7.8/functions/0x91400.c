// 功能：实现 xmlTextReaderRelaxNGValidate：检查条件或比较数据并返回判断结果；调用 xmlRelaxNGFreeValidCtxt、xmlRelaxNGFree、xmlRelaxNGNewParserCtxt、xmlRelaxNGSetParserErrors、xmlRelaxNGSetValidStructuredErrors，操作全局量 LAB_0008f09e_1、LAB_0008f00c_1，根据条件分支处理，读写参数对象字段。
// 名称：xmlTextReaderRelaxNGValidate
// 地址：0x91400
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlTextReaderRelaxNGValidate(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 != (int *)0x0) {
    if (param_2 == 0) {
      if (param_1[0x1e] != 0) {
        xmlRelaxNGFreeValidCtxt();
        param_1[0x1e] = 0;
      }
      if (param_1[0x1d] == 0) {
        return 0;
      }
      xmlRelaxNGFree();
      param_1[0x1d] = 0;
      return 0;
    }
    if (*param_1 == 0) {
      if (param_1[0x1d] != 0) {
        xmlRelaxNGFree();
        param_1[0x1d] = 0;
      }
      if (param_1[0x1e] != 0) {
        xmlRelaxNGFreeValidCtxt();
        param_1[0x1e] = 0;
      }
      uVar1 = xmlRelaxNGNewParserCtxt(param_2);
      if (param_1[0x1b] != 0) {
        xmlRelaxNGSetParserErrors(uVar1,&LAB_0008f09e_1,&LAB_0008f00c_1,param_1);
      }
      if (param_1[0x2f] != 0) {
        xmlRelaxNGSetValidStructuredErrors(param_1[0x1e],&DAT_0008ebd1,param_1);
      }
      iVar2 = xmlRelaxNGParse(uVar1);
      param_1[0x1d] = iVar2;
      xmlRelaxNGFreeParserCtxt(uVar1);
      if (param_1[0x1d] != 0) {
        iVar2 = xmlRelaxNGNewValidCtxt();
        param_1[0x1e] = iVar2;
        if (iVar2 != 0) {
          if (param_1[0x1b] != 0) {
            xmlRelaxNGSetValidErrors(iVar2,&LAB_0008f09e_1,&LAB_0008f00c_1,param_1);
          }
          if (param_1[0x2f] != 0) {
            xmlRelaxNGSetValidStructuredErrors(param_1[0x1e],&DAT_0008ebd1,param_1);
          }
          param_1[0x1f] = 0;
          param_1[0x20] = 0;
          param_1[2] = 2;
          return 0;
        }
        xmlRelaxNGFree(param_1[0x1d]);
        param_1[0x1d] = 0;
      }
    }
  }
  return 0xffffffff;
}
