// 功能：QCA6125 补丁 0x49dba，将共享位图中尚未处理的位筛出，按有效位复制地址和其他字段，最后把新位并入调用方掩码。
// 名称：FUN_0010f43a
// 地址：0x10f43a
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x49dba 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010f43a(byte *param_1,byte *param_2,byte *param_3,undefined4 param_4)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;

  pbVar1 = _DAT_0004a03c;
  uVar3 = (uint)*(byte *)(_DAT_0004a054 + 1) & ~(uint)*param_3;
  if ((uVar3 & 1) != 0) {
    func_0x000556ec(param_1 + 6,*(undefined4 *)(_DAT_0004a03c + 4),param_3,param_4,param_1,param_2);
    param_1[0xd] = param_1[0xd] | pbVar1[9];
    param_2[5] = pbVar1[0xb];
  }
  param_1[0xc] = pbVar1[8];
  if ((int)(uVar3 << 0x1e) < 0) {
    *param_1 = *param_1 | 4;
    func_0x000556ec(param_1 + 0xe,*(undefined4 *)(_DAT_0004a054 + 8));
    param_1[0x14] = *pbVar1 >> 7;
  }
  if ((int)(uVar3 << 0x19) < 0) {
    param_1[4] = *(byte *)(_DAT_0004a058 + 0x11);
  }
  iVar2 = _DAT_0004a054;
  if ((int)(uVar3 << 0x1c) < 0) {
    param_1[2] = *(byte *)(_DAT_0004a054 + 0xd);
    param_1[3] = *(byte *)(iVar2 + 0xe);
    param_1[0xd] = param_1[0xd] | 0x40;
    *param_2 = *(byte *)(iVar2 + 0xe) >> 4;
  }
  if ((int)(uVar3 << 0x1b) < 0) {
    param_1[0x15] = param_1[0x15] | 4;
    param_1[5] = *(byte *)(_DAT_0004a05c + 4);
  }
  if ((int)(uVar3 << 0x1a) < 0) {
    *(undefined2 *)(param_2 + 2) = *(undefined2 *)(_DAT_0004a060 + 0x12);
  }
  *param_3 = *param_3 | (byte)uVar3;
  return;
}
