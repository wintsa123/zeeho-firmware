// 功能：实现 xmlSchemaGetBuiltInListSimpleTypeItemType：查询、读取或获取所需数据；操作全局量 DAT_000f7c54、DAT_000f7c58，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlSchemaGetBuiltInListSimpleTypeItemType
// 地址：0xa68b4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlSchemaGetBuiltInListSimpleTypeItemType(int *param_1)

{
  int iVar1;

  if ((param_1 != (int *)0x0) && (*param_1 == 1)) {
    iVar1 = param_1[0x16];
    if (iVar1 == 0x19) {
      return DAT_000f7c54;
    }
    if (iVar1 == 0x1b) {
      return DAT_000f7c58;
    }
    if (iVar1 == 0x13) {
      return DAT_000f7c48;
    }
  }
  return 0;
}
