// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: FUN_00134cb8
// address: 0x134cb8
// body: available
// range: 0x134cb8-0x134f5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00134cb8(long param_1,undefined8 param_2,ulong *param_3)

{
  ulong uVar1;
  ulong uVar2;
  byte bVar3;
  ushort uVar4;
  uint uVar5;
  bool bVar6;
  char *pcVar7;
  size_t __n;
  long lVar8;
  int iVar9;
  uint uVar10;
  char *pcVar11;
  undefined8 uVar12;
  int iVar13;
  ulong uVar14;
  
  _mcount();
  uVar12 = *(undefined8 *)(*(long *)(param_1 + 0x9e0) + 0x50);
  if (0 < g_CertSRRCFlag) {
    printk(&DAT_002bad40,atbm_log,"atbm_ioctl_set_ladder_txpower");
    return 0xffffffff;
  }
  pcVar7 = (char *)atbm_mem_zalloc((ulong)(ushort)param_3[1] + 1,0x24000c0);
  if (pcVar7 == (char *)0x0) {
    printk(&DAT_002ba608,atbm_log,"atbm_ioctl_set_ladder_txpower");
    return 0;
  }
  uVar14 = (ulong)(ushort)param_3[1];
  lVar8 = sp_el0;
  bVar6 = CARRY8(*param_3,uVar14);
  uVar1 = *param_3 + uVar14;
  uVar2 = 0;
  if (!bVar6 || uVar1 == 0) {
    uVar2 = *(ulong *)(lVar8 + 8);
  }
  if (bVar6) {
    uVar1 = 0xffffffffffffffff;
  }
  __n = uVar14;
  if (!CARRY8(uVar1,~uVar2) && !CARRY8(uVar1 + ~uVar2,(ulong)bVar6) || uVar1 == uVar2 + !bVar6) {
    __n = __arch_copy_from_user();
  }
  if (__n == 0) {
    pcVar7[(ushort)param_3[1]] = '\0';
    uVar4 = (ushort)param_3[1];
    if (uVar4 == 0) {
LAB_00134d84:
      lVar8 = 0;
      iVar9 = 0;
    }
    else {
      uVar5 = 0;
      pcVar11 = pcVar7;
      if (*pcVar7 == ',') {
        lVar8 = 1;
        iVar9 = 1;
      }
      else {
        do {
          uVar10 = uVar5;
          pcVar11 = pcVar11 + 1;
          uVar5 = uVar10 + 1;
          if (uVar5 == uVar4) goto LAB_00134d84;
        } while (*pcVar11 != ',');
        iVar9 = uVar10 + 2;
        lVar8 = (long)iVar9;
      }
    }
    uVar5 = ((uint)uVar4 - iVar9) - 1;
    if (((uint)uVar4 - iVar9) - 2 < 10) {
      bVar6 = pcVar7[lVar8] == '-';
      uVar10 = (uint)bVar6;
      if (!bVar6 || uVar5 != 1) {
        if (uVar5 == bVar6 || (int)uVar5 < (int)(uint)bVar6) {
          printk(&DAT_002bada0,atbm_log,0);
LAB_00134ef8:
          iVar13 = 0;
          atbm_ladder_txpower_init(uVar12);
LAB_00134e50:
          atbm_set_tx_power(uVar12,iVar13);
          goto LAB_00134e74;
        }
        iVar9 = 0;
        bVar3 = pcVar7[(ulong)bVar6 + lVar8];
        while ((bVar3 - 0x30 & 0xff) < 10) {
          uVar10 = uVar10 + 1;
          iVar9 = (bVar3 - 0x30) + iVar9 * 10;
          if (uVar10 == uVar5) {
            iVar13 = -iVar9;
            if (pcVar7[lVar8] != '-') {
              iVar13 = iVar9;
            }
            printk(&DAT_002bada0,atbm_log,iVar13);
            if (iVar13 == 0xf) {
              atbm_ladder_txpower_15(uVar12);
              goto LAB_00134e50;
            }
            if (iVar13 == 0x3f) {
              atbm_ladder_txpower_63(uVar12);
            }
            else {
              if (iVar13 == 0) goto LAB_00134ef8;
              printk(&DAT_002bad60,atbm_log,iVar13);
            }
            goto LAB_00134e50;
          }
          bVar3 = pcVar7[(int)uVar10 + lVar8];
        }
      }
    }
    printk(&DAT_002bad28,atbm_log,0);
  }
  else {
    memset(pcVar7 + (uVar14 - __n),0,__n);
    printk(&DAT_002ba628,atbm_log,"atbm_ioctl_set_ladder_txpower");
  }
LAB_00134e74:
  atbm_mem_free(pcVar7);
  return 0;
}

