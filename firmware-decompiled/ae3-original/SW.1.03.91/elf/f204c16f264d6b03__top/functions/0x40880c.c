// 功能：功能未能确认；可见对 get_pid_digits、snprintf 的调用。
// rea decompile_all
// name: FUN_0040880c
// address: 0x40880c
// body: available
// range: 0x40880c-0x408a3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a223d091caa566307176ae0c7f84bb1f5d051171aa63aff3bd4c0fd82d5c24e9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040880c(void)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 *puVar4;
  char *unaff_x22;
  char acStack_8 [8];
  
  if (DAT_00425ff8 != 0) goto LAB_004088ac;
  unaff_x22 = s_____s_s_00423380;
  puVar4 = &DAT_004237e8;
  DAT_00423a08 = 1;
  DAT_00423f08 = 2;
  DAT_00423808 = 5;
  DAT_00423928 = 5;
  DAT_00423968 = 5;
  DAT_00423988 = 5;
  DAT_00423ca8 = 5;
  DAT_004237e8 = 5;
  uVar1 = get_pid_digits();
  if (uVar1 < 6) goto LAB_004088a0;
  if (uVar1 < 0xb) goto LAB_00408888;
  uVar3 = DAT_0044b8e0;
  while( true ) {
    uVar1 = FUN_00405c90(uVar3);
LAB_00408888:
    puVar4[8] = uVar1;
    puVar4[0x50] = uVar1;
    puVar4[0x60] = uVar1;
    puVar4[0x68] = uVar1;
    puVar4[0x130] = uVar1;
    *(uint *)(unaff_x22 + 0x468) = uVar1;
LAB_004088a0:
    DAT_00425ff8 = 1;
LAB_004088ac:
    DAT_00425ffc = 99.9;
    if (((DAT_0042339c != 0) && (1 < smp_num_cpus)) && (DAT_004259c8 == 0)) {
      DAT_00425ffc = (float)((double)smp_num_cpus * 100.0);
      if (smp_num_cpus < 0xb) {
        if (999.9 < DAT_00425ffc) {
          DAT_00425ffc = 999.9;
        }
      }
      else if (99999.0 < DAT_00425ffc) {
        DAT_00425ffc = 99999.0;
      }
    }
    puVar4 = (undefined4 *)0x40f000;
    uVar1 = snprintf(acStack_8,8,"%u");
    if (uVar1 == 1) goto LAB_00408970;
    if (uVar1 < 6) break;
    uVar3 = DAT_0044b8d8;
  }
  DAT_00423a08 = uVar1;
LAB_00408970:
  iVar2 = snprintf(acStack_8,8,"%u",(ulong)DAT_004243dc);
  if (2 < iVar2) {
    DAT_00423f08 = iVar2;
  }
  if (-1 < DAT_004235d8) {
    DAT_00423828 = DAT_004235d8 + 5;
    DAT_00423848 = DAT_004235d8 + 8;
    DAT_00423c08 = DAT_004235d8 + 10;
    DAT_00423868 = DAT_00423828;
    DAT_00423888 = DAT_00423848;
    DAT_004238a8 = DAT_00423828;
    DAT_004238c8 = DAT_00423848;
    DAT_004238e8 = DAT_00423828;
    DAT_00423908 = DAT_00423848;
    DAT_00423948 = DAT_00423848;
    DAT_00423d88 = DAT_00423c08;
    DAT_00423da8 = DAT_00423c08;
    DAT_00423dc8 = DAT_00423c08;
    DAT_00423de8 = DAT_00423c08;
    DAT_00423e08 = DAT_00423c08;
    DAT_00423e28 = DAT_00423c08;
    DAT_00423e48 = DAT_00423848;
  }
  DAT_00423aac = DAT_004235e0;
  DAT_00423acc = DAT_004235e0;
  DAT_00423aec = DAT_004235e0;
  DAT_00423b0c = DAT_004235e0;
  DAT_00423b2c = DAT_004235e0;
  DAT_00423b4c = DAT_004235e0;
  DAT_00423d6c = DAT_004235e0;
  DAT_00423e6c = DAT_004235e0;
  DAT_00423e8c = DAT_004235e0;
  DAT_00423eac = DAT_004235e0;
  DAT_00423ecc = DAT_004235e0;
  FUN_004081f4();
  return;
}

