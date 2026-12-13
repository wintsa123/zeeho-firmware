// 功能：功能未能确认；检查 local_38[0] 与掩码 3 按位与的结果是否为零。
// rea decompile_all
// name: QV4::Object::putValue
// address: 0x237098
// body: available
// range: 0x237098-0x2371a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Object::putValue(unsigned int, QV4::PropertyAttributes, QV4::Value const&) */

bool __thiscall
QV4::Object::putValue(Object *this,undefined4 param_1,byte param_3,undefined8 *param_4)

{
  char cVar1;
  Value *this_00;
  FunctionObject *pFVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  long *plVar6;
  byte local_38 [8];
  long local_30;
  undefined8 uStack_28;
  undefined1 auStack_20 [16];
  undefined8 *local_10;
  undefined8 *local_8;
  
  plVar6 = *(long **)this;
  lVar5 = *plVar6;
  lVar3 = *(long *)(lVar5 + 8);
  if (*(char *)(lVar3 + 0x10) == '\0') {
    local_38[0] = param_3;
    cVar1 = FUN_0021b0e8(local_38);
    if (cVar1 == '\0') {
      if ((local_38[0] & 3) == 0) {
        return false;
      }
      FUN_00236c58(plVar6,param_1,*param_4);
      return true;
    }
    this_00 = (Value *)FUN_0023a0fc(this,param_1);
    pFVar2 = Value::as<QV4::FunctionObject>(this_00);
    if (pFVar2 != (FunctionObject *)0x0) {
      uStack_28 = *(undefined8 *)(lVar3 + 8);
      puVar4 = *(undefined8 **)(lVar3 + 8);
      *(undefined8 **)(lVar3 + 8) = puVar4 + 1;
      *puVar4 = *(undefined8 *)pFVar2;
      local_30 = lVar3;
      FUN_00214e20(auStack_20,&local_30,1,0,0);
      *local_10 = *param_4;
      *local_8 = *(undefined8 *)this;
      FUN_00214e7c(puVar4,auStack_20);
      cVar1 = *(char *)(*(long *)(lVar5 + 8) + 0x10);
      *(undefined8 *)(local_30 + 8) = uStack_28;
      return cVar1 == '\0';
    }
  }
  return false;
}

