// 功能：QCA6125 补丁 0x346fe，单项时直接复制基准值，多项时先调用 0x34688 合并参数，再累计各项换算后的结果。
// 名称：FUN_000f9d7e
// 地址：0xf9d7e
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x346fe 独立重导。正文中的绝对地址按内层镜像解释。
void FUN_000f9d7e(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;

  uVar3 = 0;
  uVar2 = *(undefined4 *)(param_1 + 0x20);
  if (*(int *)(param_1 + 4) == 1) {
    *(undefined4 *)(param_1 + 0xc) = uVar2;
    *(undefined4 *)(param_1 + 0x28) = uVar2;
    *(undefined4 *)(param_1 + 0x10) = uVar2;
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 0x1c);
    return;
  }
  FUN_000f9d08(*(undefined4 *)(param_1 + 0x1c),uVar2,*(undefined4 *)(param_1 + 0x34),
               *(undefined4 *)(param_1 + 0x38),param_1 + 8,param_1 + 0xc);
  if (*(int *)(param_1 + 4) != 0) {
    do {
      iVar4 = uVar3 * 0x18 + param_1;
      uVar1 = func_0x00055404(*(int *)(iVar4 + 0x20) * *(int *)(param_1 + 8) * 8,
                              *(undefined4 *)(iVar4 + 0x1c));
      *(uint *)(iVar4 + 0x28) = uVar1 >> 3;
      uVar3 = uVar3 + 1;
      *(uint *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + (uVar1 >> 3);
    } while (uVar3 < *(uint *)(param_1 + 4));
  }
  return;
}
