// 功能：功能未能确认；可见对 qt_hash、QtPrivate::compareStrings 的调用。
// rea decompile_all
// name: FUN_0024f7c4
// address: 0x24f7c4
// body: available
// range: 0x24f7c4-0x24f9ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0024f7c4(long param_1,undefined8 param_2,uint param_3)

{
  char *__s;
  char *__s_00;
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  size_t sVar5;
  int iVar6;
  long lVar7;
  uint uVar8;
  long lVar9;
  int iVar10;
  long lVar11;
  ushort local_40 [4];
  undefined4 *local_38;
  long local_30 [3];
  undefined *puStack_18;
  undefined8 local_10;
  undefined *puStack_8;
  
  local_30[0] = DAT_00502cf0;
  local_30[1] = DAT_00502cf8;
  local_30[2] = DAT_00502d00;
  puStack_18 = PTR_DAT_00502d08;
  local_10 = DAT_00502d10;
  puStack_8 = PTR_DAT_00502d18;
  lVar9 = local_30[(ulong)param_3 * 2];
  lVar11 = local_30[(long)(int)param_3 * 2 + 1];
  uVar2 = qt_hash(lVar9,lVar11,0);
  uVar3 = qt_hash(param_1,param_2,uVar2);
  uVar8 = *(uint *)(&DAT_0040ffa0 + (long)(int)(uVar3 % 0x21ad) * 4);
  if (uVar8 < 0xfffc) {
    iVar6 = 0;
    iVar10 = 0;
  }
  else if (uVar8 < 0x18b8c) {
    iVar10 = 1;
    uVar8 = uVar8 - 0xfffc;
    iVar6 = 0xfffc;
  }
  else {
    iVar6 = 0x28b88;
    uVar8 = uVar8 - 0x28b88;
    iVar10 = 2;
  }
  iVar1 = *(int *)(&DAT_0040ffa0 + (long)(int)(uVar3 % 0x21ad + 1) * 4);
  do {
    if ((uint)(iVar1 - iVar6) <= uVar8) {
      return 0;
    }
    __s = (&PTR_s_ac_lk_004f3508)[iVar10] + uVar8;
    if ((lVar9 == 0) ||
       ((local_40[0] = (ushort)(byte)(&PTR_s_ac_lk_004f3508)[iVar10][uVar8], lVar9 == 1 &&
        (iVar4 = QtPrivate::compareStrings(1,local_40,1,lVar11,1), iVar4 == 0)))) {
      __s_00 = __s + lVar9;
      if (__s_00 == (char *)0x0) {
        iVar4 = -1;
      }
      else {
        sVar5 = strlen(__s_00);
        iVar4 = (int)sVar5;
      }
      QString::fromUtf8_helper(__s_00,iVar4);
      if (local_38 == &QArrayData::shared_null) {
        lVar7 = 0;
      }
      else {
        lVar7 = (long)local_38 + *(long *)(local_38 + 4);
      }
      if (((int)local_38[1] == param_1) &&
         (iVar4 = QtPrivate::compareStrings(param_1,param_2,param_1,lVar7,1), iVar4 == 0)) {
        iVar4 = 1;
      }
      else {
        iVar4 = 0;
      }
      FUN_00198570(&local_38);
      if (iVar4 != 0) {
        return iVar4;
      }
      if (__s != (char *)0x0) goto LAB_0024f95c;
      iVar4 = 0;
    }
    else {
LAB_0024f95c:
      sVar5 = strlen(__s);
      iVar4 = (int)sVar5;
    }
    uVar8 = uVar8 + iVar4 + 1;
  } while( true );
}

