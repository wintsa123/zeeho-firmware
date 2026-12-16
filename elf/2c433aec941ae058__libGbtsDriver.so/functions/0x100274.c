// 功能：QCA6125 补丁 0x3abf4，保存 +0xa5 字节，调用原处理后根据 +0xa4 和关联模式选择保存在 +0x79 还是恢复原字段。
// 名称：FUN_00100274
// 地址：0x100274
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x3abf4 独立重导。正文中的绝对地址按内层镜像解释。
void FUN_00100274(int param_1)

{
  undefined1 uVar1;

  uVar1 = *(undefined1 *)(param_1 + 0xa5);
  func_0x00055da0();
  if (*(char *)(param_1 + 0xa4) == '\0') {
    *(undefined1 *)(param_1 + 0x79) = uVar1;
    return;
  }
  if (*(char *)(*(int *)(param_1 + 0x164) + 0x1d) == '\0') {
    *(undefined1 *)(param_1 + 0xa5) = uVar1;
    *(undefined1 *)(param_1 + 0x79) = 0xff;
  }
  return;
}
