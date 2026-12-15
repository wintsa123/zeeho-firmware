// 功能：实现 xmlSchemaNewQNameValue：初始化、分配或创建对象并建立所需关联；调用 FUN_000a1cc4，根据条件分支处理，读写参数对象字段。
// 名称：xmlSchemaNewQNameValue
// 地址：0xa2d18
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlSchemaNewQNameValue(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_000a1cc4(0x15);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 8) = param_2;
    *(undefined4 *)(iVar1 + 0xc) = param_1;
  }
  return;
}
