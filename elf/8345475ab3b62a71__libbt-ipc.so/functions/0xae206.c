// 功能：BW2231 内嵌 QCA 补丁 0x25a92，检查输出与数据指针，初始化两块各 29 字节的数据区，按类型与分段标志写入一段或两段数据。
// 名称：FUN_000ae206
// 地址：0xae206
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// BW2231 内嵌 QCA 补丁 0x25a92 独立重导。正文中的绝对地址按内层镜像解释。
undefined4
FUN_000ae206(uint param_1,undefined1 *param_2,int param_3,uint param_4,undefined1 param_5)

{
  undefined1 *puVar1;
  uint uVar2;

  if (((param_2 == (undefined1 *)0x0) || (param_3 == 0)) || (param_4 == 0)) {
    return 0;
  }
  func_0x000272c8(param_2 + 2,0x1d);
  puVar1 = param_2 + 0x1f;
  func_0x000272c8(puVar1,0x1d);
  uVar2 = param_1 & 0x7f;
  if (uVar2 == 5) {
    param_2[1] = 0;
    *param_2 = param_5;
  }
  else if (uVar2 == 6) {
    param_2[1] = 1;
    *param_2 = param_5;
  }
  else {
    if (uVar2 != 7) {
      return 0;
    }
    param_2[1] = 2;
    *param_2 = param_5;
  }
  if ((int)(param_1 << 0x18) < 0) {
    param_4 = param_4 >> 1;
    func_0x000272a4(param_2 + 2,param_3,param_4);
    param_3 = param_3 + param_4;
  }
  else {
    puVar1 = param_2 + 2;
  }
  func_0x000272a4(puVar1,param_3,param_4);
  return 1;
}
