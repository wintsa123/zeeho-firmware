// 功能：功能未能确认；可见对 QArrayData::allocate、QImage 的调用。
// rea decompile_all
// name: FUN_001041e4
// address: 0x1041e4
// body: available
// range: 0x1041e4-0x104363 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fcc085b8fd096dbbcabd7f9b4e66b4e1837e29475d14e58283afa8798f30654f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_001041e4(long *param_1,undefined8 param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  int iVar8;
  QImage aQStack_68 [32];
  undefined1 auStack_48 [24];
  undefined8 local_30;
  undefined8 uStack_28;
  undefined1 local_20;
  
  *param_1 = (long)&QArrayData::shared_null;
  uStack_28 = 0;
  local_20 = 0;
  local_30 = param_2;
  iVar3 = FUN_00103558(auStack_48);
  if ((int)(*(uint *)(*param_1 + 8) & 0x7fffffff) < iVar3) {
    FUN_00104af8(param_1,*(undefined4 *)(*param_1 + 4),iVar3,0);
  }
  cVar2 = FUN_00104d28(param_1);
  if ((cVar2 != '\0') &&
     (lVar7 = *param_1, lVar4 = QArrayData::allocate(0x20,8,0,2), lVar7 != lVar4)) {
    *(byte *)(*param_1 + 0xb) = *(byte *)(*param_1 + 0xb) | 0x80;
  }
  iVar8 = 0;
  do {
    if (iVar3 <= iVar8) {
      return param_1;
    }
    FUN_00103c6c(aQStack_68,auStack_48,iVar8);
    iVar1 = *(int *)(*param_1 + 4);
    uVar6 = *(uint *)(*param_1 + 8);
    cVar2 = FUN_00104d28(param_1);
    uVar5 = iVar1 + 1;
    uVar6 = uVar6 & 0x7fffffff;
    if (cVar2 == '\0') {
      lVar4 = (ulong)(uVar6 < uVar5) << 3;
LAB_00104314:
      iVar1 = *(int *)(*param_1 + 4);
      if (uVar6 < uVar5) {
        uVar5 = iVar1 + 1;
      }
      else {
        uVar5 = *(uint *)(*param_1 + 8) & 0x7fffffff;
      }
      FUN_00104af8(param_1,iVar1,uVar5,lVar4);
    }
    else if (uVar6 < uVar5) {
      lVar4 = 8;
      goto LAB_00104314;
    }
    lVar4 = FUN_00103178(*param_1);
    if (lVar4 != 0) {
      FUN_00104ab4(lVar4,aQStack_68);
    }
    iVar8 = iVar8 + 1;
    *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + 1;
    QImage::~QImage(aQStack_68);
  } while( true );
}

