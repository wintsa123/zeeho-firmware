// 功能：功能未能确认；可见对 QVariant::QVariant、QVariant 的调用。
// rea decompile_all
// name: FUN_00195880
// address: 0x195880
// body: available
// range: 0x195880-0x19598f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QVariant * FUN_00195880(QVariant *param_1,double param_2,long param_3)

{
  double dVar1;
  long lVar2;
  undefined8 uVar3;
  double *pdVar4;
  double *pdVar5;
  long lVar6;
  double extraout_d0;
  double dVar7;
  undefined8 local_28;
  undefined4 local_20;
  double local_18;
  QVariant aQStack_10 [16];
  
  lVar2 = *(long *)(param_3 + 0xf8);
  lVar6 = *(long *)(lVar2 + 0x10);
  uVar3 = FUN_00194f44();
  local_28 = 0;
  local_20 = 0x80000000;
  local_18 = extraout_d0;
                    /* try { // try from 001958d8 to 001958db has its CatchHandler @ 001959ac */
  QVariant::QVariant(aQStack_10,(QVariant *)&local_28);
                    /* try { // try from 001958f0 to 001958f3 has its CatchHandler @ 00195990 */
  pdVar4 = (double *)FUN_00196a6c(lVar2 + lVar6,uVar3,&local_18,FUN_00194dd4);
  QVariant::~QVariant(aQStack_10);
  QVariant::~QVariant((QVariant *)&local_28);
  pdVar5 = (double *)FUN_00194f44(*(undefined8 *)(param_3 + 0xf8));
  if (pdVar4 != pdVar5) {
    local_28 = 0;
    local_20 = 0x80000000;
    local_18 = param_2;
                    /* try { // try from 00195934 to 00195937 has its CatchHandler @ 001959b4 */
    QVariant::QVariant(aQStack_10,(QVariant *)&local_28);
    dVar1 = local_18;
    dVar7 = *pdVar4;
    QVariant::~QVariant(aQStack_10);
    QVariant::~QVariant((QVariant *)&local_28);
    if (dVar7 <= dVar1) {
      QVariant::QVariant(param_1,(QVariant *)(pdVar4 + 1));
      return param_1;
    }
  }
  *(undefined8 *)param_1 = 0;
  *(undefined4 *)(param_1 + 8) = 0x80000000;
  return param_1;
}

