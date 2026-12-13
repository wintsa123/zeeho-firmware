// 功能：功能未能确认；可见对 _mcount、atbm_init_common 的调用。
// rea decompile_all
// name: atbm_core_probe
// address: 0x160d40
// body: available
// range: 0x160d40-0x161107 inclusive
// range: 0x16110c-0x16122b inclusive
// range: 0x161234-0x16127b inclusive
// range: 0x161280-0x161283 inclusive
// range: 0x161288-0x16128b inclusive
// range: 0x161294-0x1614bf inclusive
// range: 0x1614c8-0x1614d7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint atbm_core_probe(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  long lVar1;
  char cVar2;
  undefined *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  code *pcVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  undefined1 local_20;
  undefined1 uStack_1f;
  undefined1 uStack_1e;
  undefined1 uStack_1d;
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  undefined1 uStack_1a;
  undefined1 uStack_19;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  byte local_15;
  byte local_14;
  byte local_13;
  byte local_12;
  undefined1 local_11;
  undefined1 local_10;
  undefined1 uStack_f;
  undefined1 uStack_e;
  undefined1 uStack_d;
  undefined1 uStack_c;
  undefined1 uStack_b;
  undefined1 uStack_a;
  undefined1 uStack_9;
  undefined4 local_8;
  
  _mcount();
  lVar7 = atbm_init_common(0x14a0);
  if (lVar7 == 0) {
    *param_4 = 0;
    return 0xfffffff4;
  }
  lVar12 = *(long *)(lVar7 + 0x50);
  DataMemoryBarrier(2,3);
  lVar1 = lVar12 + 0x630;
  g_hw_priv = lVar12;
  *(undefined8 *)(lVar12 + 0x5c0) = param_1;
  *(undefined8 *)(lVar12 + 0x558) = param_3;
  *(undefined8 *)(lVar12 + 0x5c8) = param_2;
  *(undefined4 *)(lVar12 + 0x5d0) = 0;
  *(undefined4 *)(lVar12 + 0x624) = 0;
  *(undefined8 *)(*(long *)(*(long *)(lVar12 + 0x518) + 0x20) + 0x120) = param_3;
  *param_4 = *(undefined8 *)(lVar7 + 0x50);
  *(code **)(lVar12 + 0x960) = atbm_scan_complete_cb;
  *(code **)(lVar12 + 0x968) = atbm_tx_confirm_cb;
  *(code **)(lVar12 + 0x970) = atbm_rx_cb;
  *(code **)(lVar12 + 0x998) = atbm_suspend_resume;
  atbm_get_chiptype(lVar12);
  uVar4 = atbm_pm_init(lVar1,lVar12);
  if (uVar4 != 0) {
    printk(&DAT_002c1770,atbm_log,uVar4);
    goto LAB_00161124;
  }
  uVar4 = atbm_register_bh(lVar12);
  if (uVar4 != 0) goto LAB_00161124;
  pcVar9 = *(code **)(*(long *)(lVar12 + 0x5c0) + 0xd8);
  if (pcVar9 == (code *)0x0) {
    pcVar9 = *(code **)(*(long *)(lVar12 + 0x5c0) + 0xf0);
    uVar4 = 0;
    if (pcVar9 != (code *)0x0) goto LAB_00160e34;
  }
  else {
    uVar4 = (*pcVar9)(*(undefined8 *)(lVar12 + 0x5c8));
    pcVar9 = *(code **)(*(long *)(lVar12 + 0x5c0) + 0xf0);
    if (pcVar9 != (code *)0x0) {
LAB_00160e34:
      uVar5 = (*pcVar9)(*(undefined8 *)(lVar12 + 0x5c8));
      uVar4 = uVar4 | uVar5;
    }
    if (uVar4 != 0) {
      printk(&DAT_002c1790,atbm_log);
      goto LAB_00161124;
    }
  }
  *(undefined4 *)(lVar12 + 0x624) = 1;
  while (uVar4 = atbm_load_firmware(lVar12), uVar4 == 0) {
    *(undefined2 *)(lVar12 + 0xb24) = 1;
    *(undefined2 *)(lVar12 + 0xb28) = 1;
    *(undefined2 *)(lVar12 + 0xb34) = 1;
    *(undefined2 *)(lVar12 + 0xb38) = 1;
    *(undefined1 *)(lVar12 + 0xb66) = 1;
    *(undefined2 *)(lVar12 + 0xb2c) = 2;
    *(undefined1 *)(lVar12 + 0xb4e) = 2;
    *(undefined2 *)(lVar12 + 0xb64) = 2;
    *(undefined2 *)(lVar12 + 0xb7c) = 2;
    *(undefined1 *)(lVar12 + 0xb7e) = 2;
    *(undefined2 *)(lVar12 + 0xb4c) = 2;
    *(undefined4 *)(lVar12 + 0xb48) = 2;
    *(undefined4 *)(lVar12 + 0xb60) = 2;
    *(undefined4 *)(lVar12 + 0xb78) = 2;
    *(undefined2 *)(lVar12 + 0xb26) = 4;
    *(undefined2 *)(lVar12 + 0xb2e) = 4;
    *(undefined2 *)(lVar12 + 0xb36) = 4;
    *(undefined2 *)(lVar12 + 0xb2a) = 8;
    *(undefined2 *)(lVar12 + 0xb3a) = 8;
    *(long *)(lVar12 + 0xb40) = lVar12 + 0xb24;
    *(long *)(lVar12 + 0xb58) = lVar12 + 0xb2c;
    *(long *)(lVar12 + 0xb70) = lVar12 + 0xb34;
    *(long *)(*(long *)(lVar7 + 0x20) + 0x20) = lVar12 + 0xb40;
    *(undefined4 *)(*(long *)(lVar7 + 0x20) + 0x28) = 3;
    (**(code **)(*(long *)(lVar12 + 0x5c0) + 0x30))(*(undefined8 *)(lVar12 + 0x5c8));
    iVar6 = (**(code **)(*(long *)(lVar12 + 0x5c0) + 0x68))(*(undefined8 *)(lVar12 + 0x5c8),0x100);
    if (iVar6 != 0) {
                    /* WARNING: Does not return */
      pcVar9 = (code *)SoftwareBreakpoint(0x800,0x161284);
      (*pcVar9)();
    }
    iVar6 = 0x66;
    printk(&DAT_002c17d0,atbm_log,0x100);
    (**(code **)(*(long *)(lVar12 + 0x5c0) + 0x38))(*(undefined8 *)(lVar12 + 0x5c8));
    puVar3 = atbm_log;
    *(undefined4 *)(lVar12 + 0x5d0) = 1;
    printk(&DAT_002c17e8,puVar3);
    do {
      if (*(int *)(lVar12 + 0x81c) == 1) {
        uVar8 = atbm_efuse_read_chip_flag(lVar12);
        if (((uVar8 & 1) == 0) && (1 < (byte)(*(char *)(lVar12 + 0x1446) - 1U))) {
LAB_001611e0:
          puVar3 = atbm_log;
          *(undefined8 *)(*(long *)(*(long *)(lVar12 + 0x518) + 0x20) + 0x100) = 0;
          printk(&DAT_002c1938,puVar3);
        }
        else {
          uVar4 = *(uint *)(lVar12 + 0x80c);
          if (((uVar4 >> 0xd & 1) == 0) && (DAT_002d1084 == 1)) {
            printk(&DAT_002c1848,atbm_log);
                    /* WARNING: Does not return */
            pcVar9 = (code *)SoftwareBreakpoint(0x800,0x1614d8);
            (*pcVar9)();
          }
          if ((uVar4 & 0xc000) == 0x4000) {
            printk(&DAT_002c1878,atbm_log);
                    /* WARNING: Does not return */
            pcVar9 = (code *)SoftwareBreakpoint(0x800,0x1614c0);
            (*pcVar9)();
          }
          if ((uVar4 >> 0xe & 1) == 0) {
            atbm_support_he_cap[7] = atbm_support_he_cap[7] & 0xfd;
            DAT_002cc62c = DAT_002cc62c & 0xffbd;
            printk(&DAT_002c18b0,atbm_log);
            uVar4 = *(uint *)(lVar12 + 0x80c);
          }
          if ((uVar4 >> 0xf & 1) == 0) {
            if ((DAT_002cc62c >> 1 & 1) == 0) {
              DAT_002cc62c = DAT_002cc62c & 0xfffe;
              atbm_support_he_cap[8] = atbm_support_he_cap[8] & 0xdf;
              atbm_support_he_cap._18_2_ = 0xfffd;
              atbm_support_he_cap._20_2_ = 0xfffd;
              he_ldpc = 0;
              printk(&DAT_002c18d0,atbm_log);
            }
            if ((DAT_002cc674 >> 1 & 1) == 0) {
              DAT_002cc674 = DAT_002cc674 & 0xfffe;
              atbm_support_5g_he_cap[8] = atbm_support_5g_he_cap[8] & 0xdf;
              atbm_support_5g_he_cap._18_2_ = 0xfffd;
              atbm_support_5g_he_cap._20_2_ = 0xfffd;
              he_ldpc = 0;
              printk(&DAT_002c18f0,atbm_log);
            }
          }
          puVar3 = atbm_log;
          if ((*(uint *)(lVar12 + 0x82c) >> 1 & 1) == 0) {
            if (1 < (byte)(*(char *)(lVar12 + 0x1446) - 1U)) goto LAB_001611e0;
            *(undefined8 *)(*(long *)(lVar12 + 0x518) + 0x28) = 0;
            *(undefined8 *)(*(long *)(lVar12 + 0x518) + 0x30) = 0;
            printk(&DAT_002c1918,puVar3);
            cVar2 = *(char *)(lVar12 + 0x1446);
          }
          else {
            cVar2 = *(char *)(lVar12 + 0x1446);
          }
          if (cVar2 != '\x01') goto LAB_001611e0;
          *(undefined ***)(*(long *)(*(long *)(lVar12 + 0x518) + 0x20) + 0x100) = &PTR_DAT_002cc658;
          wiphy_apply_custom_regulatory
                    (*(undefined8 *)(*(long *)(lVar12 + 0x518) + 0x20),&DAT_002ab568);
        }
        atbm_firmware_init_check(lVar12);
        local_20 = 0x12;
        uStack_1f = 0;
        uStack_1e = 0;
        uStack_1d = 0;
        iVar6 = wsm_write_mib(lVar12,0x1006,&local_20,4,0);
        if (iVar6 != 0) {
                    /* WARNING: Does not return */
          pcVar9 = (code *)SoftwareBreakpoint(0x800,0x16128c);
          (*pcVar9)();
        }
        local_20 = 1;
        uStack_1f = 0;
        uStack_1e = 0;
        uStack_1d = 0;
        wsm_write_mib(lVar12,0x1024,&local_20,4,0);
        DAT_002d1090 = (uint)*(ushort *)(lVar12 + 0x816);
        atbm_get_mac_address(lVar12);
        if ((DAT_002d10a0 != 0) &&
           (iVar6 = atbm_access_file("/data/.efuse.info",&local_20,0xf,1), 0 < iVar6)) {
          iVar6 = wsm_write_mib(lVar12,0x1040,&local_20,0xf,0xffffffff);
          if (iVar6 != 0) {
                    /* WARNING: Does not return */
            pcVar9 = (code *)SoftwareBreakpoint(0x800,0x161108);
            (*pcVar9)();
          }
          printk(&DAT_002c1980,atbm_log);
        }
        iVar6 = wsm_read_mib(lVar12,0x103c,&local_20,0x1c,0xffffffff);
        if (iVar6 != 0) {
                    /* WARNING: Does not return */
          pcVar9 = (code *)SoftwareBreakpoint(0x800,0x16122c);
          (*pcVar9)();
        }
        uVar4 = (uint)local_12;
        uVar5 = (uint)local_13;
        uVar10 = (uint)local_14;
        uVar11 = (uint)local_15;
        printk(&DAT_002c19a8,atbm_log,uStack_1f,uStack_1e,uStack_1d,uStack_1c,uStack_1b,uStack_1a,
               uStack_19,local_18,local_17,local_16,uVar11,uVar10,uVar5,uVar4);
        if (*(int *)(lVar12 + 0x143c) == 0x11) {
          printk(&DAT_002c1a08,atbm_log,local_11,local_10,uStack_f,uStack_e,uStack_d,uStack_c,
                 uStack_b,uStack_a,uStack_9,local_8 & 0xff,uVar11,uVar10,uVar5,uVar4);
          printk(&DAT_002c1a40,atbm_log,(long)local_8._1_1_,(long)local_8._2_1_,(long)local_8._3_1_)
          ;
        }
        *(ulong *)(lVar12 + 0x1420) =
             CONCAT17(uStack_19,
                      CONCAT16(uStack_1a,
                               CONCAT15(uStack_1b,
                                        CONCAT14(uStack_1c,
                                                 CONCAT13(uStack_1d,
                                                          CONCAT12(uStack_1e,
                                                                   CONCAT11(uStack_1f,local_20))))))
                     );
        *(ulong *)(lVar12 + 0x1428) =
             CONCAT17(local_11,CONCAT16(local_12,CONCAT15(local_13,CONCAT14(local_14,CONCAT13(
                                                  local_15,CONCAT12(local_16,CONCAT11(local_17,
                                                  local_18)))))));
        *(ulong *)(lVar12 + 0x1430) =
             CONCAT17(uStack_9,CONCAT16(uStack_a,CONCAT15(uStack_b,CONCAT14(uStack_c,CONCAT13(
                                                  uStack_d,CONCAT12(uStack_e,CONCAT11(uStack_f,
                                                  local_10)))))));
        *(uint *)(lVar12 + 0x1438) = local_8;
        uVar4 = atbm_register_common(lVar7);
        if (uVar4 == 0) {
          atbm_pm_stay_awake(lVar1,0x5dc);
          *param_4 = *(undefined8 *)(lVar7 + 0x50);
          atbm_default_driver_configuration(lVar12);
          if (DAT_002d10a4 == 0) {
            return 0;
          }
          (**(code **)(*(long *)(lVar12 + 0x5c0) + 0x60))(*(undefined8 *)(lVar12 + 0x5c8),0);
          return 0;
        }
        lVar13 = *(long *)(lVar12 + 0x5c0);
        goto LAB_0016110c;
      }
      lVar13 = 10;
      do {
        __const_udelay(0x418958);
        lVar13 = lVar13 + -1;
      } while (lVar13 != 0);
      schedule_timeout_interruptible(5);
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    printk(&DAT_002c1810,atbm_log);
    atbm_monitor_pc(lVar12);
    lVar13 = *(long *)(lVar12 + 0x5c0);
    if (*(long *)(lVar13 + 0xa0) == 0) {
      uVar4 = 0xffffff92;
LAB_0016110c:
      (**(code **)(lVar13 + 0x48))(*(undefined8 *)(lVar12 + 0x5c8));
      goto LAB_00161118;
    }
    printk(&DAT_002c1838,atbm_log);
    lVar13 = *(long *)(lVar12 + 0x5c0);
    if (*(code **)(lVar13 + 0x48) != (code *)0x0) {
      (**(code **)(lVar13 + 0x48))(*(undefined8 *)(lVar12 + 0x5c8));
      lVar13 = *(long *)(lVar12 + 0x5c0);
    }
    (**(code **)(lVar13 + 0xa0))(*(undefined8 *)(lVar12 + 0x5c8));
  }
  printk(&DAT_002c17b0,atbm_log);
LAB_00161118:
  *(undefined4 *)(lVar12 + 0x624) = 0;
  atbm_unregister_bh(lVar12);
LAB_00161124:
  lVar13 = *(long *)(lVar12 + 0x5c0);
  if (*(code **)(lVar13 + 0xe0) != (code *)0x0) {
    (**(code **)(lVar13 + 0xe0))(*(undefined8 *)(lVar12 + 0x5c8));
    lVar13 = *(long *)(lVar12 + 0x5c0);
  }
  if (*(code **)(lVar13 + 0xf8) != (code *)0x0) {
    (**(code **)(lVar13 + 0xf8))(*(undefined8 *)(lVar12 + 0x5c8));
  }
  wsm_buf_deinit(lVar12 + 0x8e0);
  atbm_queue_deinit(lVar12 + 8);
  atbm_queue_deinit(lVar12 + 0x138);
  atbm_queue_deinit(lVar12 + 0x268);
  atbm_queue_deinit(lVar12 + 0x398);
  atbm_queue_stats_deinit(lVar12 + 0x4c8);
  atbm_pm_deinit(lVar1);
  atbm_free_common(lVar7);
  *param_4 = 0;
  if (lVar12 != 0) {
    *(undefined4 *)(lVar12 + 0x5d0) = 0;
  }
  return uVar4;
}

