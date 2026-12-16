// 功能：BW2231 内嵌 QCA 补丁 0x1d6f8，检查全局使能位，累计输入状态并用逐次清最低置位的方法统计位数，再按结果调整标志并提交回调。
// 名称：FUN_000a5e6c
// 地址：0xa5e6c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// BW2231 内嵌 QCA 补丁 0x1d6f8 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000a5e6c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  char cVar7;
  byte bVar8;

  pcVar1 = _DAT_0001d7c8;
  if (-1 < (int)((uint)*_DAT_0001d7cc << 0x1c)) {
    return;
  }
  uVar6 = (uint)(param_2 != 0);
  uVar3 = (uint)*(ushort *)(_DAT_0001d7c8 + 2);
  *(short *)(_DAT_0001d7c8 + 2) = (short)(uVar6 | uVar3);
  if (*pcVar1 == '\0') {
    uVar4 = uVar6 | uVar3 & 0x3ff;
    bVar8 = 0;
    if (uVar4 != 0) {
      do {
        bVar8 = bVar8 + 1;
        uVar4 = uVar4 & uVar4 - 1;
      } while (uVar4 != 0);
      if (5 < bVar8) {
        *pcVar1 = '\x01';
        param_2 = 0x72;
      }
    }
  }
  else {
    uVar4 = uVar6 | uVar3 & 0x3f;
    cVar7 = '\0';
    if (uVar4 != 0) {
      do {
        cVar7 = cVar7 + '\x01';
        uVar4 = uVar4 & uVar4 - 1;
      } while (uVar4 != 0);
      if (cVar7 != '\0') {
        param_2 = 0x72;
        goto LAB_0001d764;
      }
    }
    *pcVar1 = '\0';
  }
LAB_0001d764:
  iVar2 = _DAT_0001d7d0;
  iVar5 = (uVar6 | uVar3) << 1;
  *(short *)(pcVar1 + 2) = (short)iVar5;
  if (param_2 != 0) {
    func_0x00019cf8(*(undefined4 *)(iVar2 + 0x20),0x200,iVar5,param_2,param_4);
    func_0x00027508(_DAT_0001d7d4,param_1,0,3);
    *(short *)(_DAT_0001d7d8 + 0x1e) = *(short *)(_DAT_0001d7d8 + 0x1e) + 1;
  }
  func_0x00027514(_DAT_0001d7dc,param_2 == 0,*(undefined4 *)(iVar2 + 0x20),param_1);
  return;
}
