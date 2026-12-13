// 功能：功能未能确认；可见对 _mcount、atbm_mem_zalloc 的调用。
// rea decompile_all
// name: FUN_00134a58
// address: 0x134a58
// body: available
// range: 0x134a58-0x134b23 inclusive
// range: 0x134b28-0x134b5b inclusive
// range: 0x134b60-0x134b6b inclusive
// range: 0x134b70-0x134c93 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00134a58(long param_1,undefined8 param_2,ulong *param_3)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  char cVar4;
  ushort uVar5;
  int iVar6;
  bool bVar7;
  int iVar8;
  undefined4 uVar9;
  char *pcVar10;
  char *pcVar11;
  ulong __n;
  uint uVar12;
  ulong uVar13;
  undefined8 uVar14;
  long lVar15;
  
  _mcount();
  if (0 < g_CertSRRCFlag) {
    return 0xffffffff;
  }
  uVar14 = *(undefined8 *)(param_1 + 0x1d90);
  pcVar10 = (char *)atbm_mem_zalloc((ulong)(ushort)param_3[1] + 1,0x24000c0);
  if (pcVar10 == (char *)0x0) {
    uVar9 = 0xffffffea;
  }
  else {
    uVar13 = (ulong)(ushort)param_3[1];
    lVar15 = sp_el0;
    bVar7 = CARRY8(*param_3,uVar13);
    uVar2 = *param_3 + uVar13;
    uVar3 = 0;
    if (!bVar7 || uVar2 == 0) {
      uVar3 = *(ulong *)(lVar15 + 8);
    }
    if (bVar7) {
      uVar2 = 0xffffffffffffffff;
    }
    __n = uVar13;
    if (!CARRY8(uVar2,~uVar3) && !CARRY8(uVar2 + ~uVar3,(ulong)bVar7) || uVar2 == uVar3 + !bVar7) {
      __n = __arch_copy_from_user();
    }
    if (__n == 0) {
      pcVar10[(ushort)param_3[1]] = '\0';
      uVar5 = (ushort)param_3[1];
      if (uVar5 == 0) {
LAB_00134c50:
        lVar15 = 0;
        iVar8 = 0;
      }
      else {
        if (*pcVar10 == ',') {
          uVar12 = 0;
        }
        else {
          uVar12 = 0;
          pcVar11 = pcVar10;
          do {
            pcVar11 = pcVar11 + 1;
            uVar12 = uVar12 + 1;
            if (uVar12 == uVar5) goto LAB_00134c50;
          } while (*pcVar11 != ',');
        }
        iVar8 = uVar12 + 1;
        lVar15 = (long)iVar8;
      }
      printk(&DAT_002bacf8,atbm_log,uVar5,iVar8,pcVar10[lVar15]);
      iVar8 = (uint)(ushort)param_3[1] - iVar8;
      iVar6 = iVar8 + -1;
      if (iVar8 - 2U < 10) {
        cVar4 = pcVar10[lVar15];
        uVar12 = (uint)(cVar4 == '-');
        if (cVar4 != '-' || iVar6 != 1) {
          iVar8 = 0;
          do {
            if (iVar6 <= (int)uVar12) {
              iVar6 = -iVar8;
              if (cVar4 != '-') {
                iVar6 = iVar8;
              }
              printk(&DAT_002bad28,atbm_log,iVar6);
              iVar8 = atbm_hw_priv_chip_id();
              if (iVar8 == 0x5a) {
                uVar9 = atbm_cronus_set_txpower_mode(uVar14,iVar6);
              }
              else {
                uVar9 = atbm_set_txpower_mode();
              }
              goto LAB_00134c78;
            }
            lVar1 = (long)(int)uVar12;
            uVar12 = uVar12 + 1;
            iVar8 = ((byte)pcVar10[lVar1 + lVar15] - 0x30) + iVar8 * 10;
          } while (((byte)pcVar10[lVar1 + lVar15] - 0x30 & 0xff) < 10);
        }
      }
      uVar9 = 0xffffffff;
      printk(&DAT_002bad28,atbm_log,0);
LAB_00134c78:
      atbm_mem_free(pcVar10);
    }
    else {
      memset(pcVar10 + (uVar13 - __n),0,__n);
      atbm_mem_free(pcVar10);
      uVar9 = 0xffffffea;
    }
  }
  return uVar9;
}

