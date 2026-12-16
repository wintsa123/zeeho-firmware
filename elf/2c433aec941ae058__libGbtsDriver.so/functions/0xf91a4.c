// 功能：QCA6125 补丁 0x33b24，检查 0x57fc8 的 +0x1e 处理进度，未满时调用 0x3376c 继续分块，完成后更新输出。
// 名称：FUN_000f91a4
// 地址：0xf91a4
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x33b24 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 FUN_000f91a4(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  undefined2 uVar2;

  iVar1 = _DAT_00033b70;
  if (*(ushort *)(_DAT_00033b70 + 0x1e) < param_4) {
    uVar2 = FUN_000f8dec(param_1,param_2,param_4,(uint)*(ushort *)(_DAT_00033b70 + 0x1e),0x14,
                         param_3,_DAT_00033b70);
    *(undefined2 *)(iVar1 + 0x1e) = uVar2;
  }
  if (param_4 <= *(ushort *)(iVar1 + 0x1e)) {
    FUN_000f9088(param_1,_DAT_00033b74,param_3);
  }
  return *(undefined2 *)(iVar1 + 0x1e);
}
