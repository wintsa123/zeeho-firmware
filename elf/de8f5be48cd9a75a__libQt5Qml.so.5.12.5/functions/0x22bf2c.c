// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwTypeError、memcpy 的调用。
// rea decompile_all
// name: FUN_0022bf2c
// address: 0x22bf2c
// body: available
// range: 0x22bf2c-0x22c1ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x22bf84 to 0x1aee10 QV4::ExecutionEngine::throwTypeError (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x22c050 to 0x218594 FUN_00218594 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0022bf2c(undefined8 *param_1,Value *param_2,long param_3,int param_4)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  FunctionObject *pFVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  long lVar9;
  long *plVar10;
  void *__dest;
  ExecutionEngine *this;
  ulong uVar11;
  long lVar12;
  long *local_8;
  
  this = *(ExecutionEngine **)(*(long *)*param_1 + 8);
  pFVar4 = QV4::Value::as<QV4::FunctionObject>(param_2);
  if (pFVar4 == (FunctionObject *)0x0) {
LAB_0022bf68:
    QV4::ExecutionEngine::throwTypeError(this);
    return;
  }
  if (param_4 == 0) {
    lVar9 = 0;
  }
  else {
    if (((1 < param_4) && (plVar10 = *(long **)(param_3 + 8), (ulong)plVar10 >> 0x20 != 0x28000)) &&
       (plVar10 != (long *)0x0)) {
      lVar9 = param_3 + 8;
      cVar1 = FUN_00212538(lVar9);
      if ((cVar1 == '\0') || (lVar9 == 0)) goto LAB_0022bf68;
      uVar2 = (**(code **)(*(long *)(*plVar10 + 0x10) + 0x88))(lVar9);
      __dest = *(void **)(this + 8);
      *(void **)(this + 8) = (void *)((long)__dest + (long)(int)uVar2 * 8);
      if (uVar2 != 0) {
        plVar10 = *(long **)(param_3 + 8);
        if ((*(undefined **)(*plVar10 + 0x10) == &DAT_003f0a28) && ((char)plVar10[4] == '\0')) {
          lVar9 = plVar10[3];
          uVar8 = *(uint *)(lVar9 + 0x18) >> 8;
          if (uVar2 < uVar8) {
            uVar8 = uVar2;
          }
          memcpy(__dest,(void *)(lVar9 + 0x30 + (ulong)*(uint *)(lVar9 + 0x28) * 8),(ulong)uVar8 * 8
                );
          for (lVar9 = 0; uVar8 + (int)lVar9 < uVar2; lVar9 = lVar9 + 1) {
            *(undefined8 *)((long)__dest + lVar9 * 8 + (ulong)uVar8 * 8) = 0;
          }
        }
        else {
          if ((plVar10[2] == 0) || (*(short *)(plVar10[2] + 8) == 0)) {
            lVar12 = *(long *)(*plVar10 + 8);
            plVar10 = *(long **)(lVar12 + 8);
            *(long **)(lVar12 + 8) = plVar10 + 1;
            *plVar10 = *(long *)(param_3 + 8);
            local_8 = plVar10;
            do {
              lVar6 = FUN_0022de98(plVar10);
              *plVar10 = lVar6;
              lVar7 = FUN_002127a0(&local_8);
              if (lVar7 == 0) {
                cVar1 = '\0';
                break;
              }
            } while (*(long *)(lVar6 + 0x10) == 0);
            *(long **)(lVar12 + 8) = plVar10;
            if (cVar1 == '\0') {
              lVar9 = *(long *)(*(long *)(param_3 + 8) + 0x10);
              if (lVar9 == 0) {
                uVar8 = 0;
              }
              else {
                lVar12 = 0;
                uVar8 = *(uint *)(lVar9 + 0x20);
                if (uVar2 < *(uint *)(lVar9 + 0x20)) {
                  uVar8 = uVar2;
                }
                for (; (uint)lVar12 < uVar8; lVar12 = lVar12 + 1) {
                  uVar3 = *(int *)(lVar9 + 0xc) + (uint)lVar12;
                  if (*(uint *)(lVar9 + 0x24) <= uVar3) {
                    uVar3 = uVar3 - *(uint *)(lVar9 + 0x24);
                  }
                  *(undefined8 *)((long)__dest + lVar12 * 8) =
                       *(undefined8 *)(lVar9 + (ulong)uVar3 * 8 + 0x28);
                }
              }
              for (lVar9 = 0; uVar8 + (int)lVar9 < uVar2; lVar9 = lVar9 + 1) {
                *(undefined8 *)((long)__dest + lVar9 * 8 + (ulong)uVar8 * 8) = 0;
              }
              goto LAB_0022bff4;
            }
          }
          uVar11 = 0;
          memset(__dest,0,(ulong)uVar2 << 3);
          do {
            uVar5 = (**(code **)(*(long *)(**(long **)(param_3 + 8) + 0x10) + 0x38))
                              (lVar9,uVar11 | 0x3800000000000,lVar9,0);
            *(undefined8 *)((long)__dest + uVar11 * 8) = uVar5;
            uVar11 = uVar11 + 1;
          } while ((uint)uVar11 < uVar2);
        }
      }
LAB_0022bff4:
      FUN_00218594(pFVar4,param_3,__dest,uVar2);
      *(void **)(this + 8) = __dest;
      return;
    }
    lVar9 = param_3;
  }
  FUN_00218594(pFVar4,lVar9,param_3,0);
  return;
}

