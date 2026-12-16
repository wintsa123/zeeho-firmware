// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000362e8、FUN_00033f28，使用字符串 "xmlParseElementChildrenContentDecl : depth %d…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00036680
// 地址：0x36680
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_00036680(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;

  if ((param_3 < 0x81) || ((*(int *)(param_1 + 0x168) << 0xc < 0 && (param_3 != 0x801)))) {
    uVar1 = FUN_000362e8();
    return uVar1;
  }
  FUN_00033f28(param_1,0x37,
               "xmlParseElementChildrenContentDecl : depth %d too deep, use XML_PARSE_HUGE\n",
               param_3);
  return 0;
}
