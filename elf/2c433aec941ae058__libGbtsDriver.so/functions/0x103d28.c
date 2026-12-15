// 功能：QCA6125 补丁 0x3e6a8，先取得当前计数，再遍历活动对象，符合条件时给 +0x10c 置掩码 4 并传入计数通知回调。
// 名称：FUN_00103d28
// 地址：0x103d28
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x3e6a8 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00103d28(void)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;

  iVar4 = (*(code *)*_DAT_0003e7dc)();
  func_0x00055458();
  iVar3 = _DAT_0003e7f4;
  pbVar2 = _DAT_0003e7f0;
  uVar6 = 0;
  if (*_DAT_0003e7f0 != 0) {
    do {
      iVar5 = *(int *)(iVar3 + uVar6 * 4);
      bVar1 = *(byte *)(iVar5 + 0x10c);
      if (((-1 < (int)((uint)bVar1 << 0x1b)) && (*(char *)(*(int *)(iVar5 + 0x164) + 0x1d) != '\0'))
         && ((int)((uint)bVar1 << 0x1e) < 0)) {
        if (_DAT_0003e810 < (iVar4 - *(int *)(iVar5 + 0x28c) & 0xfffffffU)) {
          *(byte *)(iVar5 + 0x10c) = bVar1 | 4;
        }
        else {
          (*(code *)*_DAT_0003e814)(iVar5,iVar4);
        }
      }
      uVar6 = uVar6 + 1 & 0xff;
    } while (uVar6 < *pbVar2);
  }
  func_0x00055464();
  return;
}
