// 功能：功能未能确认；可见对 tbdaddr_copy_from_public_bd_addr、dm_acl_open 的调用。
// rea decompile_all
// name: FUN_004bb528
// address: 0x4bb528
// body: available
// range: 0x4bb528-0x4bb6e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_004bb528(undefined8 param_1,undefined8 param_2,char param_3,int param_4,long *param_5,
            long *param_6)

{
  bool bVar1;
  short sVar2;
  int iVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  long local_18;
  undefined1 auStack_10 [16];
  
  tbdaddr_copy_from_public_bd_addr(auStack_10);
  if (param_6 == (long *)0x0) {
    param_6 = &local_18;
  }
  iVar3 = dm_acl_open(auStack_10,0,3,0,param_6);
  if (iVar3 == 2) {
    return 0;
  }
  local_18 = *param_6;
  if (param_4 == 0) {
    lVar4 = FUN_004b9f7c(param_2,0);
    *param_5 = lVar4;
  }
  else {
    *(int *)(local_18 + 0x18) = param_4;
    lVar4 = FUN_004b9f7c(param_2,0);
    *param_5 = lVar4;
  }
  if (lVar4 == 0) {
    sVar2 = dm_sync_num_connections();
    if (max_sync_connections == sVar2) {
      uVar6 = 10;
    }
    else {
      puVar5 = (undefined8 *)CsrPmemAlloc(0x38);
      puVar5[6] = 0;
      *puVar5 = 0;
      puVar5[1] = 0;
      puVar5[2] = 0;
      puVar5[3] = 0;
      puVar5[4] = 0;
      puVar5[5] = 0;
      *param_5 = (long)puVar5;
      if (puVar5 != (undefined8 *)0x0) {
        *(char *)((long)puVar5 + 0x1e) = param_3;
        puVar5[5] = param_1;
        *(undefined1 *)((long)puVar5 + 0x1f) = 1;
        *(undefined2 *)(puVar5 + 1) = 0xffff;
        *puVar5 = *(undefined8 *)(local_18 + 0xf0);
        *(undefined8 **)(local_18 + 0xf0) = puVar5;
        return 0;
      }
      uVar6 = 7;
    }
  }
  else {
    bVar1 = *(char *)(lVar4 + 0x1c) != '\0';
    if (((param_3 == '\x01') || (bVar1)) &&
       (*(char *)(lVar4 + 0x1f) = *(char *)(lVar4 + 0x1f) + '\x01', bVar1)) {
      *(undefined1 *)(lVar4 + 0x1c) = 0;
      *(char *)(lVar4 + 0x1e) = param_3;
      *(undefined8 *)(lVar4 + 0x28) = param_1;
      return 0;
    }
    uVar6 = 0x23;
  }
  dm_acl_close(local_18,3,0x13,0);
  return uVar6;
}

