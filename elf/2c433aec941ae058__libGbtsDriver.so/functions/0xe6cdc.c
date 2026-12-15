// 功能：QCA6125 补丁 0x2165c，结合输入 +0x3d 位图、表指针和 +0x2b6 状态，为各记录生成是否可用的标志。
// 名称：FUN_000e6cdc
// 地址：0xe6cdc
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x2165c 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000e6cdc(int param_1)

{
  byte bVar1;
  undefined1 *puVar2;
  uint uVar3;
  char cVar4;
  int iVar5;

  cVar4 = *(char *)(_DAT_0002196c + 0x1e);
  if (cVar4 != '\0') {
    uVar3 = 0;
    puVar2 = (undefined1 *)(param_1 + 2);
    do {
      if ((((((uint)*(byte *)(param_1 + 0x3d) & 1 << (uVar3 & 0xff)) == 0) ||
           (iVar5 = *(int *)(_DAT_00021974 + uVar3 * 0x28), iVar5 == 0)) ||
          (bVar1 = *(byte *)(iVar5 + 0x2b6), -1 < (int)((uint)bVar1 << 0x1e))) || ((bVar1 & 1) == 0)
         ) {
        *puVar2 = 0;
      }
      else {
        *puVar2 = 1;
      }
      puVar2 = puVar2 + 1;
      uVar3 = uVar3 + 1;
      cVar4 = cVar4 + -1;
    } while (cVar4 != '\0');
  }
  return;
}
