// 功能：功能未能确认；可见对 _mcount、usb_set_usb2_hardware_lpm 的调用。
// rea decompile_all
// name: FUN_00103e70
// address: 0x103e70
// body: available
// range: 0x103e70-0x1040a3 inclusive
// range: 0x1040a8-0x1042a3 inclusive
// range: 0x1042a8-0x104373 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00103e70(int *param_1)

{
  int *__s1;
  undefined1 uVar1;
  byte bVar2;
  ushort uVar3;
  long lVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined8 *puVar8;
  size_t sVar9;
  ushort *puVar10;
  void *__s1_00;
  long lVar11;
  undefined8 uVar12;
  undefined4 uVar13;
  undefined8 *puVar14;
  long lVar15;
  ulong uVar16;
  uint local_24;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined2 local_8;
  
  __s1 = param_1 + 0xd2;
  _mcount();
  uVar1 = *(undefined1 *)((long)param_1 + 0x482);
  local_8 = (undefined2)param_1[0xd6];
  local_18 = *(undefined8 *)__s1;
  uStack_10 = *(undefined8 *)(param_1 + 0xd4);
  lVar11 = *(long *)(param_1 + 0xe);
  lVar15 = *(long *)(param_1 + 0x10);
  if ((param_1[6] & 0xfffffff7U) == 0) {
    uVar13 = 0xffffffea;
  }
  else if (lVar11 == 0) {
    uVar13 = 0xffffffeb;
  }
  else {
    if ((*(long *)(lVar11 + 0x370) == 0) || (*(int *)(lVar11 + 0x4b8) == 0)) {
      uVar12 = 0;
      bVar2 = *(byte *)((long)param_1 + 0x485);
    }
    else {
      uVar12 = *(undefined8 *)(*(long *)(*(long *)(lVar11 + 0x370) + 0x98) + 0xd0);
      bVar2 = *(byte *)((long)param_1 + 0x485);
    }
    if ((bVar2 >> 1 & 1) != 0) {
      usb_set_usb2_hardware_lpm(param_1,0);
    }
    iVar5 = usb_unlocked_disable_lpm(param_1);
    if (iVar5 == 0) {
      iVar5 = usb_disable_ltm(param_1);
      if (iVar5 == 0) {
        puVar14 = *(undefined8 **)(param_1 + 0xd8);
        param_1[0xd8] = 0;
        param_1[0xd9] = 0;
        iVar5 = 0;
LAB_00103f30:
        usb_ep0_reinit(param_1);
        iVar7 = iVar5 + 1;
        iVar5 = FUN_001033b8(uVar12,param_1,uVar1,iVar5);
        if (iVar5 < 0 && iVar5 != -0x6b) goto LAB_00103f18;
        if (iVar5 < 0) goto LAB_00103fbc;
        iVar5 = memcmp(__s1,&local_18,0x12);
        if (iVar5 != 0) goto LAB_00103f9c;
        puVar8 = *(undefined8 **)(param_1 + 0xd8);
        if (puVar14 == (undefined8 *)0x0) {
          if (puVar8 != (undefined8 *)0x0) goto LAB_00103f9c;
        }
        else {
          if (puVar8 == (undefined8 *)0x0) goto LAB_00103f9c;
          uVar3 = *(ushort *)((long)*puVar14 + 2);
          if ((uVar3 != *(ushort *)((long)*puVar8 + 2)) ||
             (iVar5 = memcmp((void *)*puVar8,(void *)*puVar14,(ulong)uVar3), iVar5 != 0))
          goto LAB_00103f9c;
        }
        if (*(char **)(param_1 + 0x128) == (char *)0x0) {
          local_24 = 0;
        }
        else {
          sVar9 = strlen(*(char **)(param_1 + 0x128));
          local_24 = (int)sVar9 + 1;
        }
        uVar6 = local_24;
        if (*(byte *)((long)param_1 + 0x359) != 0) {
          puVar10 = (ushort *)(*(long *)(param_1 + 0xda) + 2);
          do {
            uVar3 = *puVar10;
            puVar10 = puVar10 + 0x154;
            if (uVar6 < uVar3) {
              uVar6 = (uint)uVar3;
            }
          } while (puVar10 !=
                   (ushort *)
                   (*(long *)(param_1 + 0xda) +
                   (ulong)(*(byte *)((long)param_1 + 0x359) - 1) * 0x2a8 + 0x2aa));
        }
        __s1_00 = (void *)__kmalloc(uVar6,0x2400000);
        if (__s1_00 == (void *)0x0) goto LAB_00103f9c;
        uVar16 = 0;
        if (*(char *)((long)param_1 + 0x359) != '\0') {
          while( true ) {
            uVar3 = *(ushort *)(*(long *)(param_1 + 0xda) + uVar16 * 0x2a8 + 2);
            uVar6 = usb_get_descriptor(param_1,2,uVar16,__s1_00,uVar3);
            if (uVar3 != uVar6) break;
            lVar11 = uVar16 * 8;
            uVar6 = (int)uVar16 + 1;
            uVar16 = (ulong)uVar6;
            iVar5 = memcmp(__s1_00,*(void **)(*(long *)(param_1 + 0x11e) + lVar11),(ulong)uVar3);
            if (iVar5 != 0) break;
            if (*(byte *)((long)param_1 + 0x359) <= uVar6) goto LAB_0010411c;
          }
LAB_00104100:
          kfree(__s1_00);
          goto LAB_00103f9c;
        }
LAB_0010411c:
        if (local_24 == 0) {
          kfree(__s1_00);
        }
        else {
          iVar5 = usb_string(param_1,(char)param_1[0xd6],__s1_00,local_24);
          if (local_24 != iVar5 + 1U) goto LAB_00104100;
          iVar5 = memcmp(__s1_00,*(void **)(param_1 + 0x128),(long)iVar5);
          kfree(__s1_00);
          if (iVar5 != 0) goto LAB_00103f9c;
        }
        if (*(long *)(param_1 + 0xdc) == 0) goto LAB_00104270;
        mutex_lock(*(undefined8 *)(lVar15 + 0x1e8));
        iVar5 = usb_hcd_alloc_bandwidth(param_1,*(undefined8 *)(param_1 + 0xdc),0,0);
        if (iVar5 < 0) {
          dev_warn(param_1 + 0x26,"Busted HC?  Not enough HCD resources for old configuration.\n");
          mutex_unlock(*(undefined8 *)(lVar15 + 0x1e8));
        }
        else {
          iVar5 = usb_control_msg(param_1,*param_1 << 8 | 0x80000000,9,0,
                                  *(undefined1 *)(*(long *)(param_1 + 0xdc) + 5),0,0,0,5000);
          if (-1 < iVar5) {
            mutex_unlock(*(undefined8 *)(lVar15 + 0x1e8));
            usb_set_device_state(param_1,7);
            lVar11 = *(long *)(param_1 + 0xdc);
            if (*(char *)(lVar11 + 4) == '\0') goto LAB_00104270;
            iVar5 = 0;
            do {
              lVar11 = *(long *)(lVar11 + (long)iVar5 * 8 + 0x98);
              lVar15 = *(long *)(lVar11 + 8);
              if (*(char *)(lVar15 + 3) == '\0') {
                usb_disable_interface(param_1,lVar11,1);
                usb_enable_interface(param_1,lVar11,1);
              }
              else {
                *(byte *)(lVar11 + 0x28) = *(byte *)(lVar11 + 0x28) | 0x40;
                iVar7 = usb_set_interface(param_1,*(undefined1 *)(lVar15 + 2),
                                          *(undefined1 *)(lVar15 + 3));
                *(byte *)(lVar11 + 0x28) = *(byte *)(lVar11 + 0x28) & 0xbf;
                if (iVar7 < 0) {
                  dev_err(param_1 + 0x26,"failed to restore interface %d altsetting %d (error=%d)\n"
                          ,*(undefined1 *)(lVar15 + 2),*(undefined1 *)(lVar15 + 3),iVar7);
                  goto LAB_00103fbc;
                }
              }
              lVar15 = *(long *)(lVar11 + 8);
              iVar7 = 0;
              if (*(char *)(lVar15 + 4) != '\0') {
                do {
                  lVar4 = (long)iVar7;
                  iVar7 = iVar7 + 1;
                  *(undefined4 *)(*(long *)(lVar15 + 0x18) + lVar4 * 0x50 + 0x48) = 0;
                  lVar15 = *(long *)(lVar11 + 8);
                } while (iVar7 < (int)(uint)*(byte *)(lVar15 + 4));
              }
              lVar11 = *(long *)(param_1 + 0xdc);
              iVar5 = iVar5 + 1;
              if ((int)(uint)*(byte *)(lVar11 + 4) <= iVar5) {
LAB_00104270:
                usb_set_usb2_hardware_lpm(param_1,1);
                usb_unlocked_enable_lpm(param_1);
                usb_enable_ltm(param_1);
                usb_release_bos_descriptor(param_1);
                *(undefined8 **)(param_1 + 0xd8) = puVar14;
                return 0;
              }
            } while( true );
          }
          dev_err(param_1 + 0x26,"can\'t restore configuration #%d (error=%d)\n",
                  *(undefined1 *)(*(long *)(param_1 + 0xdc) + 5),iVar5);
          mutex_unlock(*(undefined8 *)(lVar15 + 0x1e8));
        }
        goto LAB_00103fbc;
      }
      dev_err(param_1 + 0x26,"%s Failed to disable LTM\n.","usb_reset_and_verify_device");
    }
    else {
      dev_err(param_1 + 0x26,"%s Failed to disable LPM\n.","usb_reset_and_verify_device");
    }
LAB_00103fc8:
    uVar13 = 0xffffffed;
    FUN_00102ec0(uVar12,uVar1);
  }
  return uVar13;
LAB_00103f18:
  if ((iVar5 == -0x13) || (iVar5 = iVar7, (int)((DAT_00126934 + 1) * 2) <= iVar7))
  goto LAB_00103fbc;
  goto LAB_00103f30;
LAB_00103f9c:
  _dev_info(param_1 + 0x26,"device firmware changed\n");
  *(undefined2 *)(param_1 + 0xd6) = local_8;
  *(undefined8 *)__s1 = local_18;
  *(undefined8 *)(param_1 + 0xd4) = uStack_10;
LAB_00103fbc:
  usb_release_bos_descriptor(param_1);
  *(undefined8 **)(param_1 + 0xd8) = puVar14;
  goto LAB_00103fc8;
}

