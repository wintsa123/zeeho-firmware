// 功能：功能未能确认；可见对 QString::append 的调用。
// rea decompile_all
// name: FUN_0022f9f4
// address: 0x22f9f4
// body: available
// range: 0x22f9f4-0x22fbcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0022f9f4(undefined8 *param_1,long *param_2,byte *param_3,undefined1 *param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  byte *pbVar7;
  ulong uVar8;
  int iVar9;
  
  *param_4 = 1;
  *param_1 = &QArrayData::shared_null;
  iVar2 = *(int *)(*param_2 + 4);
  for (iVar9 = 0; iVar9 < iVar2; iVar9 = iVar9 + 1) {
    uVar6 = FUN_001f59b4(param_2,iVar9);
    uVar1 = uVar6 & 0xffff;
    uVar8 = (ulong)uVar1;
    if (uVar1 < 0x61) {
      if (0x40 < uVar1) {
        bVar4 = 0x59 < uVar1;
        bVar5 = uVar1 == 0x5a;
        goto LAB_0022fa6c;
      }
      if (0x2f < uVar1) {
        bVar4 = 0x38 < uVar1;
        bVar5 = uVar1 == 0x39;
        goto LAB_0022fa6c;
      }
LAB_0022fa70:
      for (pbVar7 = param_3; *pbVar7 != 0; pbVar7 = pbVar7 + 1) {
        if (*pbVar7 == uVar1) goto LAB_0022fb64;
      }
      if (uVar1 - 0xdc00 < 0x400) goto LAB_0022fba8;
      if (uVar1 - 0xd800 < 0x400) {
        iVar9 = iVar9 + 1;
        if (iVar9 == iVar2) goto LAB_0022fba8;
        uVar6 = FUN_001f59b4(param_2,iVar9);
        if (0x3ff < (uVar6 & 0xffff) - 0xdc00) goto LAB_0022fba8;
        uVar8 = (ulong)((uVar6 & 0xffff) + 0x2400 + (uVar1 + 0x3f2800) * 0x400);
LAB_0022fad8:
        uVar1 = (uint)(uVar8 >> 6);
        uVar6 = (uint)uVar8;
        if (uVar6 < 0x800) {
          uVar1 = uVar1 & 0xff | 0xffffffc0;
        }
        else {
          uVar3 = (uint)(uVar8 >> 0xc);
          if (uVar6 < 0x10000) {
            uVar3 = uVar3 & 0xff | 0xffffffe0;
          }
          else {
            FUN_0022f9a0(param_1,uVar6 >> 0x12 | 0xfffffff0);
            uVar3 = uVar3 & 0x3f | 0xffffff80;
          }
          FUN_0022f9a0(param_1,uVar3);
          uVar1 = uVar1 & 0x3f | 0xffffff80;
        }
        FUN_0022f9a0(param_1,uVar1);
        uVar8 = (ulong)(uVar6 & 0x3f | 0xffffff80);
      }
      else if (0x7f < uVar1) goto LAB_0022fad8;
      FUN_0022f9a0(param_1,uVar8);
    }
    else {
      bVar4 = 0x79 < uVar1;
      bVar5 = uVar1 == 0x7a;
LAB_0022fa6c:
      if (bVar4 && !bVar5) goto LAB_0022fa70;
LAB_0022fb64:
      QString::append(param_1,uVar6);
    }
  }
  if (iVar9 != iVar2) {
LAB_0022fba8:
    *param_4 = 0;
  }
  return param_1;
}

