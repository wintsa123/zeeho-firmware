// 功能：功能未能确认；可见对 _mcount、atbm_mem_zalloc 的调用。
// rea decompile_all
// name: FUN_0012a2a0
// address: 0x12a2a0
// body: available
// range: 0x12a2a0-0x12a353 inclusive
// range: 0x12a358-0x12a383 inclusive
// range: 0x12a388-0x12a3e3 inclusive
// range: 0x12a3e8-0x12a413 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0012a2a0(long param_1,undefined8 param_2,ulong *param_3)

{
  ulong uVar1;
  ulong uVar2;
  undefined *puVar3;
  bool bVar4;
  char *pcVar5;
  ulong __n;
  long lVar6;
  undefined8 uVar7;
  uint uVar8;
  char *pcVar9;
  ulong uVar10;
  long lVar11;
  
  _mcount();
  lVar11 = *(long *)(param_1 + 0x9e0);
  pcVar5 = (char *)atbm_mem_zalloc((ulong)(ushort)param_3[1] + 1,0x24000c0);
  if (pcVar5 == (char *)0x0) {
    uVar7 = 0xffffffea;
  }
  else {
    uVar10 = (ulong)(ushort)param_3[1];
    lVar6 = sp_el0;
    bVar4 = CARRY8(*param_3,uVar10);
    uVar1 = *param_3 + uVar10;
    uVar2 = 0;
    if (!bVar4 || uVar1 == 0) {
      uVar2 = *(ulong *)(lVar6 + 8);
    }
    if (bVar4) {
      uVar1 = 0xffffffffffffffff;
    }
    __n = uVar10;
    if (!CARRY8(uVar1,~uVar2) && !CARRY8(uVar1 + ~uVar2,(ulong)bVar4) || uVar1 == uVar2 + !bVar4) {
      __n = __arch_copy_from_user();
    }
    if (__n == 0) {
      pcVar5[(ushort)param_3[1]] = '\0';
      puVar3 = atbm_log;
      if ((ushort)param_3[1] == 0) {
LAB_0012a3e8:
        lVar6 = 0;
      }
      else {
        if (*pcVar5 == ',') {
          uVar8 = 0;
        }
        else {
          uVar8 = 0;
          pcVar9 = pcVar5;
          do {
            pcVar9 = pcVar9 + 1;
            uVar8 = uVar8 + 1;
            if (uVar8 == (ushort)param_3[1]) goto LAB_0012a3e8;
          } while (*pcVar9 != ',');
        }
        lVar6 = (long)(int)(uVar8 + 1);
      }
      if (pcVar5[lVar6] == '0') {
        *(undefined1 *)(lVar11 + 0x15f0) = 0;
        printk(&DAT_002b9260,puVar3,"atbm_ioctl_wfa_certificate","CLOSE");
      }
      else {
        *(undefined1 *)(lVar11 + 0x15f0) = 1;
        printk(&DAT_002b9260,puVar3,"atbm_ioctl_wfa_certificate",&DAT_002b9280);
      }
      atbm_mem_free(pcVar5);
      uVar7 = 0;
    }
    else {
      memset(pcVar5 + (uVar10 - __n),0,__n);
      atbm_mem_free(pcVar5);
      uVar7 = 0xffffffea;
    }
  }
  return uVar7;
}

