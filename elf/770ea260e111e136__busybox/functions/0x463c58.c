// 功能：功能未能确认；可见对 SBORROW8、strcmp 的调用。
// rea decompile_all
// name: FUN_00463c58
// address: 0x463c58
// body: available
// range: 0x463c58-0x463e2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00463c58(void)

{
  char *pcVar1;
  char cVar2;
  long *plVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  undefined8 *puVar11;
  char *__s2;
  char *__s1;
  long local_100;
  long local_f8;
  long local_a8;
  long local_80;
  long local_78;
  long local_28;
  
  plVar3 = DAT_004be060;
  puVar11 = (undefined8 *)*DAT_004be060;
  __s1 = (char *)*puVar11;
  *DAT_004be060 = (long)(puVar11 + 1);
  FUN_00463bf8(puVar11[1]);
  puVar11 = (undefined8 *)*plVar3;
  pcVar1 = (char *)plVar3[1];
  __s2 = (char *)puVar11[1];
  *plVar3 = (long)(puVar11 + 1);
  if (__s2 == (char *)0x0) {
    FUN_00463b3c(*puVar11,"argument expected");
  }
  cVar2 = *pcVar1;
  if ((byte)(cVar2 - 0x1cU) < 6) {
    lVar8 = FUN_00463b84(__s1);
    lVar9 = FUN_00463b84(__s2);
    cVar2 = *pcVar1;
    if (cVar2 != '\x1c') {
      if (cVar2 == '\x1d') {
        bVar5 = lVar8 == lVar9;
LAB_00463cf4:
        return (ulong)!bVar5;
      }
      if (cVar2 == '\x1e') {
        return (ulong)(lVar9 <= lVar8);
      }
      if (cVar2 != '\x1f') {
        if (cVar2 == ' ') {
          return (ulong)(lVar8 <= lVar9);
        }
        bVar5 = SBORROW8(lVar8,lVar9);
        lVar8 = lVar8 - lVar9;
LAB_00463d48:
        return (ulong)(lVar8 < 0 != bVar5);
      }
      bVar4 = SBORROW8(lVar8,lVar9);
      bVar5 = lVar8 - lVar9 < 0;
      bVar6 = lVar8 == lVar9;
LAB_00463d28:
      return (ulong)(!bVar6 && bVar5 == bVar4);
    }
    bVar5 = lVar8 == lVar9;
  }
  else {
    if (5 < (byte)(cVar2 - 0x16U)) {
      iVar7 = FUN_004076b0(__s1,&local_100);
      if ((iVar7 == 0) && (iVar7 = FUN_004076b0(__s2,&local_80), iVar7 == 0)) {
        if (*pcVar1 == '\x11') {
          bVar4 = SBORROW8(local_a8,local_28);
          bVar5 = local_a8 - local_28 < 0;
          bVar6 = local_a8 == local_28;
          goto LAB_00463d28;
        }
        if (*pcVar1 == '\x12') {
          bVar5 = SBORROW8(local_a8,local_28);
          lVar8 = local_a8 - local_28;
          goto LAB_00463d48;
        }
        if ((local_100 == local_80) && (local_f8 == local_78)) {
          return 1;
        }
      }
      return 0;
    }
    iVar7 = strcmp(__s1,__s2);
    uVar10 = (ulong)iVar7;
    if (cVar2 != '\x18') {
      if (cVar2 == '\x19') {
        bVar5 = uVar10 == 0;
        goto LAB_00463cf4;
      }
      if (cVar2 == '\x1a') {
        return uVar10 >> 0x3f;
      }
      bVar5 = (long)uVar10 < 0;
      bVar6 = uVar10 == 0;
      bVar4 = false;
      goto LAB_00463d28;
    }
    bVar5 = uVar10 == 0;
  }
  return (ulong)bVar5;
}

