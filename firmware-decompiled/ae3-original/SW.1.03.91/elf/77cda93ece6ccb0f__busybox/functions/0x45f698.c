// 功能：功能未能确认；可见对 builtin_strncpy 的调用。
// rea decompile_all
// name: FUN_0045f698
// address: 0x45f698
// body: available
// range: 0x45f698-0x45f713 inclusive
// range: 0x45f718-0x45f91b inclusive
// range: 0x45f920-0x45f93f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0045f698(ulong param_1,char *param_2,ulong param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  ulong uVar4;
  long lVar5;
  int local_164;
  undefined7 local_160;
  undefined1 uStack_159;
  undefined1 auStack_158 [24];
  undefined1 auStack_140 [64];
  undefined1 auStack_100 [8];
  undefined8 local_f8;
  long local_e0;
  undefined1 auStack_80 [16];
  uint local_70;
  long local_60;
  
  local_164 = 0;
  if (param_2 == (char *)0x0) {
    lVar5 = tpidr_el0;
    *(undefined4 *)((undefined *)0x80 + lVar5) = 0x16;
    return 0x16;
  }
  if (param_3 < 10) {
    lVar5 = tpidr_el0;
LAB_0045f6c8:
    *(undefined4 *)((undefined *)0x80 + lVar5) = 0x22;
    return 0x22;
  }
  lVar5 = tpidr_el0;
  uVar1 = *(undefined4 *)((undefined *)0x80 + lVar5);
  iVar2 = FUN_0045fe88(param_1,auStack_140);
  if ((iVar2 < 0) || (iVar2 = FUN_0045e800(0,param_1 & 0xffffffff,auStack_100), iVar2 < 0)) {
    return (ulong)*(uint *)((undefined *)0x80 + lVar5);
  }
  local_160 = 0x732f636f72702f;
  uStack_159 = 0x65;
  auStack_158._0_7_ = 0x2f64662f666c;
  puVar3 = (undefined1 *)FUN_0047b2f0((long)(int)param_1,auStack_158 + 6,10,0);
  *puVar3 = 0;
  uVar4 = FUN_0045fbc8(&local_160,param_2,param_3 - 1);
  if (uVar4 == 0xffffffffffffffff) {
    if (*(int *)((undefined *)0x80 + lVar5) == 0x24) goto LAB_0045f6c8;
  }
  else {
    if ((0xd < uVar4) && (iVar2 = FUN_00401540(param_2,"(unreachable)",0xd), iVar2 == 0)) {
      uVar4 = uVar4 - 0xd;
      FUN_00401640(param_2,param_2 + 0xd);
    }
    param_2[uVar4] = '\0';
    if ((((*param_2 == '/') && (uVar4 = FUN_0045e7a0(0,param_2,auStack_80), (int)uVar4 == 0)) &&
        ((local_70 & 0xf000) == 0x2000)) && (local_60 == local_e0)) {
      return uVar4;
    }
  }
  builtin_strncpy(param_2,"/dev/pts/",10);
  iVar2 = FUN_0045e7a0(0,param_2,auStack_80);
  if ((iVar2 == 0) && ((local_70 & 0xf000) == 0x4000)) {
    iVar2 = FUN_0045f940(param_2,param_3 - 9,local_e0,local_f8,uVar1,&local_164);
    if ((long)iVar2 == 0) {
      return 0;
    }
    if (local_164 == -1) {
      return (long)iVar2;
    }
  }
  else {
    *(undefined4 *)((undefined *)0x80 + lVar5) = uVar1;
    if (local_164 == -1) {
      return 2;
    }
  }
  param_2[5] = '\0';
  iVar2 = FUN_0045f940(param_2,param_3 - 5,local_e0,local_f8,uVar1,&local_164);
  if ((long)iVar2 == 0) {
    return 0;
  }
  if (local_164 == -1) {
    return (long)iVar2;
  }
  param_2[5] = '\0';
  local_164 = 1;
  uVar4 = FUN_0045f940(param_2,param_3 - 5,local_e0,local_f8,uVar1,&local_164);
  return uVar4;
}

