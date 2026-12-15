// 功能：QCA6125 补丁 0x539c8，报告开关开启时构造类型 0xff、长度 0x13 的消息，设置 0x8d 和子类型 6 并携带第二参数。
// 名称：FUN_00119048
// 地址：0x119048
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x539c8 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00119048(int param_1,undefined1 param_2)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  int iStack_18;

  if ((*_DAT_00053d10 << 0x19 < 0) && ((*(code *)*_DAT_00053d14)(0xff,0x13), iStack_18 != 0)) {
    (*(code *)*_DAT_00053d18)();
    *(undefined1 *)(iStack_18 + 2) = 0x8d;
    *(undefined1 *)(iStack_18 + 3) = 6;
    *(undefined1 *)(iStack_18 + 4) = 0;
    *(undefined1 *)(iStack_18 + 5) = 0xf;
    func_0x000556ec(iStack_18 + 6,param_1 + 0x180);
    *(undefined1 *)(iStack_18 + 0xc) = *(undefined1 *)(param_1 + 0x1f2);
    *(undefined1 *)(iStack_18 + 0xd) = *(undefined1 *)(param_1 + 499);
    *(undefined1 *)(iStack_18 + 0x12) = *(undefined1 *)(param_1 + 0x105);
    if (*(int *)(param_1 + 0xd0) == 0) {
      uVar2 = 0x7f;
    }
    else {
      uVar2 = (*(code *)*_DAT_00053d1c)();
    }
    *(undefined1 *)(iStack_18 + 0x13) = uVar2;
    puVar1 = _DAT_00053ce0;
    *(undefined1 *)(iStack_18 + 0x14) = param_2;
    (*(code *)*puVar1)();
  }
  return;
}
