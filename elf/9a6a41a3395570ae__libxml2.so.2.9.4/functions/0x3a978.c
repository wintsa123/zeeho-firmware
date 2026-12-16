// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00036aa4、FUN_0003a47c，使用字符串 "xmlParseElementChildrenContentDecl : depth %d…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003a978
// 地址：0x3a978
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_0003a978(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;

  if (0x80 < param_3) {
    uVar2 = ((*(uint *)(param_1 + 0x168) ^ 0x80000) & 0xfffff) >> 0x13;
    if (param_3 == 0x801) {
      uVar2 = 1;
    }
    if (uVar2 != 0) {
      FUN_00036aa4(param_1,0x37,
                   "xmlParseElementChildrenContentDecl : depth %d too deep, use XML_PARSE_HUGE\n",
                   param_3);
      return 0;
    }
  }
  uVar1 = FUN_0003a47c(param_1,param_2,param_3,param_4);
  return uVar1;
}
