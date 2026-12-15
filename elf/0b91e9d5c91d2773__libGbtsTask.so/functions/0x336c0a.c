// 功能：内嵌驱动 0x156ec，逐字节更新累积值，左移四位并加当前字节，折叠高四位后减 0x32。
// 名称：FUN_00336c0a
// 地址：0x336c0a
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 内嵌驱动与独立驱动装载段逐字节相同。以下数据地址和调用名沿用独立驱动索引 0x256ec。
int FUN_00336c0a(byte *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  iVar2 = 0;
  for (uVar1 = 0; uVar1 < param_2; uVar1 = uVar1 + 1) {
    uVar3 = (uint)*param_1 + iVar2 * 0x10;
    uVar4 = uVar3 & 0xf0000000;
    if (uVar4 != 0) {
      uVar3 = uVar3 ^ uVar4 >> 0x1a;
    }
    iVar2 = (uVar3 & ~uVar4) - 0x32;
    param_1 = param_1 + 1;
  }
  return iVar2;
}
