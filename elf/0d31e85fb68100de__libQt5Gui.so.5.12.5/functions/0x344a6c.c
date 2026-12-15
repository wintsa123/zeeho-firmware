// 功能：功能未能确认；可见对 isEmpty、detach 的调用。
// rea decompile_all
// name: QPainterPath::connectPath
// address: 0x344a6c
// body: available
// range: 0x344a6c-0x344b97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPainterPath::connectPath(QPainterPath const&) */

void __thiscall QPainterPath::connectPath(QPainterPath *this,QPainterPath *param_1)

{
  long lVar1;
  char cVar2;
  long lVar3;
  undefined8 *puVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  cVar2 = isEmpty(param_1);
  if (cVar2 == '\0') {
    FUN_003470b8(this);
    detach(this);
    lVar7 = *(long *)this;
    lVar1 = lVar7 + 8;
    lVar3 = FUN_003469a4(lVar1);
    if (*(int *)(lVar3 + 0x10) == 0) {
      FUN_00347298(lVar1,*(int *)(*(long *)(lVar7 + 8) + 4) + -1);
    }
    iVar5 = *(int *)(*(long *)(lVar7 + 8) + 4);
    iVar6 = iVar5 + *(int *)(*(long *)param_1 + 0x10);
    FUN_003470c8(lVar1);
    if (iVar5 != 0) {
      FUN_0031b400(lVar1);
      *(undefined4 *)
       (*(long *)(lVar7 + 8) + *(long *)(*(long *)(lVar7 + 8) + 0x10) + (long)iVar5 * 0x18 + 0x10) =
           1;
      if (0 < iVar5) {
        puVar4 = (undefined8 *)FUN_00346930(lVar1,iVar5);
        local_20 = *puVar4;
        uStack_18 = puVar4[1];
        puVar4 = (undefined8 *)FUN_00346930(lVar1,iVar5 + -1);
        local_10 = *puVar4;
        uStack_8 = puVar4[1];
        cVar2 = FUN_003329c8(&local_20,&local_10);
        if (cVar2 != '\0') {
          iVar6 = iVar6 + -1;
          FUN_00347298(lVar1,iVar5);
          iVar5 = iVar5 + -1;
        }
      }
    }
    if (iVar6 != iVar5) {
      *(int *)(lVar7 + 0x10) = iVar6;
    }
  }
  return;
}

