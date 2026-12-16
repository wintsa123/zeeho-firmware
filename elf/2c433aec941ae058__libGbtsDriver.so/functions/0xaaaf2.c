// 功能：bcm4335C0 补丁 0xd312c，以第二参数 +3 的半字和 1 调用 0x43100，命中时把结果首字与输入 +5、+6 的两个字节传给 0xd1100。
// 名称：FUN_000aaaf2
// 地址：0xaaaf2
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 按 0xfc4c 的目标地址拼接 bcm4335C0 补丁 0xd312c。正文中的绝对地址按内层镜像解释。
void FUN_000aaaf2(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)func_0x00043100(*(undefined2 *)(param_2 + 3),1);
  if (puVar1 == (undefined4 *)0x0) {
    return;
  }
  func_0x000d1100(*puVar1,*(undefined1 *)(param_2 + 5),*(undefined1 *)(param_2 + 6));
  return;
}
