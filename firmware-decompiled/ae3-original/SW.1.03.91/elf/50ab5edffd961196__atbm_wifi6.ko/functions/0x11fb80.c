// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock_irqsave 的调用。
// rea decompile_all
// name: FUN_0011fb80
// address: 0x11fb80
// body: available
// range: 0x11fb80-0x11fd63 inclusive
// range: 0x11fd68-0x11fd83 inclusive
// range: 0x11fd88-0x11fdd7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0011fb80(long param_1,long *param_2,long param_3,char param_4)

{
  long lVar1;
  long lVar2;
  byte bVar3;
  bool bVar4;
  undefined8 uVar5;
  long lVar6;
  long *plVar7;
  undefined8 *puVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  
  _mcount();
  lVar11 = *(long *)(param_1 + 0x160);
  bVar3 = *(byte *)((long)param_2 + 0x2d);
  lVar2 = lVar11 + 0x238;
  lVar1 = lVar11 + (ulong)bVar3 * 8;
  uVar5 = _raw_spin_lock_irqsave(lVar2);
  uVar10 = *(ulong *)(lVar1 + 0x1b8);
  if (uVar10 == 0) {
    if (param_4 != '\0') goto LAB_0011fc18;
    lVar6 = (long)(int)(uint)bVar3;
    lVar9 = lVar11 + lVar6 * 0x18;
    plVar7 = (long *)(lVar9 + 0xc08);
    if (*(long **)(lVar9 + 0xc08) == plVar7) goto LAB_0011fc18;
    if (*(char *)((long)param_2 + 0x2e) != '\0') goto LAB_0011fc08;
  }
  else {
    if ((*(byte *)((long)param_2 + 0x2e) != 0) &&
       ((uVar10 & (1L << ((ulong)*(byte *)((long)param_2 + 0x2e) & 0x3f) ^ 0xffffffffffffffffU)) ==
        0)) {
LAB_0011fc08:
      printk(&DAT_002b85b0,atbm_log);
LAB_0011fc18:
      _raw_spin_unlock_irqrestore(lVar2,uVar5);
      if (*(int *)(param_1 + 0xc70) == 4) {
        param_2[9] = *(long *)(param_1 + 0x438) + 0x7f0;
      }
      else if ((*(int *)(param_1 + 0xc70) == 6) && (param_1 != *(long *)(lVar11 + 0x250))) {
        param_2[9] = 0;
      }
      if ((param_3 == 0) || (*(char *)(param_3 + 0xab) == '\0')) {
        param_2[10] = 0;
      }
      else {
        param_2[10] = param_3 + 0x1000;
      }
      param_2[6] = 0;
      bVar4 = *(short *)(param_2[0x18] + (ulong)*(uint *)((long)param_2 + 0xbc) + 2) != 0;
      *(bool *)((long)param_2 + 0x2f) = bVar4;
      if (bVar4) {
        *(char *)((long)param_2 + 0x36) =
             (char)*(ushort *)((long)param_2 + 0xb2) - (char)*(undefined2 *)((long)param_2 + 0xb4);
        *(byte *)((long)param_2 + 0x37) =
             (*(byte *)(param_2[0x18] + (ulong)*(ushort *)((long)param_2 + 0xb2) + 0xc) >> 4) << 2;
      }
      (*(code *)**(undefined8 **)(lVar11 + 0x100))(lVar11,param_2);
      return 1;
    }
    lVar6 = (long)(int)(uint)bVar3;
    plVar7 = (long *)(lVar11 + lVar6 * 0x18 + 0xc08);
    if (param_4 != '\0') {
      lVar9 = *plVar7;
      *param_2 = lVar9;
      param_2[1] = (long)plVar7;
      lVar11 = lVar11 + lVar6 * 0x18;
      *plVar7 = (long)param_2;
      *(long **)(lVar9 + 8) = param_2;
      *(int *)(lVar11 + 0xc18) = *(int *)(lVar11 + 0xc18) + 1;
      goto LAB_0011fd20;
    }
  }
  puVar8 = (undefined8 *)plVar7[1];
  *param_2 = (long)plVar7;
  param_2[1] = (long)puVar8;
  lVar11 = lVar11 + lVar6 * 0x18;
  *puVar8 = param_2;
  plVar7[1] = (long)param_2;
  *(int *)(lVar11 + 0xc18) = *(int *)(lVar11 + 0xc18) + 1;
LAB_0011fd20:
  _raw_spin_unlock_irqrestore(lVar2,uVar5);
  printk(&DAT_002b85d0,atbm_log,(uint)bVar3,*(undefined8 *)(lVar1 + 0x1b8));
  return 0;
}

