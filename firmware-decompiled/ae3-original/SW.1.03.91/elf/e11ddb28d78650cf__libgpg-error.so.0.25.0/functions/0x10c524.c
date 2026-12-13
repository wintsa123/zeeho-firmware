// 功能：功能未能确认；可见对 __errno_location、open64 的调用。
// rea decompile_all
// name: gpgrt_freopen
// address: 0x10c524
// body: available
// range: 0x10c524-0x10c527 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 568058dcd6b36825a882a85f4d0aa9527305b5978e41cef3ec813634f57e7293
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long gpgrt_freopen(char *param_1,undefined8 param_2,long param_3)

{
  byte bVar1;
  byte bVar2;
  uint __oflag;
  int iVar3;
  int *piVar4;
  long lVar5;
  uint uStack_c;
  uint uStack_8;
  undefined1 auStack_4 [4];
  
  if (param_1 == (char *)0x0) {
    piVar4 = __errno_location();
    *piVar4 = 0x16;
    FUN_00106374(param_3);
    FUN_001073a4(param_3);
    return 0;
  }
  bVar1 = *(byte *)(*(long *)(param_3 + 0x48) + 0x20bc);
  FUN_00106c9c();
  FUN_00106374(param_3);
  iVar3 = FUN_00105f28(param_2,&uStack_c,auStack_4,&uStack_8);
  __oflag = uStack_c;
  if (iVar3 == 0) {
    piVar4 = (int *)FUN_0010549c(0xc);
    if ((piVar4 != (int *)0x0) && (iVar3 = open64(param_1,__oflag,(ulong)uStack_8), iVar3 != -1)) {
      lVar5 = *(long *)(param_3 + 0x48);
      *piVar4 = iVar3;
      piVar4[1] = 0;
      *(code **)(lVar5 + 0x2078) = FUN_00106c14;
      *(code **)(lVar5 + 0x2080) = FUN_00106b94;
      *(int *)(lVar5 + 0x20b0) = iVar3;
      *(code **)(lVar5 + 0x2088) = FUN_00107538;
      *(undefined4 *)(lVar5 + 0x20a8) = 1;
      *(code **)(lVar5 + 0x2098) = FUN_00105dc8;
      *(code **)(lVar5 + 0x2090) = FUN_00105e90;
      *(undefined4 *)(lVar5 + 0x2048) = 1;
      *(int **)(lVar5 + 0x2050) = piVar4;
      *(undefined8 *)(lVar5 + 0x2058) = 0;
      *(undefined8 *)(lVar5 + 0x2070) = 0;
      *(undefined4 *)(lVar5 + 0x20a0) = 0;
      *(undefined8 *)(lVar5 + 0x20c0) = 0;
      *(byte *)(lVar5 + 0x20b8) = *(byte *)(lVar5 + 0x20b8) & 0xf8;
      *(undefined8 *)(lVar5 + 0x2068) = 0;
      *(byte *)(lVar5 + 0x20bc) = *(byte *)(lVar5 + 0x20bc) & 0xc0 | (bVar1 >> 5 & 1) << 5;
      bVar2 = *(byte *)(param_3 + 2);
      *(undefined8 *)(lVar5 + 0x20c8) = 0;
      bVar1 = bVar2 & 0xfe;
      if ((uStack_c & 3) != 0) {
        bVar1 = bVar2 | 1;
      }
      *(byte *)(param_3 + 2) = bVar1;
      *(undefined8 *)(param_3 + 0x18) = 0;
      *(undefined8 *)(param_3 + 0x20) = 0;
      *(undefined8 *)(param_3 + 0x28) = 0;
      *(undefined8 *)(param_3 + 0x40) = 0;
      FUN_00106dec(param_3 + 0x48,param_1);
      FUN_00106cb8(*(undefined8 *)(param_3 + 0x48));
      return param_3;
    }
    FUN_00105e84(piVar4);
  }
  FUN_001073a4(param_3);
  return 0;
}

