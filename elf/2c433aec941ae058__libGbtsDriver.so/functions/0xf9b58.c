// 功能：QCA6125 补丁 0x344d8，比较原处理前后的标志字，掩码 0x8182aa 所含位发生变化时提交带对象编号的 0x104 报告。
// 名称：FUN_000f9b58
// 地址：0xf9b58
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x344d8 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000f9b58(int param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uStack_1c;
  uint uStack_18;
  undefined1 uStack_14;

  puVar1 = (uint *)(param_1 + 0x300);
  uVar2 = *puVar1;
  func_0x00055b90(param_1);
  if ((uVar2 & _DAT_000345e8) != (*puVar1 & _DAT_000345e8)) {
    uStack_14 = *(undefined1 *)(param_1 + 0x1f2);
    uStack_18 = *puVar1;
    uStack_1c = uVar2;
    (*(code *)*_DAT_000345ec)(0x104,1,0,&uStack_1c,0xc);
  }
  return;
}
