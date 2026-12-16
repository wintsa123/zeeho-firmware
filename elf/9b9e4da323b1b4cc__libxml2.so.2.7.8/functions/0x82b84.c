// 功能：实现 xmlSchemaGetParserErrors：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff。
// 名称：xmlSchemaGetParserErrors
// 地址：0x82b84
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4
xmlSchemaGetParserErrors(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = *(undefined4 *)(param_1 + 8);
    }
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *(undefined4 *)(param_1 + 0xc);
    }
    if (param_4 == (undefined4 *)0x0) {
      uVar1 = 0;
    }
    else {
      uVar1 = 0;
      *param_4 = *(undefined4 *)(param_1 + 4);
    }
  }
  return uVar1;
}
