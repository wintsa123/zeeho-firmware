// 功能：QCA6125 补丁 0x51d82，比较两组放大 256 倍后的比值，选择输入上限并反算另一参数，按 0x7fffffe 掩码输出。
// 名称：FUN_00117402
// 地址：0x117402
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x51d82 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00117402(uint param_1,undefined4 param_2,uint param_3,undefined4 param_4,uint *param_5,
                 uint *param_6)

{
  uint uVar1;
  uint uVar2;
  int iVar3;

  uVar1 = func_0x00055404(param_1 << 8);
  uVar2 = func_0x00055404(param_3 << 8,param_4);
  if (uVar1 < uVar2) {
    uVar2 = uVar1;
  }
  if (param_3 <= param_1) {
    param_1 = param_3;
  }
  iVar3 = func_0x00055404(param_1 << 8,uVar2);
  uVar2 = iVar3 + 1U & _DAT_00051e60;
  *param_5 = param_1 + 1 & _DAT_00051e60;
  *param_6 = uVar2;
  return;
}
