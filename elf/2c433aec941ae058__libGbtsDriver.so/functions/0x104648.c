// 功能：QCA6125 补丁 0x3efc8，在栈上准备临时记录，使用 0x56fa3 模板和长度 8 调用处理槽，再转给 0x55f20。
// 名称：FUN_00104648
// 地址：0x104648
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x3efc8 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00104648(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_20 [8];
  int iStack_18;

  iVar1 = *_DAT_0003f038;
  iStack_18 = iVar1;
  func_0x00055b48(auStack_20);
  (*(code *)*_DAT_0003f040)(auStack_20,param_2,_DAT_0003f03c,8);
  func_0x00055f20(param_1,auStack_20);
  if (iStack_18 != iVar1) {
    func_0x00055410();
  }
  return;
}
