// 功能：功能未能确认；可见对 tbdaddr_copy_from_public_bd_addr、dm_acl_find_by_tbdaddr_acl_type 的调用。
// rea decompile_all
// name: dm_sm_hci_link_key_request
// address: 0x4d22a4
// body: available
// range: 0x4d22a4-0x4d2443 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void dm_sm_hci_link_key_request(undefined8 param_1)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined2 uVar7;
  undefined8 local_28;
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [12];
  undefined1 auStack_10 [16];
  
  tbdaddr_copy_from_public_bd_addr(auStack_20,param_1);
  lVar5 = dm_acl_find_by_tbdaddr_acl_type(auStack_20,0);
  if (lVar5 != 0) {
    cVar1 = *(char *)(lVar5 + 0x5a);
    if ((1 < (byte)(cVar1 - 9U)) && (cVar1 != '\x04')) {
      if ((*(ushort *)(lVar5 + 0x58) >> 4 & 1) == 0) {
        *(ushort *)(lVar5 + 0x58) = *(ushort *)(lVar5 + 0x58) | 0x40;
        if (cVar1 == '\0') {
          FUN_004d02a0();
        }
        iVar3 = dm_sm_current_link_key_acceptable(auStack_20,&local_28);
        if (iVar3 == 0) {
          CsrBtMemCpyUnpack(auStack_10,local_28,8);
          FUN_004cde50(param_1,auStack_10);
          return;
        }
        puVar6 = (undefined8 *)CsrPmemAlloc(0x24);
        *puVar6 = 0;
        puVar6[1] = 0;
        puVar6[2] = 0;
        puVar6[3] = 0;
        *(undefined2 *)puVar6 = 0x3c4;
        *(undefined4 *)(puVar6 + 4) = 0;
        uVar4 = dm_acl_get_cod_by_bd_addr(auStack_1c);
        *(undefined4 *)((long)puVar6 + 0x14) = 1;
        *(undefined4 *)((long)puVar6 + 0x1c) = uVar4;
        lVar5 = dm_acl_find_by_tbdaddr_acl_type(auStack_20,0);
        if (lVar5 == 0) {
          uVar7 = 0xffff;
        }
        else {
          cVar1 = dm_acl_is_connected();
          uVar7 = 0xffff;
          if ((cVar1 != '\0') && (uVar7 = 0, (*(ushort *)(lVar5 + 0x58) & 10) == 10)) {
            bVar2 = auth_key_required(auStack_20);
            uVar7 = 1;
            *(ushort *)(puVar6 + 2) = (ushort)bVar2;
          }
          if (*(char *)(lVar5 + 0x5a) == '\x06') {
            *(bool *)(puVar6 + 4) = *(char *)(*(long *)(lVar5 + 0x60) + 0x1c) == '\0';
          }
        }
        *(undefined2 *)((long)puVar6 + 0x22) = uVar7;
        tbdaddr_copy((long)puVar6 + 4,auStack_20);
        send_dm_sm_common(puVar6,0);
        return;
      }
    }
  }
  FUN_004cde14(param_1);
  return;
}

