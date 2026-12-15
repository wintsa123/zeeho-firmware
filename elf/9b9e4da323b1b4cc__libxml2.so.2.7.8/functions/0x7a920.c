// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlSchemaValPredefTypeNode、FUN_000782a6、FUN_00079a40，使用字符串 "failed to validate a schema attribute value"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0007a920
// 地址：0x7a920
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_0007a920(int param_1,int param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;

  if (((param_1 != 0) && (param_4 != (int *)0x0)) && (param_2 != 0)) {
    if (*param_4 == 1) {
      if (((uint)param_4[0x16] < 0x1e) && ((1 << (param_4[0x16] & 0xffU) & 0x20630000U) != 0)) {
        iVar1 = xmlSchemaValPredefTypeNode
                          (param_4,param_3,0,param_2,param_1,param_2,param_3,param_4);
        if (-1 < iVar1) {
          if (iVar1 == 0) {
            return 0;
          }
          uVar3 = 0x721;
          if ((param_4[0xc] & 0x40U) == 0) {
            uVar3 = 0x720;
          }
          FUN_000782a6(param_1,uVar3,param_2,param_4,0,param_3,0,0);
          return uVar3;
        }
        pcVar2 = "failed to validate a schema attribute value";
      }
      else {
        pcVar2 = "validation using the given type is not supported while parsing a schema";
      }
    }
    else {
      pcVar2 = "the given type is not a built-in type";
    }
    FUN_00079a40(param_1,"xmlSchemaPValAttrNodeValue",pcVar2);
  }
  return 0xffffffff;
}
