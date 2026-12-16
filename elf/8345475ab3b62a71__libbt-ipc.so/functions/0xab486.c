// 功能：BW2231 内嵌 QCA 补丁 0x22d12，检查多级关联指针和 +0x85 的标志，在目标记录非空时调用附加处理，最后经表槽清理。
// 名称：FUN_000ab486
// 地址：0xab486
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// BW2231 内嵌 QCA 补丁 0x22d12 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_000ab486(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)(param_1 + 4);
  if ((((iVar2 != 0) && (iVar3 = *(int *)(iVar2 + 0x10), iVar3 != 0)) &&
      (*(int *)(iVar3 + 0x78) != 0)) && (-1 < (int)((uint)*(byte *)(iVar2 + 0x85) << 0x19))) {
    if (**(int **)(iVar3 + 0x110) != 0) {
      uVar1 = func_0x00027910();
      return uVar1;
    }
  }
  (*(code *)*_DAT_000230d8)();
  return 0;
}
