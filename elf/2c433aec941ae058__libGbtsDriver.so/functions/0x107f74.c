// 功能：QCA6125 补丁 0x428f4，分别处理两组六字节输入并保存到 0x58402、0x58408，写入第三参数后在临界区更新状态。
// 名称：FUN_00107f74
// 地址：0x107f74
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x428f4 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00107f74(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;

  iVar2 = _DAT_00042cd8;
  func_0x000556ec(_DAT_00042cd8,param_1,param_3,param_4,param_4);
  func_0x000556ec(_DAT_00042cdc,param_2);
  *(char *)(iVar2 + 0xc) = (char)param_3;
  uVar4 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar4 = isIRQinterruptsEnabled();
  }
  *_DAT_00042ce0 = *_DAT_00042ce0 << 1 | uVar4;
  iVar2 = _DAT_00042ce8;
  pbVar3 = _DAT_00042ce4;
  disableIRQinterrupts();
  uVar4 = 0;
  if (*_DAT_00042ce4 != 0) {
    do {
      iVar5 = *(int *)(iVar2 + uVar4 * 4);
      if (iVar5 != 0) {
        puVar7 = (uint *)(iVar5 + 0x300);
        *puVar7 = *puVar7 & 0xf3ffffff;
        if (((*(byte *)(iVar5 + 0x1f2) < 0x17) &&
            (iVar6 = (uint)*(byte *)(iVar5 + 0x1f2) * 8, *(int *)(_DAT_00042cec + iVar6) != 0)) &&
           (*(char *)(iVar6 + _DAT_00042cec + 4) == '\x01')) {
          iVar5 = iVar5 + 0x180;
          iVar6 = func_0x000555d8(_DAT_00042cd8,iVar5,6);
          if (iVar6 == 0) {
            *puVar7 = *puVar7 | 0x4000000;
          }
          iVar5 = func_0x000555d8(_DAT_00042cdc,iVar5,6);
          if (iVar5 == 0) {
            *puVar7 = *puVar7 | 0x8000000;
          }
        }
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *pbVar3);
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    enableIRQinterrupts((*_DAT_00042ce0 & 1) == 1);
  }
  *_DAT_00042ce0 = *_DAT_00042ce0 >> 1;
  return;
}
