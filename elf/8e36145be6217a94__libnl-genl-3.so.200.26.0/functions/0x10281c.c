// 功能：功能未能确认；可见对 genl_family_alloc、nla_get_u16 的调用。
// rea decompile_all
// name: FUN_0010281c
// address: 0x10281c
// body: available
// range: 0x10281c-0x1029ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 51ce1162c7c91895515efe90c84bfdfbe9a16f5b04b26bc6989e761e457e35d6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0010281c(undefined8 param_1,undefined8 param_2,long param_3,undefined8 *param_4)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  undefined4 local_1c;
  undefined1 auStack_18 [8];
  long local_10;
  long local_8;
  
  lVar5 = genl_family_alloc();
  if (lVar5 == 0) {
    iVar3 = -5;
  }
  else if ((*(long *)(*(long *)(param_3 + 0x20) + 0x10) == 0) ||
          (*(long *)(*(long *)(param_3 + 0x20) + 8) == 0)) {
LAB_001029f8:
    iVar3 = -0xe;
  }
  else {
    *(uint *)(lVar5 + 0x28) = (uint)*(ushort *)(*(long *)(param_3 + 8) + 4);
    uVar1 = nla_get_u16();
    genl_family_set_id(lVar5,uVar1);
    uVar6 = nla_get_string(*(undefined8 *)(*(long *)(param_3 + 0x20) + 0x10));
    genl_family_set_name(lVar5,uVar6);
    if (*(long *)(*(long *)(param_3 + 0x20) + 0x18) != 0) {
      uVar2 = nla_get_u32();
      genl_family_set_version(lVar5,uVar2);
    }
    if (*(long *)(*(long *)(param_3 + 0x20) + 0x20) != 0) {
      uVar2 = nla_get_u32();
      genl_family_set_hdrsize(lVar5,uVar2);
    }
    if (*(long *)(*(long *)(param_3 + 0x20) + 0x28) != 0) {
      uVar2 = nla_get_u32();
      genl_family_set_maxattr(lVar5,uVar2);
    }
    lVar7 = *(long *)(*(long *)(param_3 + 0x20) + 0x30);
    if (lVar7 != 0) {
      uVar6 = nla_data(lVar7);
      local_1c = nla_len(lVar7);
      while (iVar3 = nla_ok(uVar6,local_1c), iVar3 != 0) {
        iVar3 = nla_parse_nested(auStack_18,2,uVar6,&DAT_00115292);
        if (iVar3 < 0) goto LAB_0010294c;
        if (local_10 == 0) goto LAB_001029f8;
        uVar2 = nla_get_u32();
        if (local_8 == 0) {
          uVar4 = 0;
        }
        else {
          uVar4 = nla_get_u32();
        }
        iVar3 = genl_family_add_op(lVar5,uVar2,uVar4);
        if (iVar3 < 0) goto LAB_0010294c;
        uVar6 = nla_next(uVar6,&local_1c);
      }
    }
    if (*(long *)(*(long *)(param_3 + 0x20) + 0x38) != 0) {
      iVar3 = FUN_00102704(lVar5);
      if (iVar3 < 0) goto LAB_0010294c;
    }
    iVar3 = (*(code *)*param_4)(lVar5,param_4);
  }
LAB_0010294c:
  genl_family_put(lVar5);
  return iVar3;
}

