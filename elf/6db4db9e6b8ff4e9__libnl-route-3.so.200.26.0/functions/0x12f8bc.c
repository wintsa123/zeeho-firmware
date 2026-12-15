// 功能：功能未能确认；可见对 nla_nest_start、nla_put 的调用。
// rea decompile_all
// name: FUN_0012f8bc
// address: 0x12f8bc
// body: available
// range: 0x12f8bc-0x12fb2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0012f8bc(undefined8 param_1,long param_2)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  long local_8;
  
  lVar5 = *(long *)(param_2 + 0x440);
  lVar2 = nla_nest_start(param_1,2);
  if (lVar2 == 0) {
    return 0xfffffff7;
  }
  if ((*(uint *)(lVar5 + 0x34) & 1) == 0) {
    if ((*(uint *)(lVar5 + 0x34) >> 0xc & 1) == 0) goto LAB_0012f934;
    uVar4 = 2;
    uVar3 = 2;
    local_8 = CONCAT62(local_8._2_6_,*(ushort *)(lVar5 + 0x10) >> 8 | *(ushort *)(lVar5 + 0x10) << 8
                      );
  }
  else {
    local_8 = *(long *)(lVar5 + 8);
    uVar4 = 8;
    uVar3 = 1;
  }
  iVar1 = nla_put(param_1,uVar3,uVar4);
  if (iVar1 < 0) {
    return 0xfffffff7;
  }
LAB_0012f934:
  if ((*(uint *)(lVar5 + 0x34) >> 5 & 1) != 0) {
    local_8 = CONCAT71(local_8._1_7_,*(undefined1 *)(lVar5 + 0x32));
    iVar1 = nla_put(param_1,7,1);
    if (iVar1 < 0) {
      return 0xfffffff7;
    }
  }
  if ((*(long *)(lVar5 + 0x18) != 0x80020001000001) || (*(short *)(lVar5 + 0x20) != 0x10)) {
    local_8 = *(long *)(lVar5 + 0x18);
    iVar1 = nla_put(param_1,4,8,&local_8);
    if (iVar1 < 0) {
      return 0xfffffff7;
    }
    local_8 = CONCAT71(local_8._1_7_,(char)*(undefined2 *)(lVar5 + 0x20));
    iVar1 = nla_put(param_1,3,1,&local_8);
    if (iVar1 < 0) {
      return 0xfffffff7;
    }
  }
  if ((*(uint *)(lVar5 + 0x34) >> 7 & 1) != 0) {
    local_8 = CONCAT71(local_8._1_7_,*(undefined1 *)(lVar5 + 0x2d));
    iVar1 = nla_put(param_1,9,1);
    if (iVar1 < 0) {
      return 0xfffffff7;
    }
  }
  if ((*(uint *)(lVar5 + 0x34) >> 8 & 1) != 0) {
    local_8 = CONCAT71(local_8._1_7_,*(undefined1 *)(lVar5 + 0x2e));
    iVar1 = nla_put(param_1,10,1);
    if (iVar1 < 0) {
      return 0xfffffff7;
    }
  }
  if ((*(uint *)(lVar5 + 0x34) >> 9 & 1) != 0) {
    local_8 = CONCAT71(local_8._1_7_,*(undefined1 *)(lVar5 + 0x2f));
    iVar1 = nla_put(param_1,0xb,1);
    if (iVar1 < 0) {
      return 0xfffffff7;
    }
  }
  if ((*(uint *)(lVar5 + 0x34) >> 6 & 1) != 0) {
    local_8 = CONCAT71(local_8._1_7_,*(undefined1 *)(lVar5 + 0x31));
    iVar1 = nla_put(param_1,8,1);
    if (iVar1 < 0) {
      return 0xfffffff7;
    }
  }
  if ((*(uint *)(lVar5 + 0x34) >> 10 & 1) != 0) {
    if ((*(char *)(lVar5 + 0x30) != '\0') && ((*(uint *)(lVar5 + 0x34) >> 3 & 1) == 0)) {
      return 0xfffffff9;
    }
    local_8 = CONCAT71(local_8._1_7_,*(char *)(lVar5 + 0x30));
    iVar1 = nla_put(param_1,0xc,1,&local_8);
    if (iVar1 < 0) {
      return 0xfffffff7;
    }
    local_8 = CONCAT44(local_8._4_4_,*(undefined4 *)(lVar5 + 0x24));
    iVar1 = nla_put(param_1,5,4,&local_8);
    if (iVar1 < 0) {
      return 0xfffffff7;
    }
  }
  if ((*(uint *)(lVar5 + 0x34) >> 0xb & 1) != 0) {
    local_8 = CONCAT71(local_8._1_7_,(char)*(undefined4 *)(lVar5 + 0x28));
    iVar1 = nla_put(param_1,0xd,1);
    if (iVar1 < 0) {
      return 0xfffffff7;
    }
  }
  if ((*(uint *)(lVar5 + 0x34) >> 4 & 1) != 0) {
    local_8 = CONCAT71(local_8._1_7_,*(undefined1 *)(lVar5 + 0x2c));
    iVar1 = nla_put(param_1,6,1);
    if (iVar1 < 0) {
      return 0xfffffff7;
    }
  }
  nla_nest_end(param_1,lVar2);
  return 0;
}

