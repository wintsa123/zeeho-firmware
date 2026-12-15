// 功能：功能未能确认；可见对 __ctype_b_loc、strncpy 的调用。
// rea decompile_all
// name: FUN_00106e10
// address: 0x106e10
// body: available
// range: 0x106e10-0x106f67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00106e10(undefined8 param_1,long param_2,int param_3,undefined8 param_4)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  ushort **ppuVar4;
  long lVar5;
  int *piVar6;
  ushort *puVar7;
  long lVar8;
  byte *pbVar9;
  char acStack_228 [15];
  undefined1 local_219;
  short local_218;
  byte local_200 [512];
  
  lVar8 = 0;
  while( true ) {
    bVar2 = *(byte *)(param_2 + lVar8);
    pbVar9 = local_200 + lVar8;
    if ((bVar2 == 0) || ((char)bVar2 < '\0')) goto LAB_00106eac;
    ppuVar4 = __ctype_b_loc();
    puVar7 = *ppuVar4;
    if ((puVar7[bVar2] >> 0xd & 1) != 0) goto LAB_00106eac;
    if (bVar2 == 0x3a) break;
    local_200[lVar8] = bVar2;
    lVar8 = lVar8 + 1;
  }
  lVar5 = 0;
  while( true ) {
    bVar2 = *(byte *)(param_2 + lVar8 + lVar5);
    if (((char)bVar2 < '\0') || ((puVar7[bVar2] >> 0xb & 1) == 0)) break;
    pbVar9[lVar5] = bVar2;
    lVar5 = lVar5 + 1;
  }
  if (bVar2 == 0x3a) {
    pbVar9 = pbVar9 + lVar5;
  }
LAB_00106eac:
  *pbVar9 = 0;
  strncpy(acStack_228,(char *)local_200,0x10);
  local_219 = 0;
  iVar3 = ioctl(param_3,0x8913,acStack_228);
  if (iVar3 < 0) {
    piVar6 = __errno_location();
    iVar1 = *piVar6;
    iVar3 = 0;
    if (iVar1 != 6 && iVar1 != 0x13) {
      FUN_0011b094(param_4,0x100,iVar1,"SIOCGIFFLAGS: %.*s",0x10,acStack_228);
      iVar3 = -1;
    }
  }
  else {
    lVar8 = FUN_0010de3c(param_1,local_200,(long)local_218,FUN_001089f0,param_4);
    iVar3 = -(uint)(lVar8 == 0);
  }
  return iVar3;
}

