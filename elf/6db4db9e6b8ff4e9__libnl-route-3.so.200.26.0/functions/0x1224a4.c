// 功能：功能未能确认；可见对 rtnl_ematch_data、nla_parse 的调用。
// rea decompile_all
// name: FUN_001224a4
// address: 0x1224a4
// body: available
// range: 0x1224a4-0x1225b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001224a4(undefined8 param_1,undefined8 param_2,undefined4 param_3)

{
  int iVar1;
  long *plVar2;
  undefined8 uVar3;
  ushort *puVar4;
  long lVar5;
  undefined1 auStack_20 [8];
  long local_18;
  long local_10;
  long local_8;
  
  plVar2 = (long *)rtnl_ematch_data();
  uVar3 = nla_parse(auStack_20,3,param_2,param_3,&DAT_00169858);
  if (-1 < (int)uVar3) {
    if (local_18 == 0) {
      uVar3 = 0xfffffff2;
    }
    else {
      puVar4 = (ushort *)nla_data();
      if (local_10 == 0) {
        lVar5 = 0;
        uVar3 = 0;
      }
      else {
        uVar3 = nla_data();
        iVar1 = nla_len(local_10);
        lVar5 = (long)iVar1;
      }
      lVar5 = FUN_001220dc(*puVar4 >> 0xc,*puVar4 & 0x7ff,(char)puVar4[1],uVar3,lVar5);
      if (lVar5 != 0) {
        *plVar2 = lVar5;
        if (local_8 == 0) {
          lVar5 = 0;
        }
        else {
          uVar3 = nla_data();
          iVar1 = nla_len(local_8);
          lVar5 = (long)iVar1;
        }
        lVar5 = FUN_001220dc(puVar4[2] >> 0xc,puVar4[2] & 0x7ff,(char)puVar4[3],uVar3,lVar5);
        if (lVar5 != 0) {
          plVar2[1] = lVar5;
          *(undefined1 *)(plVar2 + 2) = *(undefined1 *)((long)puVar4 + 3);
          return 0;
        }
        rtnl_meta_value_put((void *)*plVar2);
      }
      uVar3 = 0xfffffffb;
    }
  }
  return uVar3;
}

