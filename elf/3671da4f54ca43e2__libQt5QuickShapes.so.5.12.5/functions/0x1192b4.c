// 功能：功能未能确认；可见对 qtVectorPathForPath、QPen::style 的调用。
// rea decompile_all
// name: FUN_001192b4
// address: 0x1192b4
// body: available
// range: 0x1192b4-0x1194a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1d308fcd47105b39d8891140defc5eb8a733aca9a065bc0f8cc638822a05a3f0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001192b4(QPainterPath *param_1,undefined8 param_2,undefined1 *param_3,undefined8 param_4,
                 int *param_5)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined8 local_178;
  undefined8 uStack_170;
  double local_168;
  double dStack_160;
  void *local_158;
  void *local_150;
  undefined4 local_148;
  undefined4 local_144;
  undefined8 local_118;
  undefined4 *local_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined4 local_f8;
  undefined8 local_f0;
  undefined4 local_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined4 local_c0;
  undefined4 local_bc;
  QDashedStrokeProcessor aQStack_b8 [8];
  void *local_b0;
  undefined4 local_a4;
  void *local_a0;
  QDashStroker aQStack_98 [144];
  undefined8 local_8;
  
  uVar7 = qtVectorPathForPath(param_1);
  local_178 = 0;
  uStack_170 = 0;
  local_118 = 0;
  local_110 = (undefined4 *)0x0;
  local_168 = (double)*param_5;
  local_108 = 0;
  uStack_100 = 0;
  local_e8 = 0;
  dStack_160 = (double)param_5[1];
  local_f8 = 0x3f800000;
  local_d0 = 0x3ff0000000000000;
  local_c8 = 0x3f800000;
  local_c0 = 0x40;
  local_f0 = 0x4000000000000000;
  local_e0 = 0;
  uStack_d8 = 0;
  local_bc = 0x10;
  iVar6 = QPen::style();
  if (iVar6 == 1) {
    QTriangulatingStroker::process(&local_118,uVar7,param_2,&local_178,0);
  }
  else {
    QDashedStrokeProcessor::QDashedStrokeProcessor(aQStack_b8);
    local_8 = 0x3ff0000000000000;
    QDashedStrokeProcessor::process(aQStack_b8,uVar7,param_2,&local_178,0);
    local_158 = local_a0;
    local_150 = local_b0;
    local_148 = local_a4;
    local_144 = 0;
    QTriangulatingStroker::process(&local_118,(QVectorPath *)&local_158,param_2,&local_178,0);
    QVectorPath::~QVectorPath((QVectorPath *)&local_158);
    QDashStroker::~QDashStroker(aQStack_98);
    if (local_a0 != (void *)0x0) {
      free(local_a0);
    }
    if (local_b0 != (void *)0x0) {
      free(local_b0);
    }
  }
  if (local_118._4_4_ == 0) {
    FUN_0011a750(param_4,0);
  }
  else {
    iVar5 = local_118._4_4_ / 2;
    FUN_0011a750(param_4,iVar5);
    puVar8 = (undefined4 *)FUN_0011a778(param_4);
    puVar9 = local_110;
    for (iVar6 = 0; iVar6 < iVar5; iVar6 = iVar6 + 1) {
      uVar11 = *puVar9;
      uVar10 = puVar9[1];
      uVar1 = *param_3;
      puVar9 = puVar9 + 2;
      uVar2 = param_3[1];
      uVar3 = param_3[2];
      uVar4 = param_3[3];
      *puVar8 = uVar11;
      puVar8[1] = uVar10;
      *(undefined1 *)(puVar8 + 2) = uVar1;
      *(undefined1 *)((long)puVar8 + 9) = uVar2;
      *(undefined1 *)((long)puVar8 + 10) = uVar3;
      *(undefined1 *)((long)puVar8 + 0xb) = uVar4;
      puVar8 = puVar8 + 3;
    }
  }
  if (local_110 != (undefined4 *)0x0) {
    free(local_110);
  }
  return;
}

