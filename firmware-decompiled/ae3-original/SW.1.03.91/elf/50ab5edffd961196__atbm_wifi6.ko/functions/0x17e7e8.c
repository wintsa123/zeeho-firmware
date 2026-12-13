// 功能：初始化 module。
// rea decompile_all
// name: init_module
// address: 0x17e7e8
// body: available
// range: 0x17e7e8-0x17ea17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int init_module(void)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  char *__s1;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined7 local_40;
  undefined1 uStack_39;
  undefined7 uStack_38;
  
  iVar2 = ieee80211_ble_platform_init();
  if (iVar2 != 0) {
    return -1;
  }
  atbm_init_firmware();
  atbm_ieee80211_init();
  puVar4 = (undefined8 *)atbm_get_platform_data();
  local_40 = 0x345f3669666977;
  local_48 = 0x11fd;
  uStack_44 = 0x28;
  uStack_39 = 0x30;
  uStack_38 = 0x6574696c5f4d;
  printk(&DAT_002c6c70,atbm_log,0x11fd,0x28,&local_40,buildtime);
  printk(&DAT_002c6ca0,atbm_log);
  if (((code *)puVar4[4] == (code *)0x0) || (iVar2 = (*(code *)puVar4[4])(puVar4,1), iVar2 == 0)) {
    if (((code *)puVar4[3] == (code *)0x0) || (iVar2 = (*(code *)puVar4[3])(puVar4,1), iVar2 == 0))
    {
      iVar2 = sdio_register_driver(&PTR_s_atbm_wlan_002d08c0);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = 0;
      if ((code *)puVar4[5] != (code *)0x0) {
        iVar2 = (*(code *)puVar4[5])(puVar4,1);
      }
      msleep(200);
      DAT_002d1cc8 = platform_device_alloc("atbm_dev_wifi",0);
      if ((DAT_002d1cc8 == 0) || (uVar5 = platform_device_add(), (int)uVar5 != 0)) {
        if (DAT_002d1cc8 != 0) {
          platform_device_put();
        }
      }
      else {
        lVar6 = mmc_alloc_host(uVar5,DAT_002d1cc8 + 0x10);
        if (lVar6 != 0) {
          if (*(long *)(lVar6 + 0x288) == 0) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)SoftwareBreakpoint(0x800,0x17e918);
            (*pcVar1)();
          }
          class_dev_iter_init(&local_48,*(long *)(lVar6 + 0x288),0,0);
          do {
            lVar7 = class_dev_iter_next(&local_48);
            if (lVar7 == 0) {
              printk(&DAT_002c6cd8,atbm_log,*puVar4);
              goto LAB_0017e990;
            }
            __s1 = *(char **)(lVar7 + 0x50);
          } while (((__s1 != (char *)0x0) || (__s1 = *(char **)(lVar7 + 0x10), __s1 != (char *)0x0))
                  && (iVar3 = strcmp(__s1,(char *)*puVar4), iVar3 != 0));
          if (*(long *)(lVar7 + 0x398) == 0) {
            mmc_detect_change(lVar7 + -8,10);
          }
          else {
            printk(&DAT_002c6cf8,atbm_log,*puVar4);
          }
LAB_0017e990:
          mmc_free_host(lVar6);
        }
        if (DAT_002d1cc8 != 0) {
          platform_device_unregister();
        }
      }
      if (iVar2 == 0) {
        return 0;
      }
      if ((code *)puVar4[3] != (code *)0x0) {
        (*(code *)puVar4[3])(puVar4,0);
      }
    }
    if ((code *)puVar4[4] != (code *)0x0) {
      (*(code *)puVar4[4])(puVar4,0);
    }
  }
  sdio_unregister_driver(&PTR_s_atbm_wlan_002d08c0);
  return iVar2;
}

