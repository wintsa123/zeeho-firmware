// 功能：QCA6125 补丁 0x34688，合并两组比值参数，处理分母为零的情况，并将输出按 0x7fffffe 掩码向偶数边界取整。
// 名称：FUN_000f9d08
// 地址：0xf9d08
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x34688 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000f9d08(uint param_1,int param_2,uint param_3,int param_4,uint *param_5,uint *param_6)

{
  uint uVar1;
  uint uVar2;
  int iVar3;

  uVar2 = _DAT_00034a34;
  if (param_2 == 0) {
    *param_5 = param_3 + 1 & _DAT_00034a34;
    *param_6 = param_4 + 1U & uVar2;
    return;
  }
  if (param_4 == 0) {
    uVar2 = param_2 + 1U & _DAT_00034a34;
    *param_5 = param_1 + 1 & _DAT_00034a34;
    *param_6 = uVar2;
    return;
  }
  uVar1 = func_0x00055404(param_1 << 8);
  uVar2 = func_0x00055404(param_3 << 8,param_4);
  if (uVar1 < uVar2) {
    uVar2 = uVar1;
  }
  if (param_3 <= param_1) {
    param_1 = param_3;
  }
  iVar3 = func_0x00055404(param_1 << 8,uVar2);
  uVar2 = iVar3 + 1U & _DAT_00034a34;
  *param_5 = param_1 + 1 & _DAT_00034a34;
  *param_6 = uVar2;
  return;
}
