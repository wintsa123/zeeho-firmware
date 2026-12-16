// 功能：QCA6125 补丁 0x2341a，以第二参数和 5 调用运算入口，依据返回的高字从常量表取半字，与低字加三倍输入的结果一起写回。
// 名称：FUN_000e8a9a
// 地址：0xe8a9a
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x2341a 独立重导。绝对地址使用载荷坐标，未定型寄存器和栈参数仍需复核。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000e8a9a(int *param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  uint unaff_r7;
  undefined8 uVar3;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;

  iVar2 = *_DAT_000236cc;
  uStack_1c = *(undefined4 *)(_DAT_000236d0 + 0x24);
  uStack_20 = *(undefined4 *)(_DAT_000236d0 + 0x20);
  uStack_18 = *(undefined4 *)(_DAT_000236d0 + 0x28);
  iStack_14 = iVar2;
  uVar3 = func_0x00055404(param_2,5);
  uVar1 = *(ushort *)((int)&uStack_20 + (int)((ulonglong)uVar3 >> 0x20) * 2);
  *param_1 = (int)uVar3 + param_2 * 3;
  param_1[1] = unaff_r7 & 0xffff0000 | (uint)uVar1;
  if (iStack_14 != iVar2) {
    func_0x00055410();
  }
  return;
}
