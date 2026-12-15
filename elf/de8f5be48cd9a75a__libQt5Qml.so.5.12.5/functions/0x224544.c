// 功能：功能未能确认；可见对 QV4::Object::virtualDefineOwnProperty 的调用。
// rea decompile_all
// name: FUN_00224544
// address: 0x224544
// body: available
// range: 0x224544-0x2246c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00224544(long *param_1,undefined8 param_2,ulong *param_3,uint param_4)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  ulong *puVar4;
  ulong uVar5;
  long lVar6;
  int iVar7;
  undefined8 local_8;
  
  local_8 = param_2;
  FUN_00224438();
  uVar2 = FUN_00224734(&local_8);
  uVar5 = (ulong)uVar2;
  cVar1 = FUN_00224748(param_1,uVar2);
  if (cVar1 == '\0') {
    cVar1 = QV4::Object::virtualDefineOwnProperty(param_1,local_8,param_3,param_4);
    return cVar1;
  }
  lVar6 = *(long *)(*(long *)*param_1 + 8);
  puVar4 = *(ulong **)(lVar6 + 8);
  *(ulong **)(lVar6 + 8) = puVar4 + 2;
  *puVar4 = 0;
  puVar4[1] = 0;
  *puVar4 = *param_3;
  if (((param_4 >> 4 & 1) != 0) && ((param_4 & 1) != 0)) {
    puVar4[1] = param_3[1];
  }
  uVar2 = param_4 & 0xff;
  uVar3 = param_4;
  if ((uVar2 >> 4 & 1) == 0) {
    iVar7 = 2;
LAB_00224614:
    if ((uVar2 >> 5 & 1) != 0) goto LAB_00224618;
  }
  else {
    if ((param_4 & 1) != 0) {
      iVar7 = 1;
      goto LAB_00224614;
    }
    iVar7 = 0;
LAB_00224618:
    if (((*(int *)((long)param_3 + 4) == 0x20000) && ((uVar2 >> 5 & 1) != 0)) &&
       ((param_4 & 3) == 0)) {
      uVar3 = param_4 & 0xfffffffe | 0x10;
      *puVar4 = *(ulong *)(*(long *)(*param_1 + 0x18) +
                           (*(uint *)(*(long *)(*param_1 + 0x18) + 0x28) + uVar5) * 8 + 0x30);
    }
  }
  cVar1 = QV4::Object::virtualDefineOwnProperty(param_1,local_8,puVar4,uVar3);
  if (cVar1 != '\0') {
    if (iVar7 != 1) {
      if (*param_3 >> 0x20 != 0x20000) {
        FUN_002158b8(*(undefined8 *)(*param_1 + 0x18),uVar5);
      }
      if (((uVar2 >> 5 & 1) == 0) || ((param_4 & 3) != 0)) goto LAB_002246c0;
    }
    FUN_0022476c(param_1,uVar5);
  }
LAB_002246c0:
  *(ulong **)(lVar6 + 8) = puVar4;
  return cVar1;
}

