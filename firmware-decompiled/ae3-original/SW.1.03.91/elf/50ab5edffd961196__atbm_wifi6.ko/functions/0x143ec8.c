// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: bw_select_40m
// address: 0x143ec8
// body: available
// range: 0x143ec8-0x14400b inclusive
// range: 0x144010-0x14407b inclusive
// range: 0x144080-0x14408b inclusive
// range: 0x144090-0x1440cb inclusive
// range: 0x1440d0-0x1440ef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool bw_select_40m(long param_1)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  ushort uVar5;
  char cVar6;
  bool bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  ushort uVar12;
  undefined8 uVar13;
  byte bVar14;
  int iVar15;
  byte bVar16;
  
  _mcount();
  bVar2 = *(byte *)(param_1 + 0x358);
  uVar1 = *(uint *)(param_1 + 0x3bc) & 0x1000;
  bVar14 = 0x28;
  if ((*(uint *)(param_1 + 0x3bc) & 0x1000) != 0) {
    bVar14 = 0x32;
  }
  bVar7 = uVar1 != 0;
  uVar12 = 0x4b0;
  if (bVar7) {
    uVar12 = 0x690;
  }
  bVar9 = 0x2a;
  if (bVar7) {
    bVar9 = 0x2b;
  }
  bVar10 = 0x1e;
  if (bVar7) {
    bVar10 = 0x1f;
  }
  cVar6 = *(char *)(param_1 + 0x374);
  bVar3 = *(byte *)(param_1 + (ulong)(byte)RateIndexMapFromPhyToDescr[(int)(char)bVar2] + 0x1ec);
  bVar11 = 0x12;
  if (bVar7) {
    bVar11 = 0x13;
  }
  uVar5 = *(ushort *)(param_1 + 0x38e);
  bVar4 = *(byte *)(param_1 + 0x38c);
  if ((byte)(*(char *)(param_1 + 0x370) - 1U) < 2) {
    if ((char)uVar5 == '\0' || bVar4 == 0) {
      uVar13 = 1;
      goto LAB_00143fec;
    }
    bVar14 = 0x3c;
    iVar15 = 1;
    bVar16 = 0x3c;
    bVar8 = 0x37;
  }
  else {
    if (uVar5 == 0 || bVar4 == 0) {
      uVar13 = 0;
LAB_00143fec:
      printk(&DAT_002bea40,atbm_log,uVar13,(int)cVar6);
      return uVar1 == 0;
    }
    bVar8 = 0x18;
    if ((uVar5 < 0x3d) && (bVar8 = 0x12, 0x28 < uVar5)) {
      bVar8 = 0x14;
    }
    if (uVar1 == 0) {
      iVar15 = 0;
      bVar16 = 0x3c;
    }
    else {
      bVar8 = bVar8 + 2;
      iVar15 = 0;
      bVar16 = 0x46;
    }
  }
  if ((-0x4c < cVar6) && ((0xe < bVar2 && bVar2 != 0x26) && bVar2 != 0x1a)) {
    if ((bVar11 < bVar2) && ((bVar9 < bVar2 || bVar2 < 0x26 && (bVar10 < bVar2 || bVar2 < 0x1a)))) {
      if (iVar15 == 0) {
        if (bVar8 <= bVar4 || bVar16 <= bVar3) {
          return true;
        }
      }
      else if (0x4b < bVar3 || uVar1 == 0) {
        return true;
      }
    }
    else if (((byte)(bVar8 + 5) <= bVar4) &&
            (uVar12 <= *(ushort *)(param_1 + 0x392) || bVar14 <= bVar4)) {
      return true;
    }
  }
  printk(&DAT_002bea40,atbm_log,iVar15,(int)cVar6);
  return false;
}

