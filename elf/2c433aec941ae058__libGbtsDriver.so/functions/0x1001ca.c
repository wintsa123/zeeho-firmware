// 功能：QCA6125 补丁 0x3ab4a，以 0x2fe 报告对象编号，按状态追加通知并清除 0x5799b 的最低位，最后调用原处理。
// 名称：FUN_001001ca
// 地址：0x1001ca
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x3ab4a 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001001ca(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined1 uStack_24;
  undefined1 auStack_23 [7];
  int iStack_1c;
  undefined4 uStack_18;

  puVar1 = _DAT_0003ae08;
  uStack_24 = 1;
  auStack_23[0] = *(undefined1 *)(param_1 + 0x1f2);
  iStack_1c = param_1;
  uStack_18 = param_2;
  (*(code *)*_DAT_0003ae08)(_DAT_0003ae04,1,2,&uStack_24,2,0xe4,0);
  if ((*(char *)(_DAT_0003ae0c + 0x14) != '\0') && (*(char *)(param_1 + 0x2f8) != '\x02')) {
    (*(code *)*puVar1)(_DAT_0003ae10,1,2,auStack_23,1,0xe9,0);
  }
  *_DAT_0003ae14 = *_DAT_0003ae14 & 0xfe;
  func_0x00055d88(param_1,uStack_18);
  return;
}
