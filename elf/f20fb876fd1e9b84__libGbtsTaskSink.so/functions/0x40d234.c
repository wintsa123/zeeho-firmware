// 功能：功能未能确认；可见对 CsrPmemAlloc、memcpy 的调用。
// rea decompile_all
// name: FUN_0040d234
// address: 0x40d234
// body: available
// range: 0x40d234-0x40d3db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40d370 to 0x2398f0 CsrSchedMessagePut (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040d234(long param_1,undefined2 *param_2)

{
  uint uVar1;
  ulong uVar2;
  undefined2 uVar3;
  undefined2 *puVar4;
  void *__dest;
  ulong uVar5;
  long *plVar6;
  uint uVar7;
  long lVar8;
  uint uVar9;
  void *__src;
  ulong uVar10;
  
  plVar6 = *(long **)(*(long *)(param_2 + 0x18) + (ulong)*(ushort *)(param_1 + 0x180) * 8);
  uVar7 = (uint)*(ushort *)(plVar6 + 3);
  if (*(ushort *)(plVar6 + 3) == 0) {
    *(undefined2 *)(plVar6 + 3) = 0;
  }
  else {
    uVar9 = 0;
    uVar10 = 0;
    do {
      uVar1 = (uint)uVar10 + 1;
      if (*(char *)(plVar6[2] + uVar10) != '\0') {
        if (uVar9 != (uint)uVar10) {
          lVar8 = plVar6[1];
          *(undefined4 *)(*plVar6 + (ulong)uVar9 * 4) = *(undefined4 *)(*plVar6 + uVar10 * 4);
          *(undefined1 *)(lVar8 + (ulong)(ushort)uVar9) = *(undefined1 *)(lVar8 + uVar10);
          *(undefined1 *)(plVar6[2] + (ulong)(ushort)uVar9) = 1;
          uVar7 = (uint)*(ushort *)(plVar6 + 3);
        }
        uVar9 = uVar9 + 1 & 0xffff;
      }
      uVar10 = (ulong)uVar1;
    } while (uVar1 < uVar7);
    uVar3 = (undefined2)uVar9;
    *(undefined2 *)(plVar6 + 3) = uVar3;
    if (uVar9 != 0) {
      uVar10 = (ulong)(uVar9 << 2);
      *(undefined1 *)(param_1 + 0x187) = 1;
      __src = (void *)**(undefined8 **)
                        (*(long *)(param_2 + 0x18) + (ulong)*(ushort *)(param_1 + 0x180) * 8);
      if (*(long *)(param_2 + 8) == 0) {
        puVar4 = (undefined2 *)CsrPmemAlloc(0x30);
        *puVar4 = 0x8702;
        uVar5 = 0;
        do {
          uVar2 = uVar5 + 1;
          *(undefined1 *)((long)puVar4 + uVar5 + 2) =
               *(undefined1 *)
                (*(long *)(param_2 + 0xc) + (ulong)*(byte *)(param_1 + 0x188) * 0x10 +
                (uVar5 & 0xffffffff));
          uVar5 = uVar2;
        } while (uVar2 != 0x10);
        puVar4[0x10] = uVar3;
        *(undefined1 *)(puVar4 + 0x11) = *(undefined1 *)(param_1 + 400);
        *(undefined8 *)(puVar4 + 0x12) = *(undefined8 *)(param_2 + 2);
        __dest = (void *)CsrPmemAlloc(uVar10);
        *(void **)(puVar4 + 0xc) = __dest;
      }
      else {
        puVar4 = (undefined2 *)CsrPmemAlloc(0x20);
        lVar8 = *(long *)(param_2 + 8);
        *puVar4 = 0x8100;
        *(undefined4 *)(puVar4 + 2) = *(undefined4 *)(lVar8 + (ulong)*(byte *)(param_1 + 0x188) * 4)
        ;
        puVar4[8] = uVar3;
        *(undefined1 *)(puVar4 + 9) = *(undefined1 *)(param_1 + 400);
        *(undefined8 *)(puVar4 + 10) = *(undefined8 *)(param_2 + 2);
        __dest = (void *)CsrPmemAlloc(uVar10);
        *(void **)(puVar4 + 4) = __dest;
      }
      memcpy(__dest,__src,uVar10);
      CsrSchedMessagePut(*param_2,0x104,puVar4);
      return;
    }
  }
  return;
}

