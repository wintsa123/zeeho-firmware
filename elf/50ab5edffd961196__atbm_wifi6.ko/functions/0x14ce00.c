// 功能：功能未能确认；可见对 _mcount、atbm_get_chiptype 的调用。
// rea decompile_all
// name: atbm_load_firmware
// address: 0x14ce00
// body: available
// range: 0x14ce00-0x14ce93 inclusive
// range: 0x14ce98-0x14cfa3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int atbm_load_firmware(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_40 [8];
  undefined4 local_38;
  uint local_34;
  int local_30;
  undefined4 uStack_2c;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined1 local_8;
  
  _mcount();
  atbm_get_chiptype(param_1);
  printk(&DAT_002bf908,atbm_log);
  iVar3 = atbm_before_load_firmware(param_1);
  if (-1 < iVar3) {
    printk(&DAT_002bf930,atbm_log);
    local_8 = *(undefined1 *)(param_1 + 0x1446);
    do {
      puVar2 = atbm_log;
      if ((DAT_002d1038 == 0) && (DAT_002d1030 == 0)) {
        iVar3 = atbm_wifi_bt_comb_get();
        puVar1 = &DAT_002bf900;
        if (iVar3 != 0) {
          puVar1 = &DAT_002bf8f8;
        }
        printk(&DAT_002bf950,puVar2,puVar1);
        atbm_load_wifi_bt_firmware(auStack_40);
LAB_0014cef0:
        printk(&DAT_002bf980,atbm_log);
        iVar3 = FUN_0017e5f8(param_1,local_20,local_38,0x60000);
        if (-1 < iVar3) {
          if (0xd000 < local_34) {
            local_34 = 0xd000;
          }
          printk(&DAT_002bf9a8,atbm_log);
          iVar3 = FUN_0017e5f8(param_1,local_18,local_34,0x800000);
          if (-1 < iVar3) {
            if (local_30 == 0) {
LAB_0014cf5c:
              printk(&DAT_002bf9f8,atbm_log);
              iVar3 = atbm_after_load_firmware(param_1);
              if (0 < iVar3) {
                iVar3 = 0;
              }
              return iVar3;
            }
            printk(&DAT_002bf9d0,atbm_log);
            iVar3 = FUN_0017e5f8(param_1,local_10,local_30,uStack_2c);
            if (-1 < iVar3) goto LAB_0014cf5c;
          }
        }
      }
      else {
        iVar3 = atbm_get_fw(auStack_40);
        if (-1 < iVar3) goto LAB_0014cef0;
      }
      iVar4 = atbm_reset_lmc_cpu(param_1);
    } while (iVar4 == 0);
  }
  return iVar3;
}

