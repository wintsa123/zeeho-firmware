// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_0007ef92，使用字符串 "MACsec SAK Use parameter set"，并访问全局量 DAT_001276a0，根据条件分支处理。
// 名称：FUN_0007f798
// 地址：0x7f798
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0007f798(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined *puVar2;
  uint uVar3;

  uVar3 = (uint)*(byte *)(param_1 + 3) | (*(byte *)(param_1 + 2) & 0xf) << 8;
  FUN_000204c8(2,"MACsec SAK Use parameter set");
  FUN_000204c8(2,"\tLatest Key AN....: %d",*(byte *)(param_1 + 1) >> 6);
  if ((*(byte *)(param_1 + 1) & 0x20) == 0) {
    puVar2 = &DAT_001276a0;
  }
  else {
    puVar2 = &DAT_0012769c;
  }
  FUN_000204c8(2,"\tLatest Key Tx....: %s",puVar2);
  if ((*(byte *)(param_1 + 1) & 0x10) == 0) {
    puVar2 = &DAT_001276a0;
  }
  else {
    puVar2 = &DAT_0012769c;
  }
  FUN_000204c8(2,"\tLatest Key Rx....: %s",puVar2);
  FUN_000204c8(2,"\tOld Key AN.......: %d",(*(byte *)(param_1 + 1) & 0xf) >> 2);
  if ((*(byte *)(param_1 + 1) & 2) == 0) {
    puVar2 = &DAT_001276a0;
  }
  else {
    puVar2 = &DAT_0012769c;
  }
  FUN_000204c8(2,"\tOld Key Tx.......: %s",puVar2);
  if ((*(byte *)(param_1 + 1) & 1) == 0) {
    puVar2 = &DAT_001276a0;
  }
  else {
    puVar2 = &DAT_0012769c;
  }
  FUN_000204c8(2,"\tOld Key Rx.......: %s",puVar2);
  if (*(char *)(param_1 + 2) < '\0') {
    puVar2 = &DAT_0012769c;
  }
  else {
    puVar2 = &DAT_001276a0;
  }
  FUN_000204c8(2,"\tPlain Tx.........: %s",puVar2);
  if ((*(byte *)(param_1 + 2) & 0x40) == 0) {
    puVar2 = &DAT_001276a0;
  }
  else {
    puVar2 = &DAT_0012769c;
  }
  FUN_000204c8(2,"\tPlain Rx.........: %s",puVar2);
  if ((*(byte *)(param_1 + 2) & 0x10) == 0) {
    puVar2 = &DAT_001276a0;
  }
  else {
    puVar2 = &DAT_0012769c;
  }
  FUN_000204c8(2,"\tDelay Protect....: %s",puVar2);
  FUN_000204c8(2,"\tBody Length......: %d",uVar3);
  if (uVar3 == 0) {
    return;
  }
  uVar1 = FUN_0007ef92(param_1 + 4);
  FUN_000204c8(2,"\tKey Server MI....: %s",uVar1);
  uVar3 = *(uint *)(param_1 + 0x10);
  FUN_000204c8(2,"\tKey Number.......: %u",
               uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
               uVar3 >> 0x18);
  uVar3 = *(uint *)(param_1 + 0x14);
  FUN_000204c8(2,"\tLowest PN........: %u",
               uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
               uVar3 >> 0x18);
  uVar1 = FUN_0007ef92(param_1 + 0x18);
  FUN_000204c8(2,"\tOld Key Server MI: %s",uVar1);
  uVar3 = *(uint *)(param_1 + 0x24);
  FUN_000204c8(2,"\tOld Key Number...: %u",
               uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
               uVar3 >> 0x18);
  uVar3 = *(uint *)(param_1 + 0x28);
  FUN_000204c8(2,"\tOld Lowest PN....: %u",
               uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
               uVar3 >> 0x18,param_4);
  return;
}
