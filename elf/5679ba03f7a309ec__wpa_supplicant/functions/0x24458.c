// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000c3126、FUN_000252ba、FUN_000204c8，使用字符串 "WMM AC: could not parse assoc ies"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00024458
// 地址：0x24458
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

byte * FUN_00024458(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  byte *pbVar2;
  char *pcVar3;
  undefined1 auStack_1b0 [36];
  int local_18c;
  char local_95;

  iVar1 = FUN_000c3126(param_1,param_2,auStack_1b0,1);
  if (iVar1 == -1) {
    pcVar3 = "WMM AC: could not parse assoc ies";
  }
  else if (local_18c == 0) {
    pcVar3 = "WMM AC: No WMM IE";
  }
  else {
    if (local_95 == '\x18') {
      pbVar2 = (byte *)FUN_000252ba(0x10);
      if (pbVar2 == (byte *)0x0) {
        return (byte *)0x0;
      }
      iVar1 = 0;
      do {
        pbVar2[iVar1 * 4] =
             pbVar2[iVar1 * 4] & 0xfe | (byte)((*(byte *)(local_18c + 8 + iVar1 * 4) & 0x1f) >> 4);
        iVar1 = iVar1 + 1;
      } while (iVar1 != 4);
      FUN_000204c8(2,"WMM AC: AC mandatory: AC_BE=%u AC_BK=%u AC_VI=%u AC_VO=%u",*pbVar2 & 1,
                   pbVar2[4] & 1,pbVar2[8] & 1,pbVar2[0xc] & 1);
      return pbVar2;
    }
    pcVar3 = "WMM AC: Invalid WMM ie length";
  }
  FUN_000204c8(2,pcVar3);
  return (byte *)0x0;
}
