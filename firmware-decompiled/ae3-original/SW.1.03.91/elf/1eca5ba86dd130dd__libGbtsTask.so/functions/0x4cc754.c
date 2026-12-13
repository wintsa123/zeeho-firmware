// 功能：功能未能确认；可见对 tbdaddr_copy_from_bd_addr、dm_acl_find_by_tbdaddr_acl_type 的调用。
// rea decompile_all
// name: dm_acl_ulp_opened
// address: 0x4cc754
// body: available
// range: 0x4cc754-0x4cc9b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void dm_acl_ulp_opened(long param_1)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  char cVar4;
  uint uVar5;
  long lVar6;
  undefined8 *puVar7;
  ushort uVar8;
  undefined2 *puVar9;
  undefined8 uVar10;
  char cVar11;
  undefined1 auStack_10 [16];
  
  tbdaddr_copy_from_bd_addr(auStack_10,*(undefined1 *)(param_1 + 7),param_1 + 8);
  if (*(char *)(param_1 + 6) == '\x01') {
    DAT_00720bc8 = 0;
  }
  lVar6 = dm_acl_find_by_tbdaddr_acl_type(auStack_10,1);
  if ((lVar6 == 0) && (lVar6 = dm_acl_find_white_list_or_undirected(), lVar6 == 0)) {
    if (*(char *)(param_1 + 3) != '\0') {
      puVar7 = (undefined8 *)CsrPmemAlloc(0x24);
      *(undefined4 *)(puVar7 + 4) = 0;
      *puVar7 = 0;
      puVar7[1] = 0;
      puVar7[2] = 0;
      puVar7[3] = 0;
      *(undefined2 *)puVar7 = 0x347;
      *(undefined1 *)((long)puVar7 + 4) = *(undefined1 *)(param_1 + 7);
      puVar7[1] = *(undefined8 *)(param_1 + 8);
      *(undefined1 *)(puVar7 + 3) = *(undefined1 *)(param_1 + 3);
      *(ushort *)(puVar7 + 2) = *(ushort *)(puVar7 + 2) | 9;
      DM_SendMessageAMphandle();
      return;
    }
    uVar8 = 0x8019;
    if (*(byte *)(DAT_00720bc0 + 4) != 0) {
      uVar8 = (*(byte *)(DAT_00720bc0 + 4) - 1) * 4 | 0x8011;
    }
    lVar6 = dm_acl_new(auStack_10,uVar8);
    if (lVar6 == 0) goto LAB_004cc7ac;
  }
  if (*(short *)(lVar6 + 8) != -1) {
LAB_004cc7ac:
    if ((*(short *)(param_1 + 4) == -1) || (*(char *)(param_1 + 3) != '\0')) {
      return;
    }
    Send_HCI_Disconnect(*(short *)(param_1 + 4),0x14,2);
    return;
  }
  tbdaddr_copy(lVar6 + 0xc,auStack_10);
  uVar5 = *(ushort *)(lVar6 + 0x1e) & 0xfffe;
  *(short *)(lVar6 + 0x1e) = (short)uVar5;
  if (*(char *)(param_1 + 6) != '\0') {
    uVar5 = uVar5 | 0x8001;
    *(short *)(lVar6 + 0x1e) = (short)uVar5;
  }
  if ((uVar5 >> 1 & 1) != 0) {
    timer_cancel(lVar6 + 0x34);
  }
  puVar9 = *(undefined2 **)(lVar6 + 0x38);
  *(undefined2 *)(lVar6 + 8) = *(undefined2 *)(param_1 + 4);
  if (puVar9 == (undefined2 *)0x0) {
    puVar9 = (undefined2 *)CsrPmemAlloc(8);
    *(undefined2 **)(lVar6 + 0x38) = puVar9;
  }
  uVar2 = *(undefined2 *)(param_1 + 0x14);
  uVar3 = *(undefined2 *)(param_1 + 0x10);
  puVar9[1] = *(undefined2 *)(param_1 + 0x12);
  *puVar9 = uVar3;
  puVar9[2] = uVar2;
  *(undefined1 *)(puVar9 + 3) = *(undefined1 *)(param_1 + 0x16);
  if ((*(ushort *)(lVar6 + 0x1e) & 1) == 0) {
    uVar1 = *(undefined1 *)(lVar6 + 0x48);
  }
  else {
    uVar1 = *(undefined1 *)(DAT_00720bc0 + 5);
    *(undefined1 *)(lVar6 + 0x48) = uVar1;
  }
  dm_own_addrt_get(lVar6 + 0x48,uVar1);
  cVar11 = *(char *)(param_1 + 3);
  if (cVar11 == '\0') {
    cVar11 = '\0';
    uVar10 = 3;
  }
  else {
    if (*(short *)(lVar6 + 0x20) != 0) {
      cVar4 = dm_acl_is_disconnecting(lVar6);
      cVar11 = *(char *)(param_1 + 3);
      if ((cVar4 != '\0') && (cVar11 == '\x02')) {
        *(undefined2 *)(lVar6 + 8) = 0xffff;
        uVar10 = 10;
        cVar11 = *(char *)(param_1 + 3);
        goto LAB_004cc888;
      }
    }
    uVar10 = 5;
  }
LAB_004cc888:
  FUN_004ca6f8(lVar6,uVar10,cVar11);
  return;
}

