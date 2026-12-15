// 功能：BW2231 内嵌 QCA 补丁 0x1dc1e，检查分段位、长度与对象标志，核对内外长度并更新 +0x8c 的位图，部分路径发送 0x20000 通知。
// 名称：FUN_000a6392
// 地址：0xa6392
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// BW2231 内嵌 QCA 补丁 0x1dc1e 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000a6392(int param_1,int param_2,int param_3)

{
  short sVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  ushort uStack_38;
  short sStack_36;
  byte bStack_34;
  byte bStack_33;
  int iStack_20;
  int iStack_1c;
  int iStack_18;

  uVar2 = *(ushort *)(param_2 + 2);
  if ((((*(byte *)(param_2 + 1) & 0x3f) >> 4 == 1) || (0x16 < uVar2)) ||
     (-1 < *(int *)(param_1 + 0x8c) << 0xf)) {
    return;
  }
  iStack_20 = param_1;
  iStack_1c = param_2;
  iStack_18 = param_3;
  func_0x000272a4(&uStack_38,param_2 + 4,0x10);
  if ((uint)uStack_38 != uVar2 - 4) {
    if ((int)((uint)*(ushort *)(_DAT_0001e07c + 8) << 0x1e) < 0) {
      (*(code *)*_DAT_0001e080)(8,1,0x1e084);
      return;
    }
    return;
  }
  uVar4 = *(uint *)(param_1 + 0x8c) & 0x800;
  if (((uVar4 == 0) || (iStack_18 != 1)) && (uVar4 != 0 || iStack_18 != 0)) {
    sVar1 = *(short *)(param_1 + 0x9e);
  }
  else {
    sVar1 = *(short *)(param_1 + 0xa0);
  }
  if (sStack_36 != sVar1) {
LAB_0001dd3a:
    func_0x0002752c(param_1,param_2,iStack_18);
    return;
  }
  bStack_33 = bStack_33 & 0x3f;
  if ((bStack_34 & 0xf) >> 2 != 0) goto LAB_0001dd3a;
  pbVar5 = (byte *)(param_1 + 0x94);
  if (bStack_33 != 8) {
    if (bStack_33 < 9) {
      if ((bStack_33 == 1) && ((bStack_34 & 3) == 2)) {
        if (((uStack_38 & 1) == 0) && ('\0' < (char)((int)(uStack_38 - 2) / 2))) {
          if ((-1 < (int)((uint)*pbVar5 << 0x1e)) || (*(char *)(param_1 + 0x95) == '\0'))
          goto LAB_0001dd3a;
        }
        else {
          if (-1 < (int)((uint)*(ushort *)(_DAT_0001e07c + 8) << 0x1e)) {
            return;
          }
          (*(code *)*_DAT_0001e080)(8,1,0x1e098);
        }
        return;
      }
      goto LAB_0001dd3a;
    }
    if (bStack_33 == 9) goto LAB_0001dd58;
    if (bStack_33 != 10) goto LAB_0001dd3a;
  }
  func_0x000274a8(pbVar5,10,0xff);
  *pbVar5 = 0;
  *(undefined1 *)(param_1 + 0x95) = 0;
LAB_0001dd58:
  (*(code *)*_DAT_0001e0ac)(*(undefined1 *)(param_1 + 0xad),2);
  uVar4 = _DAT_0001e0b0;
  uVar3 = *(uint *)(param_1 + 0x8c) & 0xfffffffd;
  *(uint *)(param_1 + 0x8c) = uVar3;
  if ((uVar3 & uVar4) != 0) {
    *(uint *)(param_1 + 0x8c) = uVar3 | 0x20;
  }
  (*(code *)*_DAT_0001e0b8)(*_DAT_0001e0b4,0x20000);
  return;
}
