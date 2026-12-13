// 功能：功能未能确认；可见对 QString::mid、QV4::ExecutionEngine::newString 的调用。
// rea decompile_all
// name: FUN_002481d4
// address: 0x2481d4
// body: available
// range: 0x2481d4-0x2483cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002481d4(undefined8 *param_1,ulong *param_2)

{
  uint uVar1;
  ushort uVar2;
  long *plVar3;
  QString *pQVar4;
  ulong uVar5;
  undefined8 uVar6;
  QString *pQVar7;
  undefined8 *puVar8;
  ExecutionEngine *this;
  int iVar9;
  QString *pQVar10;
  ulong *puVar11;
  long local_18;
  undefined1 auStack_10 [8];
  undefined8 local_8;
  
  this = *(ExecutionEngine **)(*(long *)*param_1 + 8);
  plVar3 = (long *)*param_2;
  puVar11 = *(ulong **)(this + 8);
  if ((plVar3 != (long *)0x0) && ((ulong)plVar3 >> 0x31 == 0)) {
    for (puVar8 = *(undefined8 **)(*plVar3 + 0x10); puVar8 != (undefined8 *)0x0;
        puVar8 = (undefined8 *)*puVar8) {
      if (puVar8 == (undefined8 *)&DAT_003f2b68) {
        uVar5 = plVar3[3];
        *(ulong **)(this + 8) = puVar11 + 1;
        pQVar7 = (QString *)&local_8;
        *puVar11 = uVar5;
        if ((uVar5 == 0) || (uVar5 >> 0x31 != 0)) {
          local_8 = 0;
          uVar6 = FUN_00230e84(this,pQVar7,1);
          goto LAB_002483b0;
        }
        pQVar4 = (QString *)&local_18;
        uVar1 = *(uint *)(*param_2 + 0x20);
        FUN_00214b30(pQVar4,puVar11);
        uVar5 = *param_2;
        if (uVar1 < *(uint *)(local_18 + 4)) {
          if (((ushort)(*(short *)(local_18 + *(long *)(local_18 + 0x10) + (long)(int)uVar1 * 2) +
                       0x2800U) < 0x400) && (uVar1 + 1 != *(uint *)(local_18 + 4))) {
            uVar2 = *(ushort *)(local_18 + *(long *)(local_18 + 0x10) + (long)(int)(uVar1 + 1) * 2);
            if (uVar2 < 0xdc00) goto LAB_00248378;
            iVar9 = (uVar2 < 0xe000) + 1;
          }
          else {
LAB_00248378:
            iVar9 = 1;
          }
          *(int *)(uVar5 + 0x20) = *(int *)(uVar5 + 0x20) + iVar9;
          FUN_00214b30(auStack_10,puVar11);
          QString::mid((int)auStack_10,uVar1);
          uVar6 = QV4::ExecutionEngine::newString(this,pQVar7);
          pQVar10 = *(QString **)(this + 8);
          *(QString **)(this + 8) = pQVar10 + 8;
          *(undefined8 *)pQVar10 = uVar6;
          FUN_001be5ec(pQVar7);
          FUN_001be5ec(auStack_10);
          uVar6 = 0;
          pQVar7 = pQVar10;
        }
        else {
          *(undefined8 *)(uVar5 + 0x18) = 0;
          uVar6 = 1;
          local_8 = 0;
        }
        uVar6 = FUN_00230e84(this,pQVar7,uVar6);
        goto LAB_00248260;
      }
    }
  }
  local_8 = QString::fromLatin1_helper("Not an String Iterator instance",0x1f);
  pQVar4 = (QString *)&local_8;
  uVar6 = QV4::ExecutionEngine::throwTypeError(this,pQVar4);
LAB_00248260:
  FUN_001be5ec(pQVar4);
LAB_002483b0:
  *(ulong **)(this + 8) = puVar11;
  return uVar6;
}

