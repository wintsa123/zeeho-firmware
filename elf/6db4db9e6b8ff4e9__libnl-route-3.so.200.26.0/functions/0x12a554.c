// 功能：功能未能确认；可见对 nla_parse_nested、nla_len 的调用。
// rea decompile_all
// name: FUN_0012a554
// address: 0x12a554
// body: available
// range: 0x12a554-0x12a71f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0012a554(undefined8 param_1,undefined8 param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  undefined *puVar8;
  long lVar9;
  undefined1 auStack_48 [8];
  long local_40;
  long local_38;
  long local_30;
  long local_20;
  long local_18;
  long local_10;
  long local_8;
  
  uVar5 = nla_parse_nested(auStack_48,8,param_2,&DAT_0016a068);
  if (-1 < (int)uVar5) {
    if ((((local_38 == 0) || (uVar6 = nla_len(), (uVar6 & 3) == 0)) &&
        ((local_30 == 0 || (uVar6 = nla_len(), (uVar6 & 7) == 0)))) &&
       ((local_18 == 0 || (uVar6 = nla_len(), (uVar6 & 7) == 0)))) {
      if (local_40 != 0) {
        uVar2 = nla_get_u32();
        *param_3 = uVar2;
      }
      if (local_20 != 0) {
        nla_memcpy(param_3 + 1,local_20,0x10);
      }
      if (local_38 != 0) {
        nla_memcpy(param_3 + 5,local_38,0x74);
      }
      if (local_10 != 0) {
        nla_memcpy(param_3 + 0x22,local_10,0x10);
      }
      if (local_8 != 0) {
        uVar1 = nla_get_u8();
        *(undefined1 *)(param_3 + 0x26) = uVar1;
      }
      if (local_30 != 0) {
        lVar9 = nla_data();
        iVar4 = nla_len(local_30);
        iVar4 = iVar4 / 8;
        if ((iVar4 < 0x20) || ((local_18 != 0 && (iVar3 = nla_len(), iVar3 < 6)))) {
          puVar8 = &UNK_0014e504;
        }
        else {
          puVar8 = &UNK_0014e4e0;
        }
        if (0x24 < iVar4) {
          iVar4 = 0x24;
        }
        lVar7 = 0;
        while (lVar7 = lVar7 + 1, (int)lVar7 < iVar4) {
          rtnl_link_set_stat(param_1,puVar8[lVar7],*(undefined8 *)(lVar9 + lVar7 * 8));
        }
      }
      if (local_18 != 0) {
        lVar7 = nla_data();
        lVar9 = 0;
        iVar4 = nla_len(local_18);
        iVar4 = iVar4 / 8;
        if (6 < iVar4) {
          iVar4 = 6;
        }
        while( true ) {
          lVar9 = lVar9 + 1;
          if (iVar4 <= (int)lVar9) break;
          rtnl_link_set_stat(param_1,(int)lVar9 + 0x34,*(undefined8 *)(lVar7 + lVar9 * 8));
        }
      }
      uVar5 = 0;
    }
    else {
      uVar5 = 0xffffffea;
    }
  }
  return uVar5;
}

