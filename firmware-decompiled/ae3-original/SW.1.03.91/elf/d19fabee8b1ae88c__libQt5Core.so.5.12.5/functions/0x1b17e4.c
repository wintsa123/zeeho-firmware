// 功能：QByteArray：执行赋值操作。
// rea decompile_all
// name: QByteArray::operator=
// address: 0x1b17e4
// body: available
// range: 0x1b17e4-0x1b18e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QByteArray::TEMPNAMEPLACEHOLDERVALUE(char const*) */

QByteArray * __thiscall QByteArray::operator=(QByteArray *this,char *param_1)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  size_t sVar7;
  
  if (param_1 == (char *)0x0) {
    puVar6 = &QArrayData::shared_null;
    goto LAB_001b181c;
  }
  if (*param_1 == '\0') {
    puVar6 = (undefined4 *)FUN_001b37b4(0,0);
    goto LAB_001b181c;
  }
  sVar7 = strlen(param_1);
  iVar3 = (int)sVar7;
  uVar1 = iVar3 + 1;
  cVar2 = FUN_0019a450(*(undefined8 *)this);
  if (cVar2 == '\0') {
    uVar4 = *(uint *)(*(long *)this + 8) & 0x7fffffff;
    if ((uVar4 < uVar1) || ((iVar3 < *(int *)(*(long *)this + 4) && (uVar1 < uVar4 >> 1))))
    goto LAB_001b18a0;
  }
  else {
LAB_001b18a0:
    uVar5 = FUN_001b370c(*(undefined8 *)this);
    reallocData(this,uVar1,uVar5);
  }
  puVar6 = *(undefined4 **)this;
  memcpy((void *)((long)puVar6 + *(long *)(puVar6 + 4)),param_1,(ulong)uVar1);
  puVar6[1] = iVar3;
LAB_001b181c:
  FUN_001945ac(puVar6);
  cVar2 = FUN_001945f4(*(undefined8 *)this);
  if (cVar2 == '\0') {
    FUN_001b37a8(*(undefined8 *)this);
  }
  *(undefined4 **)this = puVar6;
  return this;
}

