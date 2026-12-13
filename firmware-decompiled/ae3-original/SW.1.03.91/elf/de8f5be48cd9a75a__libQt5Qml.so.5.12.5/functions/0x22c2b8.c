// 功能：功能未能确认；可见对 QV4::Value::toNumberImpl、QV4::Object::defineReadonlyConfigurableProperty 的调用。
// rea decompile_all
// name: FUN_0022c2b8
// address: 0x22c2b8
// body: available
// range: 0x22c2b8-0x22c493 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0022c2b8(long param_1,undefined8 param_2,long *param_3,undefined8 *param_4,long *param_5)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  ulong *puVar4;
  Object *this;
  undefined8 *local_18;
  long local_10;
  undefined8 uStack_8;
  
  FUN_0021652c(&local_10);
  local_18 = (undefined8 *)&DAT_0038b040;
  FUN_0022c200(param_1,param_2,(Value *)&local_18);
  FUN_001be5ec((Value *)&local_18);
  *(long *)(param_1 + 0x40) = *param_3;
  if (param_5 == (long *)0x0) {
    lVar3 = 0;
  }
  else {
    lVar3 = *param_5;
  }
  *(long *)(param_1 + 0x50) = lVar3;
  *(undefined8 *)(param_1 + 0x48) = *param_4;
  if (*(long *)(*param_3 + 0x30) == 0) {
    *(undefined8 *)(param_1 + 0x30) = 0;
  }
  this = *(Object **)(local_10 + 8);
  *(Object **)(local_10 + 8) = this + 8;
  *(long *)this = param_1;
  uVar2 = FUN_0021655c(param_3,*(long *)(local_10 + 0x420) + 0x60,0,0);
  puVar4 = *(ulong **)(local_10 + 8);
  *(ulong **)(local_10 + 8) = puVar4 + 1;
  *puVar4 = uVar2;
  if (uVar2 >> 0x31 != 1) {
    if (uVar2 >> 0x32 == 0) {
      uVar2 = QV4::Value::toNumberImpl();
    }
    else {
      uVar2 = uVar2 ^ 0xfffc000000000000;
    }
    uVar2 = FUN_001ebc8c(uVar2);
  }
  iVar1 = (int)uVar2;
  if (param_5 != (long *)0x0) {
    iVar1 = iVar1 - *(int *)(*param_5 + 8);
  }
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  local_18 = (undefined8 *)((long)iVar1 | 0x3800000000000);
  QV4::Object::defineReadonlyConfigurableProperty
            (this,(StringOrSymbol *)(*(long *)(local_10 + 0x420) + 0x60),(Value *)&local_18);
  FUN_0022de24((Value *)&local_18,&local_10);
  if (*(long *)(local_10 + 0x408) == -0x230) {
    *local_18 = 0;
  }
  else {
    *local_18 = *(undefined8 *)(*(long *)(local_10 + 0x408) + 0x230);
  }
  if (*(long *)(local_10 + 0x408) == -0x230) {
    local_18[1] = 0;
  }
  else {
    local_18[1] = *(undefined8 *)(*(long *)(local_10 + 0x408) + 0x230);
  }
  QV4::Object::insertMember(this,*(long *)(local_10 + 0x420) + 0x78,local_18,0xffffffd1);
  QV4::Object::insertMember(this,*(long *)(local_10 + 0x420) + 0x80,local_18,0xffffffd1);
  *(undefined8 *)(local_10 + 8) = uStack_8;
  return;
}

