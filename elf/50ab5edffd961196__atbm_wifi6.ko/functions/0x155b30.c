// 功能：功能未能确认；可见对 _mcount、atbm_pm_stay_awake 的调用。
// rea decompile_all
// name: wsm_handle_exception
// address: 0x155b30
// body: available
// range: 0x155b30-0x155bc3 inclusive
// range: 0x155bc8-0x155c2b inclusive
// range: 0x155c30-0x155cbb inclusive
// range: 0x155cc0-0x155d1f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 wsm_handle_exception(long param_1,undefined4 *param_2,ulong param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined1 uStack0000000000000000;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48 [18];
  
  puVar2 = (undefined8 *)((long)param_2 + (param_3 & 0xffffffff));
  _mcount();
  atbm_pm_stay_awake(param_1 + 0x630,0x2ee);
  __rcu_read_lock();
  __rcu_read_unlock(*(undefined8 *)(param_1 + 0x540));
  if (param_2 + 1 <= puVar2) {
    printk(&DAT_002c0688,atbm_log,*param_2);
    if (param_2 + 2 <= puVar2) {
      local_48[0] = param_2[1];
      puVar4 = local_48 + 1;
      puVar1 = (undefined8 *)(param_2 + 2);
      do {
        puVar6 = puVar1;
        puVar1 = (undefined8 *)((long)puVar6 + 4);
        if (puVar2 < puVar1) goto LAB_00155be4;
        puVar3 = puVar4 + 1;
        *puVar4 = *(undefined4 *)puVar6;
        puVar4 = puVar3;
      } while (puVar3 != (undefined4 *)&uStack0000000000000000);
      if ((undefined8 *)((long)puVar6 + 0x24U) <= puVar2) {
        local_68 = *puVar1;
        uStack_60 = *(undefined8 *)((long)puVar6 + 0xc);
        local_58 = *(undefined8 *)((long)puVar6 + 0x14);
        uStack_50 = *(undefined8 *)((long)puVar6 + 0x1c);
        printk(&DAT_002c06b0,atbm_log,0x20,&local_68,local_48[1]);
        puVar4 = local_48;
        iVar5 = 0;
        while( true ) {
          printk(&DAT_002c06d8,atbm_log,iVar5,*puVar4,iVar5 + 1,local_48[1],iVar5 + 2,puVar4[2],
                 iVar5 + 3,puVar4[3]);
          if (iVar5 + 4 == 0xc) break;
          local_48[1] = puVar4[5];
          puVar4 = puVar4 + 4;
          iVar5 = iVar5 + 4;
        }
        printk(&DAT_002c0718,atbm_log,local_48[0xc],local_48[0xd],local_48[0xe],local_48[0xf]);
        printk(&DAT_002c0750,atbm_log,local_48[0x10],local_48[0x11]);
        print_hex_dump_bytes(&DAT_002c0770,0,&local_68,0x20);
        wifi_run_sta = 1;
        return 0;
      }
    }
  }
LAB_00155be4:
  printk(&DAT_002c0778,atbm_log);
  print_hex_dump_bytes("Exception: ",0,param_2,param_3 & 0xffffffff);
  wifi_run_sta = 1;
  return 0xffffffea;
}

