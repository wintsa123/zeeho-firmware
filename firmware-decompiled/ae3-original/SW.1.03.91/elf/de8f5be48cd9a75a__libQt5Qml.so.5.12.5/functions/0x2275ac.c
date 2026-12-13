// 功能：功能未能确认；可见对 QV4::RuntimeHelpers::toPrimitive、QV4::Heap::String::simplifyString 的调用。
// rea decompile_all
// name: FUN_002275ac
// address: 0x2275ac
// body: available
// range: 0x2275ac-0x227897 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002275ac(undefined8 *param_1,undefined8 *param_2,int param_3,Value *param_4)

{
  bool bVar1;
  char cVar2;
  undefined8 uVar3;
  long *plVar4;
  String *this;
  ExecutionEngine *this_00;
  undefined8 *puVar5;
  Object *this_01;
  double dVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  double dVar12;
  int *local_8;
  
  this_00 = *(ExecutionEngine **)(*(long *)*param_1 + 8);
  if (param_3 == 0) {
    dVar6 = (double)FUN_00224df8();
    goto LAB_002275ec;
  }
  if (param_3 == 1) {
    puVar5 = *(undefined8 **)(this_00 + 8);
    *(undefined8 **)(this_00 + 8) = puVar5 + 1;
    *puVar5 = *param_2;
    cVar2 = FUN_001c05cc(puVar5);
    if ((cVar2 == '\0') || (plVar4 = (long *)FUN_002293bc(puVar5), plVar4 == (long *)0x0)) {
      this = (String *)QV4::RuntimeHelpers::toPrimitive(puVar5,0);
      *puVar5 = this;
      cVar2 = FUN_00214ad8(puVar5);
      if (cVar2 == '\0') {
        FUN_00212568(puVar5);
        dVar6 = (double)FUN_00225328();
      }
      else {
        if (3 < *(uint *)(this + 0x18)) {
          QV4::Heap::String::simplifyString(this);
        }
        local_8 = *(int **)(this + 8);
        if ((*local_8 != 0) && (*local_8 != -1)) {
          do {
            cVar2 = '\x01';
            bVar1 = (bool)ExclusiveMonitorPass(local_8,0x10);
            if (bVar1) {
              *local_8 = *local_8 + 1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
        }
        dVar6 = (double)FUN_002258f4(*(undefined8 *)(this_00 + 0x470),(Value *)&local_8);
        FUN_001be5ec((Value *)&local_8);
      }
    }
    else {
      dVar6 = *(double *)(*plVar4 + 0x18);
    }
    *(undefined8 **)(this_00 + 8) = puVar5;
    goto LAB_002275ec;
  }
  dVar6 = (double)FUN_00212568(param_2);
  uVar3 = FUN_00212568(param_2 + 1);
  if (param_3 < 3) {
    uVar7 = 0x3ff0000000000000;
  }
  else {
    uVar7 = FUN_00212568(param_2 + 2);
  }
  if (param_3 < 4) {
    uVar9 = 0;
    uVar8 = 0;
LAB_0022786c:
    uVar10 = 0;
    uVar11 = uVar10;
  }
  else {
    uVar8 = FUN_00212568(param_2 + 3);
    if (param_3 == 4) {
      uVar9 = 0;
      goto LAB_0022786c;
    }
    uVar9 = FUN_00212568(param_2 + 4);
    if (param_3 == 5) goto LAB_0022786c;
    uVar10 = FUN_00212568(param_2 + 5);
    if (param_3 == 6) {
      uVar11 = 0;
    }
    else {
      uVar11 = FUN_00212568(param_2 + 6);
    }
  }
  if ((0.0 <= dVar6) && (dVar6 <= 99.0)) {
    dVar6 = dVar6 + 1900.0;
  }
  dVar6 = (double)FUN_00225688(dVar6,uVar3,uVar7);
  dVar12 = (double)FUN_0022582c(uVar8,uVar9,uVar10,uVar11);
  FUN_00224d3c(dVar12 + dVar6 * 86400000.0,*(undefined8 *)(this_00 + 0x470));
  dVar6 = (double)FUN_00225328();
LAB_002275ec:
  if (NAN(dVar6)) {
    dVar6 = NAN;
  }
  local_8 = (int *)((ulong)dVar6 ^ 0xfffc000000000000);
  uVar3 = QV4::ExecutionEngine::newDateObject(this_00,(Value *)&local_8);
  if (param_4 != (Value *)0x0) {
    this_01 = *(Object **)(this_00 + 8);
    *(Object **)(this_00 + 8) = this_01 + 8;
    local_8 = (int *)uVar3;
    cVar2 = FUN_001c05cc((Value *)&local_8);
    if (cVar2 == '\0') {
      uVar3 = 0;
    }
    else {
      cVar2 = FUN_00212538((Value *)&local_8);
      if (cVar2 == '\0') {
        uVar3 = 0;
      }
    }
    *(undefined8 *)this_01 = uVar3;
    QV4::Object::setProtoFromNewTarget(this_01,param_4);
    uVar3 = *(undefined8 *)this_01;
    *(Object **)(this_00 + 8) = this_01;
  }
  return uVar3;
}

