// 功能：bcm89373 补丁 0x2629a8，用配置字段拼出 +0xc 标志字节并复制两个半字到对象 +0x30、+0x32，设置 +0x1c 的 0x2000000 位，再转入 0x1726c。
// 名称：FUN_000caaa2
// 地址：0xcaaa2
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 按 0xfc4c 的目标地址拼接 bcm89373 补丁 0x2629a8。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000caaa2(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;

  iVar2 = func_0x00070ab6();
  iVar3 = _DAT_00262a38;
  *(byte *)(iVar2 + 0xc) = *(byte *)(*(int *)(_DAT_00262a38 + 4) + 0xc) & 1 | 0x4c;
  *(undefined1 *)(param_1 + 0xf) = *(undefined1 *)(*(int *)(iVar3 + 4) + 0xd);
  iVar3 = *(int *)(iVar3 + 4);
  *(undefined2 *)(param_1 + 0x30) = *(undefined2 *)(iVar3 + 0xe);
  *(undefined2 *)(param_1 + 0x32) = *(undefined2 *)(iVar3 + 0x10);
  *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 0x2000000;
  uVar1 = func_0x00081372();
  *(undefined1 *)(iVar2 + 0xd) = uVar1;
  *(undefined2 *)(iVar2 + 0xe) = *_DAT_00262a3c;
  *(undefined2 *)(iVar2 + 0x10) = *(undefined2 *)(_DAT_00262a40 + 0x18);
  func_0x00089624(param_1);
  func_0x0001726c(param_1,iVar2);
  return;
}
