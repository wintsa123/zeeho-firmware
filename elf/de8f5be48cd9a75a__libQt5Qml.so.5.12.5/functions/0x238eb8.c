// 功能：功能未能确认；函数体调用了 FUN_00224734、FUN_0023a300。
// rea decompile_all
// name: QV4::Object::internalGet
// address: 0x238eb8
// body: available
// range: 0x238eb8-0x2390c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Object::internalGet(QV4::PropertyKey, QV4::Value const*, bool*) const */

undefined8 __thiscall
QV4::Object::internalGet(Object *this,undefined8 param_2,long **param_3,undefined1 *param_4)

{
  char cVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  long *plVar6;
  undefined1 local_28 [8];
  undefined8 local_20;
  undefined8 *local_18;
  long *local_10;
  long lStack_8;
  
  iVar2 = FUN_00224734();
  plVar6 = *(long **)this;
  if (iVar2 == -1) {
    do {
      uVar3 = FUN_0023a300(*plVar6,param_2);
      if ((int)uVar3 != -1) {
        if (param_4 != (undefined1 *)0x0) {
          *param_4 = 1;
        }
        uVar4 = FUN_0021854c(plVar6,uVar3 & 0xffffffff);
        uVar4 = FUN_0021e200(param_3,uVar4,uVar3 >> 0x20 & 0xff);
        goto LAB_00238fb8;
      }
      plVar6 = *(long **)(*plVar6 + 0x20);
      if (plVar6 == (long *)0x0) goto LAB_002390b4;
    } while (*(code **)(*(long *)(*plVar6 + 0x10) + 0x38) == virtualGet);
  }
  else {
    FUN_001c0778(&local_10,this);
    local_28[0] = 0;
    FUN_0022de24(&local_20,&local_10);
    do {
      if ((plVar6[2] != 0) &&
         (cVar1 = FUN_0023a018(plVar6[2],iVar2,local_20,local_28), cVar1 != '\0')) {
        if (param_4 != (undefined1 *)0x0) {
          *param_4 = 1;
        }
        uVar4 = FUN_0021e200(param_3,local_20,local_28[0]);
LAB_00238fb0:
        local_10[1] = lStack_8;
        return uVar4;
      }
      if (*(char *)(*(long *)(*plVar6 + 0x10) + 0x13) == '\t') {
        uVar4 = FUN_0024889c(plVar6,iVar2);
        local_18 = (undefined8 *)local_10[1];
        local_10[1] = (long)(local_18 + 1);
        *local_18 = uVar4;
        lVar5 = FUN_001d62f8(&local_18);
        if (lVar5 != 0) {
          if (param_4 != (undefined1 *)0x0) {
            *param_4 = 1;
          }
          goto LAB_00238fb0;
        }
      }
      plVar6 = *(long **)(*plVar6 + 0x20);
    } while ((plVar6 != (long *)0x0) && (*(code **)(*(long *)(*plVar6 + 0x10) + 0x38) == virtualGet)
            );
    local_10[1] = lStack_8;
  }
  if (plVar6 == (long *)0x0) {
LAB_002390b4:
    if (param_4 != (undefined1 *)0x0) {
      *param_4 = 0;
    }
    uVar4 = 0;
  }
  else {
    if (param_3 == (long **)0x0) {
      param_3 = &local_10;
    }
    local_10 = plVar6;
    uVar4 = (**(code **)(*(long *)(*plVar6 + 0x10) + 0x38))(&local_10,param_2,param_3,param_4);
  }
LAB_00238fb8:
  return uVar4;
}

