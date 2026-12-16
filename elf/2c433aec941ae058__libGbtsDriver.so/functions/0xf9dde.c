// 功能：QCA6125 补丁 0x3475e，将第五参数低字节写到输出首部，并把第三、第四、第二参数分别保存到 +4、+8 和 +0xc。
// 名称：FUN_000f9dde
// 地址：0xf9dde
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x3475e 独立重导。正文中的绝对地址按内层镜像解释。
void FUN_000f9dde(undefined1 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 param_5)

{
  *(undefined4 *)(param_1 + 8) = param_4;
  *(undefined4 *)(param_1 + 4) = param_3;
  *(undefined4 *)(param_1 + 0xc) = param_2;
  *param_1 = param_5;
  return;
}
