// 功能：功能未能确认；可见对 plist_new_dict、plist_new_string 的调用。
// rea decompile_all
// name: FUN_001cd72c
// address: 0x1cd72c
// body: available
// range: 0x1cd72c-0x1cd72f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001cd72c(long param_1,long param_2,int param_3,long *param_4)

{
  void *__ptr;
  int iVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  undefined2 *puVar6;
  long lStack_10;
  void *pvStack_8;
  
  if ((param_2 == 0 || param_4 == (long *)0x0) || param_1 == 0) {
    return -1;
  }
  puVar6 = (undefined2 *)*param_4;
  if (puVar6 != (undefined2 *)0x0) {
    *puVar6 = 0;
    *(undefined1 *)(puVar6 + 1) = 0;
  }
  lStack_10 = 0;
  lVar3 = plist_new_dict();
  FUN_001cd370(lVar3,*(undefined8 *)(param_1 + 0x20));
  uVar4 = plist_new_string("StartService");
  plist_dict_set_item(lVar3,"Request",uVar4);
  uVar4 = plist_new_string(param_2);
  plist_dict_set_item(lVar3,"Service",uVar4);
  if (param_3 == 0) {
LAB_001cd7cc:
    lStack_10 = lVar3;
    iVar1 = lockdownd_send(param_1,lVar3);
    plist_free(lStack_10);
    lStack_10 = 0;
    if ((iVar1 == 0) && (iVar1 = lockdownd_receive(param_1,&lStack_10), iVar1 == 0)) {
      if (lStack_10 == 0) {
        iVar1 = -3;
      }
      else {
        iVar1 = FUN_001cd128(lStack_10,"StartService");
        if (iVar1 == 0) {
          puVar6 = (undefined2 *)*param_4;
          if (puVar6 == (undefined2 *)0x0) {
            puVar6 = malloc(4);
            *param_4 = (long)puVar6;
          }
          *(undefined1 *)(puVar6 + 1) = 0;
          *puVar6 = 0;
          lVar3 = plist_dict_get_item(lStack_10,&DAT_002ef6f8);
          if ((lVar3 != 0) && (iVar2 = plist_get_node_type(), iVar2 == 1)) {
            pvStack_8 = (void *)0x0;
            plist_get_uint_val(lVar3);
            if ((pvStack_8 != (void *)0x0) && (((ulong)pvStack_8 & 0xffff) != 0)) {
              *(short *)*param_4 = (short)pvStack_8;
            }
          }
          lVar3 = plist_dict_get_item(lStack_10,"EnableServiceSSL");
          if ((lVar3 != 0) && (iVar2 = plist_get_node_type(), iVar2 == 0)) {
            pvStack_8 = (void *)((ulong)pvStack_8 & 0xffffffffffffff00);
            plist_get_bool_val(lVar3);
            *(undefined1 *)(*param_4 + 2) = pvStack_8._0_1_;
          }
        }
        else {
          lVar3 = plist_dict_get_item(lStack_10,"Error");
          if ((lVar3 != 0) && (iVar2 = plist_get_node_type(), iVar2 == 3)) {
            pvStack_8 = (void *)0x0;
            plist_get_string_val(lVar3);
            __ptr = pvStack_8;
            iVar1 = FUN_001cd0a8(pvStack_8);
            free(__ptr);
          }
        }
        plist_free(lStack_10);
      }
    }
  }
  else {
    pvStack_8 = (void *)0x0;
    userpref_read_pair_record(*(undefined8 *)(param_1 + 0x18));
    if (pvStack_8 == (void *)0x0) {
      debug_info_real("lockdownd_build_start_service_request","src/lockdown.c",0x4de,
                      "ERROR: failed to read pair record for device: %s",
                      *(undefined8 *)(param_1 + 0x18));
      plist_free(lVar3);
    }
    else {
      lVar5 = plist_dict_get_item(pvStack_8,"EscrowBag");
      if ((lVar5 != 0) && (iVar1 = plist_get_node_type(), iVar1 == 7)) {
        debug_info_real("lockdownd_build_start_service_request","src/lockdown.c",0x4ec,
                        "Adding escrow bag to StartService for %s",param_2);
        uVar4 = plist_copy(lVar5);
        plist_dict_set_item(lVar3,"EscrowBag",uVar4);
        plist_free(pvStack_8);
        goto LAB_001cd7cc;
      }
      debug_info_real("lockdownd_build_start_service_request","src/lockdown.c",0x4e6,
                      "ERROR: Failed to retrieve the escrow bag from the device\'s record");
      plist_free(lVar3);
      plist_free(pvStack_8);
    }
    iVar1 = -2;
  }
  return iVar1;
}

