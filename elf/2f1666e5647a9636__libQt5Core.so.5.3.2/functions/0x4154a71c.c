// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "item->item.script == HB_Script_Arabic || item…"，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4154a71c
// 地址：0x4154a71c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

char FUN_4154a71c(int param_1)

{
  char cVar1;

  if (param_1 - 0x900U < 0x500) {
    return "item->item.script == HB_Script_Arabic || item->item.script == HB_Script_Syriac || item->item.script == HB_Script_Nko"
           [param_1 + 0x59];
  }
  if (param_1 == 0x25cc) {
    return '\x01';
  }
  if (param_1 - 0x200cU < 2) {
    cVar1 = '\t';
  }
  else {
    cVar1 = '\n';
  }
  return cVar1;
}
