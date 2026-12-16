// 功能：QCA6125 补丁 0x5036c，对类型 0x88 检查对象和 +0x150 状态，按条件调整队列链接，再转交原分派。
// 名称：FUN_001159ec
// 地址：0x1159ec
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x5036c 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001159ec(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;

  if ((((param_1 == 0x88) && (param_2 != 0)) && (*(char *)(param_2 + 0x1e6) != '\0')) &&
     (*(char *)(param_2 + 0x150) == '\0')) {
    piVar1 = (int *)(param_2 + 0x148);
    (*(code *)*_DAT_000504dc)(piVar1,3,(code *)*_DAT_000504dc,param_4,0x88,param_2);
    (*(code *)*_DAT_000504e0)();
    (*(code *)*_DAT_000504e4)(param_2);
    *(undefined4 *)(*(int *)(param_2 + 0x148) + 4) = *(undefined4 *)(param_2 + 0x14c);
    **(undefined4 **)(param_2 + 0x14c) = *(undefined4 *)(param_2 + 0x148);
    piVar2 = *(int **)(_DAT_000504e8 + 0x50);
    iVar3 = *piVar2;
    *(int **)(iVar3 + 4) = piVar1;
    *piVar1 = iVar3;
    *(int **)(param_2 + 0x14c) = piVar2;
    *piVar2 = (int)piVar1;
  }
  func_0x00056580(param_1,param_2,param_3);
  return;
}
