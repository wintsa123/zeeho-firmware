// 功能：bcm4335C0 补丁 0xd4706，按 (长度 + 3) 右移两位所得的字数，从 0xd4720 指定的表中逐字取值，与首参数缓冲原地异或。
// 名称：FUN_000ac166
// 地址：0xac166
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 按 0xfc4c 的目标地址拼接 bcm4335C0 补丁 0xd4706。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000ac166(uint *param_1,int param_2)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;

  puVar2 = _DAT_000d4720;
  for (uVar1 = param_2 + 3U >> 2; 0 < (int)uVar1; uVar1 = uVar1 - 1) {
    uVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    *param_1 = *param_1 ^ uVar3;
    param_1 = param_1 + 1;
  }
  return;
}
