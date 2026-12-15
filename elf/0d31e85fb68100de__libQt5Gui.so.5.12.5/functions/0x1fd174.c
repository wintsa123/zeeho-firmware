// 功能：功能未能确认；可见调用方 QWindowSystemInterfacePrivate::fromNativeTouchPoints。
// rea decompile_all
// name: FUN_001fd174
// address: 0x1fd174
// body: available
// range: 0x1fd174-0x1fd347 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_001fd174(undefined8 *param_1,undefined8 param_2,long *param_3,undefined8 param_4)

{
  long lVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  char cVar5;
  undefined8 *puVar6;
  long lVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  uint uVar12;
  undefined8 uVar13;
  double dVar14;
  undefined8 *local_8;
  
  if (QHighDpiScaling::m_active == '\0') {
    FUN_001fb070(param_1,param_3);
  }
  else {
    local_8 = &QArrayData::shared_null;
    if ((int)(_typeinfo & 0x7fffffff) < *(int *)(*param_3 + 4)) {
      FUN_001fcfb8(&local_8,QArrayData::shared_null._4_4_,*(int *)(*param_3 + 4),0);
    }
    cVar5 = FUN_001f4c20(local_8);
    puVar4 = local_8;
    if ((cVar5 == '\0') && (puVar6 = (undefined8 *)FUN_001fb05c(0,2), puVar4 != puVar6)) {
      *(byte *)((long)local_8 + 0xb) = *(byte *)((long)local_8 + 0xb) | 0x80;
    }
    lVar10 = *param_3;
    lVar7 = *(long *)(lVar10 + 0x10);
    iVar2 = *(int *)(lVar10 + 4);
    for (lVar11 = lVar10 + lVar7; lVar11 != lVar10 + lVar7 + (long)iVar2 * 0x10;
        lVar11 = lVar11 + 0x10) {
      dVar14 = (double)(int)param_4;
      uVar13 = FUN_001fa34c(param_2,dVar14,(double)(int)((ulong)param_4 >> 0x20),lVar11);
      uVar8 = *(int *)((long)local_8 + 4) + 1;
      uVar12 = *(uint *)(local_8 + 1) & 0x7fffffff;
      cVar5 = FUN_001f4c20();
      if (cVar5 == '\0') {
        if (uVar12 < uVar8) {
          lVar9 = 8;
          goto LAB_001fd2f8;
        }
      }
      else {
        lVar9 = (ulong)(uVar12 < uVar8) << 3;
LAB_001fd2f8:
        if (uVar12 < uVar8) {
          uVar8 = *(int *)((long)local_8 + 4) + 1;
        }
        else {
          uVar8 = *(uint *)(local_8 + 1) & 0x7fffffff;
        }
        FUN_001fcfb8(&local_8,*(int *)((long)local_8 + 4),uVar8,lVar9);
      }
      iVar3 = *(int *)((long)local_8 + 4);
      lVar9 = local_8[2] + (long)iVar3 * 0x10;
      lVar1 = (long)local_8 + lVar9;
      if (lVar1 != 0) {
        *(undefined8 *)((long)local_8 + lVar9) = uVar13;
        *(double *)(lVar1 + 8) = dVar14;
      }
      *(int *)((long)local_8 + 4) = iVar3 + 1;
    }
    *param_1 = local_8;
    local_8 = &QArrayData::shared_null;
    FUN_001fa600();
  }
  return param_1;
}

