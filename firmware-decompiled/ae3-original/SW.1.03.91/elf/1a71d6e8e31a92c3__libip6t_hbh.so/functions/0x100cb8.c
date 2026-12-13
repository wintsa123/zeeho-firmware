// 功能：功能未能确认；可见对 xtables_option_parse、strdup 的调用。
// rea decompile_all
// name: FUN_00100cb8
// address: 0x100cb8
// body: available
// range: 0x100cb8-0x100e93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d83251b838fcc7f3214501b81da5b9848152e503ee2fdca1eda5d5df9fb77e91
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00100cb8(undefined8 *param_1)

{
  long lVar1;
  byte bVar2;
  ushort uVar3;
  char *__ptr;
  char *pcVar4;
  char *pcVar5;
  undefined8 uVar6;
  char *pcVar7;
  code *pcVar8;
  long lVar9;
  char *__s;
  undefined *unaff_x26;
  char *unaff_x27;
  ulong unaff_x28;
  
  lVar9 = param_1[3];
  xtables_option_parse();
  if (*(int *)(param_1[2] + 0xc) == 0) {
    if (*(char *)((long)param_1 + 0x24) != '\0') {
      *(byte *)(lVar9 + 5) = *(byte *)(lVar9 + 5) | 1;
    }
    bVar2 = *(byte *)(lVar9 + 4) | 1;
  }
  else {
    if (*(int *)(param_1[2] + 0xc) != 1) {
      return;
    }
    lVar1 = lVar9 + 6;
    __ptr = strdup((char *)*param_1);
    if (__ptr != (char *)0x0) {
      unaff_x26 = &UNK_0010110f;
      unaff_x27 = "length";
      param_1 = (undefined8 *)0x0;
      __s = __ptr;
      goto LAB_00100e24;
    }
    pcVar7 = "strdup failed";
    pcVar8 = *(code **)(_xt_params + 0x28);
    uVar6 = 1;
    __s = (char *)0x1;
    while( true ) {
      (*pcVar8)(uVar6,pcVar7);
      do {
        pcVar4 = strchr(__s,0x2c);
        pcVar7 = pcVar4;
        if (pcVar4 != (char *)0x0) {
          pcVar7 = pcVar4 + 1;
          *pcVar4 = '\0';
        }
        pcVar5 = strchr(__s,0x3a);
        pcVar4 = pcVar5;
        if (pcVar5 != (char *)0x0) {
          if ((int)unaff_x28 == 0xf) {
            pcVar7 = "too many ports specified";
            pcVar8 = *(code **)(_xt_params + 0x28);
            goto LAB_00100db8;
          }
          pcVar4 = pcVar5 + 1;
          *pcVar5 = '\0';
        }
        bVar2 = FUN_00100bd8(__s,unaff_x26);
        *(ushort *)(lVar1 + (long)param_1 * 2) = (ushort)bVar2 << 8;
        if (pcVar4 == (char *)0x0) {
          *(ushort *)(lVar1 + (long)param_1 * 2) = (ushort)bVar2 << 8 | 0xff;
        }
        else {
          if (bVar2 == 0) {
            pcVar7 = "PAD0 has not got length";
            pcVar8 = *(code **)(_xt_params + 0x28);
            goto LAB_00100db8;
          }
          uVar3 = FUN_00100bd8(pcVar4,unaff_x27);
          *(ushort *)(lVar1 + (long)param_1 * 2) =
               uVar3 & 0xff | *(ushort *)(lVar1 + (long)param_1 * 2);
        }
        param_1 = (undefined8 *)((long)param_1 + 1);
        __s = pcVar7;
LAB_00100e24:
        unaff_x28 = (ulong)param_1 & 0xffffffff;
      } while (__s != (char *)0x0 && (uint)param_1 < 0x10);
      if (__s == (char *)0x0) break;
      pcVar7 = "too many addresses specified";
      pcVar8 = *(code **)(_xt_params + 0x28);
LAB_00100db8:
      uVar6 = 2;
    }
    free(__ptr);
    *(char *)(lVar9 + 0x26) = (char)param_1;
    bVar2 = *(byte *)(lVar9 + 4) | 2;
  }
  *(byte *)(lVar9 + 4) = bVar2;
  return;
}

