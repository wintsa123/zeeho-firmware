// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000f7288、DAT_000f7290，根据条件分支处理，包含循环遍历。
// 名称：FUN_00067b88
// 地址：0x67b88
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_00067b88(void)

{
  undefined *puVar1;
  undefined1 uVar2;
  byte *pbVar3;
  undefined4 local_10;
  undefined4 uStack_c;

  if (DAT_000f7288 == 0.0) {
    DAT_000f7288 = INFINITY;
  }
  xmlXPathPINF = DAT_000f7288;
  if (DAT_000f7290 == 0.0) {
    DAT_000f7290 = -DAT_000f7288;
  }
  if (DAT_000f7298 == 0.0) {
    DAT_000f7298 = NAN;
  }
  uVar2 = 0x80;
  pbVar3 = &UNK_000d04d8;
  puVar1 = &UNK_000d04d8;
  xmlXPathNINF = DAT_000f7290;
  xmlXPathNAN = DAT_000f7298;
  while( true ) {
    pbVar3 = pbVar3 + -1;
    *(undefined1 *)((int)&local_10 + (uint)*pbVar3) = uVar2;
    if (pbVar3 == &DAT_000d04d0) break;
    puVar1 = puVar1 + 1;
    uVar2 = *puVar1;
  }
  DAT_000f72a0 = local_10;
  DAT_000f72a4 = uStack_c;
  DAT_000f72a8 = 1;
  return;
}
