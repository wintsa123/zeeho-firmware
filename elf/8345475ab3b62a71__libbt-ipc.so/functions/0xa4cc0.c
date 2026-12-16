// 功能：BW2231 内嵌 QCA 补丁 0x1c54c，未启用时清 0xc0002080 的低 11 位，启用后计算两组有符号差，限制到 −16 至 15 并写入低位字段。配置值为零时按条件记录信息。
// 名称：FUN_000a4cc0
// 地址：0xa4cc0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// BW2231 内嵌 QCA 补丁 0x1c54c 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000a4cc0(void)

{
  char cVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;

  iVar3 = *(int *)(_DAT_0001c5fc + 0xc);
  if (-1 < iVar3) {
    *_DAT_0001c600 = *_DAT_0001c600 & 0xfffff800;
    return;
  }
  if ((int)((uint)*(byte *)(_DAT_0001c604 + 1) << 0x1c) < 0) {
    cVar1 = *(char *)(_DAT_0001c604 + 9);
  }
  else {
    cVar1 = *(char *)(_DAT_0001c604 + 3);
  }
  if ((int)((uint)*(byte *)(_DAT_0001c604 + 1) << 0x1d) < 0) {
    cVar2 = *(char *)(_DAT_0001c604 + 10);
  }
  else {
    cVar2 = *(char *)(_DAT_0001c604 + 5);
  }
  if ((cVar1 == '\0') || (cVar2 == '\0')) {
    if ((int)((uint)*(ushort *)(_DAT_0001c608 + 8) << 0x1e) < 0) {
                    /* WARNING: Could not recover jumptable at 0x0001c5b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)*_DAT_0001c63c)(1,0,0x1c60c);
      return;
    }
  }
  else {
    uVar5 = (uint)(char)((((byte)iVar3 & 0x7f) - cVar1) + -0x6e);
    uVar4 = (uint)(char)((((byte)((uint)iVar3 >> 8) & 0x7f) - cVar2) + -0x6e);
    if ((int)uVar5 < -0x10) {
      uVar5 = 0xfffffff0;
    }
    else if (0xf < (int)uVar5) {
      uVar5 = 0xf;
    }
    if ((int)uVar4 < -0x10) {
      uVar4 = 0xfffffff0;
    }
    else if (0xf < (int)uVar4) {
      uVar4 = 0xf;
    }
    *_DAT_0001c600 = ((uVar5 & 0x1f) << 1 | (uVar4 & 0x1f) << 6) + 1 | *_DAT_0001c600 & 0xfffff800;
  }
  return;
}
