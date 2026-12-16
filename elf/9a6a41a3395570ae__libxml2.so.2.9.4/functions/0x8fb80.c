// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlSchemaValPredefTypeNode、FUN_0008dcbc、FUN_0008d374，使用字符串 "xmlSchemaPValAttrNodeValue"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008fb80
// 地址：0x8fb80
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_0008fb80(int param_1,int param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == 0 || (param_4 == (int *)0x0 || param_2 == 0)) {
    uVar2 = 0xffffffff;
  }
  else if (*param_4 == 1) {
    if (((uint)param_4[0x16] < 0x1e) && ((1 << (param_4[0x16] & 0xffU) & 0x20630000U) != 0)) {
      iVar1 = xmlSchemaValPredefTypeNode(param_4,param_3,0,param_2);
      if (iVar1 < 0) {
        uVar2 = 0xffffffff;
        FUN_0008dcbc(param_1,"xmlSchemaPValAttrNodeValue",
                     "failed to validate a schema attribute value");
      }
      else {
        uVar2 = 0;
        if (iVar1 != 0) {
          if (param_4[0xc] << 0x19 < 0) {
            uVar2 = 0x721;
          }
          else {
            uVar2 = 0x720;
          }
          FUN_0008d374(param_1,uVar2,0,param_2,param_4,0,param_3,0,0,0);
          return uVar2;
        }
      }
    }
    else {
      uVar2 = 0xffffffff;
      FUN_0008dcbc(param_1,"xmlSchemaPValAttrNodeValue",
                   "validation using the given type is not supported while parsing a schema");
    }
  }
  else {
    uVar2 = 0xffffffff;
    FUN_0008dcbc(param_1,"xmlSchemaPValAttrNodeValue","the given type is not a built-in type");
  }
  return uVar2;
}
