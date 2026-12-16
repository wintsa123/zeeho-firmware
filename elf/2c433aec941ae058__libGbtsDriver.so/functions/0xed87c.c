// 功能：QCA6125 补丁 0x281fc，以第三参数选择八字节分派记录，检查模式位与类型是否相同或为通配值，再通知 0x15270 槽。
// 名称：FUN_000ed87c
// 地址：0xed87c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x281fc 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_000ed87c(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  iVar2 = (*(code *)*_DAT_000285d0)();
  iVar3 = param_3 * 8 + _DAT_000285cc;
  if ((iVar2 == 0) || (-1 < (int)((uint)*(byte *)(iVar3 + 3) << 0x1e))) {
    cVar1 = *(char *)(iVar3 + 2);
    if ((*(char *)(param_1 + 2) == cVar1) || (cVar1 == -1)) {
      return 1;
    }
    uVar4 = 0x12;
  }
  else {
    uVar4 = 0xc;
  }
  (*(code *)*_DAT_000285d4)(0x10);
  (*(code *)*_DAT_000285d8)(uVar4,param_2);
  return 0;
}
