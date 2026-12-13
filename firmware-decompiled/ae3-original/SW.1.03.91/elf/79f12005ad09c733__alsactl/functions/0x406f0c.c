// 功能：功能未能确认；可见对 sprintf、strcat 的调用。
// rea decompile_all
// name: FUN_00406f0c
// address: 0x406f0c
// body: available
// range: 0x406f0c-0x40706b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f18a9238a1271673c1d6a2326e68272e3f1bcf35bda092b21a132f689e4fdb24
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00406f0c(void)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  long lVar4;
  char *pcVar5;
  char *pcVar6;
  char local_28;
  undefined1 local_27;
  undefined2 local_26;
  char local_20 [32];
  
  lVar4 = 0x423858;
  local_28 = '-';
  iVar2 = 0x2c;
  local_26 = 0x2c;
  do {
    pcVar6 = *(char **)(lVar4 + -8);
    if (pcVar6 == (char *)0x0) {
      return iVar2;
    }
    uVar1 = *(uint *)(lVar4 + -0x18);
    if ((uVar1 & 0x300) == 0) {
      local_20[0] = '\0';
      pcVar5 = *(char **)(lVar4 + -0x10);
      if ((uVar1 & 0xe000) == 0) {
        local_27 = (undefined1)uVar1;
        pcVar6 = &local_28;
        if ((uVar1 & 0xff) == 0) {
          pcVar6 = "";
        }
        if (pcVar5 == (char *)0x0) {
          pcVar3 = "";
          pcVar5 = "";
        }
        else {
          pcVar3 = "--";
        }
        sprintf(local_20,"%s%s%s",pcVar6,pcVar3,pcVar5);
        if ((uVar1 >> 0xb & 1) == 0) {
          if ((uVar1 & 0x1400) != 0) {
            pcVar6 = " #";
            goto LAB_0040702c;
          }
        }
        else {
          pcVar6 = " #=#";
LAB_0040702c:
          strcat(local_20,pcVar6);
        }
        pcVar3 = "  %-15s  %s\n";
        pcVar5 = local_20;
        pcVar6 = *(char **)(lVar4 + -8);
        goto LAB_00406f8c;
      }
      if ((uVar1 >> 0xe & 1) == 0) {
        if ((uVar1 >> 0xf & 1) != 0) {
          pcVar3 = "<cmd>";
          goto LAB_00406fb0;
        }
      }
      else {
        pcVar3 = "<card>";
LAB_00406fb0:
        strcat(local_20,pcVar3);
      }
      if (pcVar5 == (char *)0x0) {
        pcVar5 = "";
      }
      iVar2 = printf("  %-8s  %-6s  %s\n",pcVar5,local_20,pcVar6);
    }
    else {
      pcVar3 = "%s%s\n";
      pcVar5 = "\n";
      if ((uVar1 & 0x200) == 0) {
        pcVar5 = "";
      }
LAB_00406f8c:
      iVar2 = printf(pcVar3,pcVar5,pcVar6);
    }
    lVar4 = lVar4 + 0x18;
  } while( true );
}

