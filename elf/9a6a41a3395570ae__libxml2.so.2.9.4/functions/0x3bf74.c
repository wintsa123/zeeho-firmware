// 功能：实现 xmlParseAttValue：解析输入并执行相应处理流程；调用 FUN_0003b3b0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlParseAttValue
// 地址：0x3bf74
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlParseAttValue(int param_1)

{
  undefined4 uVar1;

  if ((param_1 == 0) || (*(int *)(param_1 + 0x24) == 0)) {
    return 0;
  }
  uVar1 = FUN_0003b3b0(param_1,0,0);
  return uVar1;
}
