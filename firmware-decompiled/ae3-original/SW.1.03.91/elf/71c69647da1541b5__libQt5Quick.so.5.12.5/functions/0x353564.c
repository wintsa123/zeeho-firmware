// 功能：功能未能确认；可见对 QQuickItemViewAttached::remove、QObject::connect 的调用。
// rea decompile_all
// name: FUN_00353564
// address: 0x353564
// body: available
// range: 0x353564-0x35379f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00353564(long param_1,int *param_2,long param_3,int *param_4)

{
  long lVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  bool bVar9;
  long lVar10;
  undefined8 uVar11;
  long *local_18;
  long *local_10;
  long *local_8;
  
  lVar1 = param_1 + 0x590;
  uVar11 = *(undefined8 *)(param_1 + 8);
  iVar5 = FUN_00229c8c(lVar1);
  if (iVar5 != 0) {
    iVar2 = *param_2 + param_2[1];
    iVar5 = *(int *)(*(long *)(*(long *)(param_1 + 0x590) +
                               ((long)*(int *)(*(long *)(param_1 + 0x590) + 8) + (long)(iVar5 + -1))
                               * 8 + 0x10) + 0x10);
    if (iVar5 < iVar2) {
      iVar4 = param_2[1];
      if (*param_2 <= iVar5) {
        iVar4 = (iVar2 + -1) - iVar5;
      }
      *(int *)(param_3 + 0x2c) = iVar4 + *(int *)(param_3 + 0x2c);
    }
  }
  FUN_0034e9e0(&local_18,lVar1);
  bVar9 = false;
  do {
    while( true ) {
      while( true ) {
        FUN_00357e44(&local_8,lVar1);
        if (local_8 == local_18) {
          return bVar9;
        }
        lVar10 = *local_18;
        iVar5 = *(int *)(lVar10 + 0x10);
        if ((iVar5 != -1) && (*param_2 <= iVar5)) break;
        if (bVar9 == false) {
          bVar9 = iVar5 < *param_2;
        }
        local_18 = local_18 + 1;
      }
      if (iVar5 < *param_2 + param_2[1]) break;
      uVar7 = *(undefined8 *)(param_1 + 0x6f8);
      *(int *)(lVar10 + 0x10) = iVar5 - param_2[1];
      if (param_2[2] < 0) {
        uVar8 = 4;
      }
      else {
        uVar8 = 3;
      }
      FUN_0034ed68(lVar10,uVar7,uVar8,0);
LAB_0035369c:
      local_18 = local_18 + 1;
    }
    if (((param_2[2] < 0) && (lVar6 = FUN_002375c8(lVar10 + 0x18), lVar6 != 0)) &&
       (*(QQuickItemViewAttached **)(lVar10 + 0x50) != (QQuickItemViewAttached *)0x0)) {
      QQuickItemViewAttached::remove(*(QQuickItemViewAttached **)(lVar10 + 0x50));
    }
    lVar6 = FUN_002375c8(lVar10 + 0x18);
    if (((lVar6 != 0) && (lVar6 = *(long *)(lVar10 + 0x50), lVar6 != 0)) &&
       ((bVar3 = *(byte *)(lVar6 + 0x20) >> 1, bVar9 = (bool)(bVar3 & 1), (bVar3 & 1) != 0 &&
        (param_2[2] < 0)))) {
      *(undefined4 *)(lVar10 + 0x10) = 0xffffffff;
      QObject::connect(&local_8,lVar6,"2delayRemoveChanged()",uVar11,"1destroyRemoved()",2);
      QMetaObject::Connection::~Connection(&local_8);
      goto LAB_0035369c;
    }
    FUN_003524f4(param_1,lVar10,param_2,param_3);
    if (param_2[2] < 0) {
      *param_4 = *param_4 + 1;
    }
    bVar9 = true;
    local_10 = local_18;
    FUN_0034ea14(&local_8,lVar1,&local_10);
    local_18 = local_8;
  } while( true );
}

