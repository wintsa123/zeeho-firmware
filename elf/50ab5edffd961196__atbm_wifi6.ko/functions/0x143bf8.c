// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: bw_select_40m_lite
// address: 0x143bf8
// body: available
// range: 0x143bf8-0x143ceb inclusive
// range: 0x143cf0-0x143d53 inclusive
// range: 0x143d58-0x143d93 inclusive
// range: 0x143d98-0x143e13 inclusive
// range: 0x143e18-0x143e73 inclusive
// range: 0x143e78-0x143e93 inclusive
// range: 0x143e98-0x143eaf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 bw_select_40m_lite(long param_1)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  short sVar7;
  char cVar8;
  bool bVar9;
  bool bVar10;
  char cVar11;
  uint uVar12;
  int iVar13;
  byte bVar14;
  char cVar15;
  uint uVar16;
  
  uVar12 = 800;
  _mcount();
  bVar2 = *(byte *)(param_1 + 0x358);
  cVar8 = *(char *)(param_1 + 0x374);
  uVar1 = *(uint *)(param_1 + 0x3bc) & 0x1000;
  bVar14 = 0x7d;
  if (uVar1 == 0) {
    bVar14 = 100;
  }
  uVar4 = *(ushort *)(param_1 + 0x38a);
  uVar5 = *(ushort *)(param_1 + 0x38e);
  uVar6 = *(ushort *)(param_1 + 0x392);
  bVar3 = *(byte *)(param_1 + (ulong)(byte)RateIndexMapFromPhyToDescr[(int)(char)bVar2] + 0x1ec);
  uVar16 = (uint)uVar6;
  if ((cVar8 < -0x52) && (uVar12 = 600, cVar8 < -0x55)) {
    cVar15 = *(char *)(param_1 + 0x35e);
    uVar12 = 0x96;
    if (-0x5b < cVar8) {
      uVar12 = 200;
    }
    if (cVar15 == '\x01') goto LAB_00143d74;
LAB_00143c84:
    iVar13 = -0x52;
    bVar9 = false;
  }
  else {
    cVar15 = *(char *)(param_1 + 0x35e);
    if (cVar15 != '\x01') goto LAB_00143c84;
LAB_00143d74:
    bVar9 = bVar14 < bVar3 && uVar12 < uVar16;
    iVar13 = -0x5a;
    if (bVar14 >= bVar3 || uVar12 >= uVar16) {
      iVar13 = -0x52;
    }
  }
  bVar14 = 0x46;
  if (uVar1 != 0) {
    uVar12 = uVar12 * 5 >> 2;
    bVar14 = 0x5a;
    iVar13 = (int)(char)((char)iVar13 + '\x03');
  }
  if (iVar13 < cVar8 || bVar14 <= bVar3) {
    if (bVar9) {
      *(undefined1 *)(param_1 + 0x35c) = 8;
      *(undefined2 *)(param_1 + 0x362) = *(undefined2 *)(param_1 + 0x360);
      return 1;
    }
    if ((bVar2 != 0xe && bVar2 != 0x26) && bVar2 != 0x1a) {
      sVar7 = *(short *)(param_1 + 0x360);
      if ((*(short *)(param_1 + 0x362) == sVar7) && (*(char *)(param_1 + 0x35d) == '\0')) {
        *(undefined1 *)(param_1 + 0x35d) = 1;
        cVar11 = *(char *)(param_1 + 0x35c);
      }
      else {
        cVar11 = '\0';
        if (0x14 < uVar5) {
          cVar11 = FUN_001425e0(uVar4,uVar5);
        }
        *(char *)(param_1 + 0x35c) = cVar11;
        *(undefined1 *)(param_1 + 0x35d) = 0;
      }
      *(short *)(param_1 + 0x362) = sVar7;
      if (-1 < cVar11) {
        if (((bVar2 < 0x10 || bVar2 == 0x26) || bVar2 == 0x27) || ((byte)(bVar2 - 0x1a) < 2)) {
          if (*(char *)(param_1 + 0x3b9) == '\x01') goto LAB_00143d14;
        }
        else {
          bVar9 = false;
          bVar10 = false;
          if (0x12 < bVar2) {
            bVar10 = 2 < (byte)(bVar2 - 0x26);
            bVar9 = (byte)(bVar2 - 0x26) == 3;
          }
          if (((!bVar10 || bVar9) || ((byte)(bVar2 - 0x1a) < 5)) &&
             (*(char *)(param_1 + 0x3b9) == '\x01')) {
            if (bVar14 <= bVar3) {
              return 1;
            }
            goto LAB_00143d14;
          }
        }
        if (bVar14 <= bVar3) {
          return 1;
        }
        if ((uint)uVar5 * 5 <= (uint)uVar4 * 6 && uVar12 <= uVar16) {
          return 1;
        }
      }
      goto LAB_00143d14;
    }
  }
  *(undefined1 *)(param_1 + 0x35c) = 0xf8;
  *(undefined2 *)(param_1 + 0x362) = *(undefined2 *)(param_1 + 0x360);
LAB_00143d14:
  printk(&DAT_002be9c8,atbm_log,(int)cVar8,cVar15,uVar4,uVar5,uVar6,bVar2,bVar3,uVar1 != 0,0);
  return 0;
}

