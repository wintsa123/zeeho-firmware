// 功能：QCA6125 补丁 0x503d6，调用原处理，检查 +0x300 与 +0x308 位图组合，满足条件时经 0x1536c 和 0x15368 查询并提交类型 3。
// 名称：FUN_00115a56
// 地址：0x115a56
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x503d6 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00115a56(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  iVar4 = 0;
  iVar1 = func_0x0005658c();
  iVar3 = *_DAT_000504cc;
  if ((*(int *)(iVar3 + 0x300) << 0x1e < 0) && ((int)((uint)*(byte *)(iVar3 + 0x308) << 0x1e) < 0))
  {
    iVar4 = ((int)((uint)*(byte *)(iVar3 + 0x308) << 0x1d) >> 0x1f) + 1;
  }
  if (((((*(byte *)(iVar3 + 0x2b6) & 1) != 0) && ((int)((uint)*(byte *)(iVar3 + 0x2b6) << 0x1e) < 0)
       ) && (iVar4 == 0)) && (param_2 == 0)) {
    uVar2 = (*(code *)*_DAT_000504ec)(3);
    iVar1 = (*(code *)*_DAT_000504f0)(3,uVar2);
    iVar1 = iVar1 + 4;
  }
  return iVar1;
}
