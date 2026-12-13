// 功能：功能未能确认；可见对 ExecutionEngine::throwTypeError、memcpy 的调用。
// rea decompile_all
// name: QV4::Runtime::method_tailCall
// address: 0x2a80f4
// body: available
// range: 0x2a80f4-0x2a82cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2a813c to 0x1aee10 QV4::ExecutionEngine::throwTypeError (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2a8198 to 0x218594 FUN_00218594 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Runtime::method_tailCall(QV4::CppStackFrame*, QV4::ExecutionEngine*) */

undefined8 QV4::Runtime::method_tailCall(CppStackFrame *param_1,ExecutionEngine *param_2)

{
  void *__src;
  ushort uVar1;
  ushort uVar2;
  char cVar3;
  undefined8 uVar4;
  long *plVar5;
  undefined8 uVar6;
  uint uVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  uint uVar11;
  ulong uVar12;
  long lVar13;
  size_t __n;
  
  lVar13 = *(long *)(param_2 + 8);
  cVar3 = FUN_00218404(lVar13 + -8);
  if (cVar3 == '\0') {
    uVar4 = ExecutionEngine::throwTypeError(param_2);
    return uVar4;
  }
  uVar12 = *(ulong *)(lVar13 + -0x20);
  __src = (void *)(*(long *)(param_1 + 0x20) + (long)*(int *)(lVar13 + -0x18) * 8);
  if ((param_1[0x55] != (CppStackFrame)0x0) && (*(char *)(*(long *)(lVar13 + -8) + 0x38) != '\0')) {
    lVar8 = *(long *)(*(long *)(lVar13 + -8) + 0x20);
    if (lVar8 == 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = *(uint *)(lVar8 + 0x30);
    }
    uVar11 = (uint)uVar12;
    if (uVar11 <= uVar7) {
      memcpy((void *)(*(long *)(param_1 + 0x20) + 0x30),__src,
             -(uVar12 >> 0x1f & 1) & 0xfffffff800000000 | (uVar12 & 0xffffffff) << 3);
      puVar9 = *(undefined8 **)(param_1 + 8);
      lVar8 = *(long *)(param_1 + 0x20);
      plVar5 = *(long **)(*(long *)(lVar13 + -8) + 0x20);
      *(ExecutionEngine **)param_1 = param_2;
      *(long **)(param_1 + 0x18) = plVar5;
      *(void **)(param_1 + 0x28) = (void *)(lVar8 + 0x30);
      *(uint *)(param_1 + 0x30) = uVar11;
      *(undefined8 *)(param_1 + 0x34) = 0;
      *(undefined8 *)(param_1 + 0x3c) = 0;
      *(undefined8 *)(param_1 + 0x44) = 0;
      *(undefined8 *)(param_1 + 0x4c) = 0;
      param_1[0x54] = (CppStackFrame)0x0;
      param_1[0x56] = (CppStackFrame)0x0;
      param_1[0x57] = (CppStackFrame)0x0;
      uVar4 = *(undefined8 *)(*(long *)(lVar13 + -8) + 0x18);
      if (*(uint *)(plVar5 + 6) < uVar11) {
        uVar11 = *(uint *)(plVar5 + 6);
      }
      uVar1 = *(ushort *)(*plVar5 + 0x26);
      uVar6 = *(undefined8 *)(lVar13 + -8);
      *(undefined8 **)(param_1 + 0x20) = puVar9;
      *puVar9 = uVar6;
      puVar9[1] = uVar4;
      puVar9[2] = 0;
      puVar9[3] = *(undefined8 *)(lVar13 + -0x10);
      puVar9[4] = 0;
      puVar9[5] = (ulong)uVar11 | 0x3800000000000;
      __n = (ulong)uVar11 * 8;
      memcpy(puVar9 + 6,(void *)(lVar8 + 0x30),__n);
      memset((void *)(*(long *)(param_1 + 0x20) + 0x30 + __n),0,(ulong)(uVar1 - uVar11) << 3);
      plVar5 = *(long **)(param_1 + 0x18);
      if ((plVar5 != (long *)0x0) && (lVar13 = *plVar5, lVar13 != 0)) {
        uVar1 = *(ushort *)(lVar13 + 0x22);
        uVar2 = *(ushort *)(lVar13 + 0x24);
        for (puVar10 = puVar9 + uVar1; puVar10 < puVar9 + (ulong)uVar2 + (ulong)uVar1;
            puVar10 = puVar10 + 1) {
          *puVar10 = 0x2000000000000;
        }
      }
      *(ulong *)(param_2 + 8) =
           *(long *)(param_1 + 8) + ((ulong)*(ushort *)(*plVar5 + 0x26) + 6) * 8;
      param_1[0x56] = (CppStackFrame)0x1;
      return 0;
    }
  }
  uVar4 = FUN_00218594(lVar13 + -8,lVar13 + -0x10,__src,uVar12 & 0xffffffff);
  return uVar4;
}

