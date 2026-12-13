// 功能：功能未能确认；可见对 gap_get_local_le_address、snprintf 的调用。
// rea decompile_all
// name: FUN_00133750
// address: 0x133750
// body: available
// range: 0x133750-0x1339b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x2563c0 in non-writable block .got.plt, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x1339b4 to 0x119810 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00133750(void)

{
  char *pcVar1;
  code *pcVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  long lVar7;
  ulong uVar8;
  char *pcVar9;
  long lVar10;
  undefined1 auVar11 [16];
  timeval tStack_898;
  tm local_888;
  char local_850 [2120];
  long local_8;
  
  local_8 = ___stack_chk_guard;
  puVar6 = (undefined4 *)gap_get_local_le_address(&__stack_chk_guard,0);
  if (puVar6 == (undefined4 *)0x0) {
    lVar10 = tpidr_el0;
    pcVar2 = (code *)PTR_002563c0;
    auVar11 = (*pcVar2)(&PTR_002563c0,&LAB_002030e0);
    uVar8 = auVar11._0_8_;
    *(undefined4 *)(lVar10 + uVar8) = *auVar11._8_8_;
    *(undefined4 *)(lVar10 + uVar8 + 1) = *(undefined4 *)((long)auVar11._8_8_ + 1);
  }
  else {
    lVar10 = tpidr_el0;
    pcVar9 = "%04X%02X%06X";
    pcVar2 = (code *)PTR_002563c0;
    lVar7 = (*pcVar2)(&PTR_002563c0,pcVar2,&DAT_002030e8,*(undefined2 *)((long)puVar6 + 6),
                      *(undefined1 *)(puVar6 + 1),*puVar6);
    uVar4 = snprintf((char *)(lVar10 + lVar7),0x14,pcVar9);
    uVar8 = (ulong)uVar4;
  }
  cVar3 = FUN_0011c9d4(uVar8);
  if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
    pcVar9 = local_850 + 0x40;
    local_850[0] = '\0';
    local_850[1] = '\0';
    local_850[2] = '\0';
    local_850[3] = '\0';
    local_850[4] = '\0';
    local_850[5] = '\0';
    local_850[6] = '\0';
    local_850[7] = '\0';
    local_850[8] = '\0';
    local_850[9] = '\0';
    local_850[10] = '\0';
    local_850[0xb] = '\0';
    local_850[0xc] = '\0';
    local_850[0xd] = '\0';
    local_850[0xe] = '\0';
    local_850[0xf] = '\0';
    local_850[0x10] = '\0';
    local_850[0x11] = '\0';
    local_850[0x12] = '\0';
    local_850[0x13] = '\0';
    local_850[0x14] = '\0';
    local_850[0x15] = '\0';
    local_850[0x16] = '\0';
    local_850[0x17] = '\0';
    local_850[0x18] = '\0';
    local_850[0x19] = '\0';
    local_850[0x1a] = '\0';
    local_850[0x1b] = '\0';
    local_850[0x1c] = '\0';
    local_850[0x1d] = '\0';
    local_850[0x1e] = '\0';
    local_850[0x1f] = '\0';
    local_850[0x20] = '\0';
    local_850[0x21] = '\0';
    local_850[0x22] = '\0';
    local_850[0x23] = '\0';
    local_850[0x24] = '\0';
    local_850[0x25] = '\0';
    local_850[0x26] = '\0';
    local_850[0x27] = '\0';
    local_850[0x28] = '\0';
    local_850[0x29] = '\0';
    local_850[0x2a] = '\0';
    local_850[0x2b] = '\0';
    local_850[0x2c] = '\0';
    local_850[0x2d] = '\0';
    local_850[0x2e] = '\0';
    local_850[0x2f] = '\0';
    local_850[0x30] = '\0';
    local_850[0x31] = '\0';
    local_850[0x32] = '\0';
    local_850[0x33] = '\0';
    local_850[0x34] = '\0';
    local_850[0x35] = '\0';
    local_850[0x36] = '\0';
    local_850[0x37] = '\0';
    local_850[0x38] = '\0';
    local_850[0x39] = '\0';
    local_850[0x3a] = '\0';
    local_850[0x3b] = '\0';
    local_850[0x3c] = '\0';
    local_850[0x3d] = '\0';
    local_850[0x3e] = '\0';
    local_850[0x3f] = '\0';
    memset(pcVar9,0,0x200);
    gettimeofday(&tStack_898,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_898.tv_sec,&local_888);
    snprintf(local_850,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_888.tm_year + 0x76c,
             local_888.tm_mon + 1,local_888.tm_mday,local_888.tm_hour,local_888.tm_min,
             local_888.tm_sec,tStack_898.tv_usec / 1000);
    pcVar2 = (code *)PTR_002563c0;
    auVar11 = (*pcVar2)(&PTR_002563c0,&PTR_FUN_00254000);
    pcVar1 = (char *)(lVar10 + auVar11._0_8_);
    fprintf((FILE *)**(undefined8 **)(auVar11._8_8_ + 0xff8),
            "[%s]: [I][%s  ] : local_le_address %s%s",local_850,"goc App",pcVar1,"\n");
    snprintf(pcVar9,0x200,"[%s]: [I][%s  ] : local_le_address %s",local_850,"goc App",pcVar1);
    printf_file_limit_size(pcVar9);
  }
  pcVar9 = DAT_00276408;
  if ((DAT_00276408 != (char *)0x0) && (*DAT_00276408 != '\0')) {
    pcVar1 = local_850 + 0x40;
    memset(pcVar1,0,0x802);
    strcpy(pcVar1,pcVar9);
    pcVar2 = (code *)PTR_002563c0;
    lVar7 = (*pcVar2)(&PTR_002563c0);
    FUN_0012c4cc(pcVar1,&DAT_002024e8,lVar10 + lVar7);
    FUN_00127fb8(pcVar1);
  }
  if (local_8 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

