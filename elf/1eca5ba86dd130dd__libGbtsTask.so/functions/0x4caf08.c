// 功能：功能未能确认；可见对 dm_acl_find_physical_transport_by_flags、dm_acl_find_by_tbdaddr_acl_type 的调用。
// rea decompile_all
// name: dm_acl_open
// address: 0x4caf08
// body: available
// range: 0x4caf08-0x4cb10f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
dm_acl_open(undefined8 *param_1,undefined8 param_2,undefined4 param_3,uint param_4,long *param_5)

{
  char cVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  uint uVar8;
  undefined8 local_10;
  undefined4 local_8;
  
  local_10 = 0;
  local_8 = 0;
  uVar3 = dm_acl_find_physical_transport_by_flags(param_4 & 0x801e);
  lVar5 = dm_acl_find_by_tbdaddr_acl_type(param_1,uVar3);
  uVar8 = ~(param_4 & 0xffff) >> 0xf & 1;
  if (lVar5 == 0) {
    if (((param_4 & 0xffff) >> 4 & 1) == 0) {
      if (uVar8 == 0) {
        return 2;
      }
      puVar6 = param_1;
    }
    else {
      DAT_00720bc9 = 1;
      if (uVar8 == 0) {
        DAT_00720bc9 = 1;
        return 2;
      }
      puVar6 = &local_10;
      if (((param_4 & 0x1c) - 0x14 & 0xfff8) != 0) {
        puVar6 = param_1;
      }
    }
    lVar5 = dm_acl_new(puVar6,param_4 & 0x801e);
    if (lVar5 == 0) {
      return 2;
    }
  }
  else if ((*(char *)(lVar5 + 0x1c) != '\x04') &&
          (cVar1 = dm_acl_is_ble(), (cVar1 != '\x01') != (param_4 & 0x1c) < 5)) {
    return 2;
  }
  sVar2 = dm_acl_lock(lVar5,param_3,0);
  if (sVar2 == 2) {
    return 2;
  }
  if (uVar8 == 0) {
    FUN_004ca6f8(lVar5,0xffffffff,0x13);
    if (*(char *)(lVar5 + 0x1c) == '\x02') goto LAB_004cb07c;
    if (*(char *)(lVar5 + 0x1c) != '\x03') {
      return 2;
    }
  }
  else {
    uVar7 = 0xffff;
    cVar1 = dm_acl_is_ble(lVar5);
    if (cVar1 == '\0') {
      iVar4 = dm_sm_pair_at_link_setup(lVar5,param_2);
      if (iVar4 == 0) {
        uVar7 = 7;
        dm_sm_remove_device(lVar5 + 0xc,1);
      }
      else if (iVar4 != 1) {
        uVar7 = 0xffffffff;
        goto LAB_004cb05c;
      }
      *(ushort *)(lVar5 + 0x1e) = *(ushort *)(lVar5 + 0x1e) | 0x2000;
    }
LAB_004cb05c:
    FUN_004ca6f8(lVar5,uVar7,0x13);
    if (*(char *)(lVar5 + 0x1c) != '\x03') {
      if (*(char *)(lVar5 + 0x1c) == '\x05') {
        return 2;
      }
LAB_004cb07c:
      uVar7 = 1;
      goto LAB_004cb080;
    }
  }
  uVar7 = 0;
LAB_004cb080:
  sVar2 = dm_acl_lock(lVar5,param_3,1);
  if (sVar2 == 2) {
    return 2;
  }
  if (param_5 == (long *)0x0) {
    return uVar7;
  }
  *param_5 = lVar5;
  return uVar7;
}

