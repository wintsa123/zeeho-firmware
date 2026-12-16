// 功能：QCA6125 补丁 0x3fdbe，以有效项数和区间长度计算百分比，达到 65 时检查相邻值并尝试扩展范围，同时限制最大宽度。
// 名称：FUN_0010543e
// 地址：0x10543e
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x3fdbe 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010543e(byte *param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;

  iVar4 = _DAT_0003ff34;
  if ((int)(((uint)param_1[2] - (uint)param_1[1]) + 2) < 0x3b) {
    bVar1 = *param_1;
    do {
      bVar2 = param_1[2];
      uVar7 = (uint)bVar2;
      uVar6 = (uint)param_1[1];
      bVar3 = false;
      uVar5 = func_0x00055404((uint)bVar1 * 100,(uVar7 - uVar6) + 1 & 0xff);
      if (uVar5 < 0x41) {
        return;
      }
      if ((uVar6 - 1 < 0x4f) && (param_2 < *(char *)(_DAT_0003ff28 + uVar6))) {
        bVar3 = true;
        param_1[1] = (byte)(uVar6 - 1);
      }
      if ((uVar7 < 0x4e) && (param_2 < *(char *)(uVar7 + iVar4))) {
        param_1[2] = bVar2 + 1;
      }
      else if (!bVar3) {
        return;
      }
    } while ((int)(((uint)param_1[2] - (uint)param_1[1]) + 2) < 0x3b);
  }
  return;
}
