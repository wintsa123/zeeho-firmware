// 功能：功能未能确认；可见对 imux_log、libusb_get_bus_number 的调用。
// rea decompile_all
// name: FUN_001b8fd0
// address: 0x1b8fd0
// body: available
// range: 0x1b8fd0-0x1b9e4f inclusive
// range: 0x1b9ea8-0x1b9eaf inclusive
// range: 0x1b9f00-0x1b9f0f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; This procedure reads bytes affected by the loader relocation at 0x355b00 in non-writable block .got.plt, which contains the relocation for _ZSt15__once_callable; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; This procedure reads bytes affected by the loader relocation at 0x355b10 in non-writable block .got.plt, which contains the relocation for _ZSt11__once_call; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x1b9eac to 0x199100 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b9f0c to 0x199610 <EXTERNAL>::std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001b9c70) */
/* WARNING: Removing unreachable block (ram,0x001b9c80) */
/* WARNING: Removing unreachable block (ram,0x001b9c40) */
/* WARNING: Removing unreachable block (ram,0x001b9c50) */

undefined4 FUN_001b8fd0(libusb_device *param_1,long param_2)

{
  int *piVar1;
  usb_device uVar2;
  bool bVar3;
  code *pcVar4;
  Muxer *pMVar5;
  usb_device uVar6;
  usb_device uVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  usb_device *puVar12;
  long *plVar13;
  imuxUsbDevice *this;
  long *plVar14;
  _List_node_base *p_Var15;
  char *pcVar16;
  uint uVar17;
  undefined *puVar18;
  undefined *puVar19;
  long lVar20;
  code *pcVar21;
  uint uVar22;
  undefined8 *puVar23;
  long lVar24;
  long lVar25;
  undefined8 uVar26;
  undefined1 auVar27 [16];
  long local_1038;
  undefined4 local_1030;
  undefined1 auStack_102c [4];
  long local_1028;
  code *local_1020;
  libusb_device_descriptor alStack_1018 [8];
  short local_1010;
  short local_100e;
  undefined1 local_1008;
  undefined1 local_1007;
  long *local_1000 [512];
  
  local_1038 = param_2;
  imux_log(4,"%s, %d","usb_device_add",0x17c);
  uVar6 = (usb_device)libusb_get_bus_number(param_1);
  uVar7 = (usb_device)libusb_get_device_address(param_1);
  iVar9 = libusb_get_device_descriptor(param_1,alStack_1018);
  if (iVar9 == 0) {
    cVar8 = imuxFilteredDevice(param_1,alStack_1018);
    if (cVar8 != '\0') {
      return 0xfffffffe;
    }
    puVar23 = DAT_0035e688;
    if ((undefined8 **)DAT_0035e688 != &DAT_0035e688) {
      do {
        lVar25 = puVar23[2];
        if ((*(usb_device *)(lVar25 + 0x10) == uVar6) && (*(usb_device *)(lVar25 + 0x11) == uVar7))
        {
          *(undefined4 *)(lVar25 + 0x118) = 1;
          imux_log(4,"found exist device %d-%d",uVar6,uVar7);
          local_1020 = (code *)0x0;
          local_1000[0] = operator_new(0x10);
          *local_1000[0] = (long)&PTR_LAB_003341a8;
          local_1000[0][1] = lVar25;
                    /* try { // try from 001b90fc to 001b90ff has its CatchHandler @ 001b9eb8 */
          std::thread::_M_start_thread(&local_1020,local_1000,pthread_create);
          if (local_1000[0] != (long *)0x0) {
            (**(code **)(*local_1000[0] + 8))();
          }
                    /* try { // try from 001b9118 to 001b911b has its CatchHandler @ 001b9ee8 */
          std::thread::detach();
          if (local_1020 != (code *)0x0) {
                    /* WARNING: Subroutine does not return */
            std::terminate();
          }
          return 0;
        }
        puVar23 = (undefined8 *)*puVar23;
      } while ((undefined8 **)puVar23 != &DAT_0035e688);
    }
    if ((local_1010 != 0x5ac) || (0x1f < (ushort)(local_100e + 0xed70U))) {
      return 0xffffffff;
    }
    if (local_1038 == 0) {
      imux_log(4,"Found new device with v/p %04x:%04x at %d-%d",0x5ac,local_100e,uVar6,uVar7);
      iVar9 = libusb_open(param_1,&local_1038);
      if (iVar9 != 0) {
        imux_log(5,"Could not open device %d-%d: %d",uVar6,uVar7,iVar9);
        return 0xffffffff;
      }
    }
    imux_log(4,"usb_device_add\n");
    local_1030 = 0;
    iVar9 = libusb_get_configuration(local_1038,&local_1030);
    if (iVar9 != 0) {
      imux_log(5,"Could not get configuration for device %d-%d: %d",uVar6,uVar7,iVar9);
      libusb_close(local_1038);
      return 0xffffffff;
    }
    iVar9 = libusb_get_active_config_descriptor(param_1);
    if (iVar9 == 0) {
      if (*(char *)((long)local_1000[0] + 4) != '\0') {
        lVar25 = 0;
        iVar9 = 0;
        do {
          lVar24 = *(long *)(local_1000[0][2] + lVar25);
          iVar10 = libusb_kernel_driver_active(local_1038,*(undefined1 *)(lVar24 + 2));
          if (iVar10 < 0) {
            imux_log(2,"Could not check kernel ownership of interface %d for device %d-%d: %d",
                     *(undefined1 *)(lVar24 + 2),uVar6,uVar7,iVar10);
          }
          else if (iVar10 == 1) {
            imux_log(4,"Detaching kernel driver for device %d-%d, interface %d",uVar6,uVar7,
                     *(undefined1 *)(lVar24 + 2));
            iVar10 = libusb_detach_kernel_driver(local_1038,*(undefined1 *)(lVar24 + 2));
            if (iVar10 < 0) {
              imux_log(5,
                       "Could not detach kernel driver (%d), configuration change will probably fail!"
                       ,iVar10);
            }
          }
          iVar9 = iVar9 + 1;
          lVar25 = lVar25 + 0x10;
        } while (iVar9 < (int)(uint)*(byte *)((long)local_1000[0] + 4));
      }
      libusb_free_config_descriptor();
    }
    else {
      imux_log(2,"Could not get old configuration descriptor for device %d-%d: %d",uVar6,uVar7,iVar9
              );
    }
    imux_log(4,"Setting configuration for device %d-%d, from %d to %d",uVar6,uVar7,local_1030,
             local_1007);
    iVar9 = libusb_set_configuration(local_1038,local_1007);
    if (iVar9 == 0) {
      iVar9 = libusb_get_active_config_descriptor(param_1,&local_1028);
      if (iVar9 == 0) {
        imux_log(4,"get active configuration descriptor for device %d-%d: %d",uVar6,uVar7,
                 *(undefined1 *)(local_1028 + 5));
        puVar12 = operator_new(0x160);
        *(undefined8 *)puVar12 = 0;
        *(undefined8 *)(puVar12 + 8) = 0;
        *(undefined4 *)(puVar12 + 0x120) = 0;
        *(undefined8 *)(puVar12 + 0x128) = 0;
        *(undefined8 *)(puVar12 + 0x130) = 0;
        *(undefined8 *)(puVar12 + 0x138) = 0;
        *(undefined8 *)(puVar12 + 0x140) = 0;
        *(undefined8 *)(puVar12 + 0x148) = 0;
        *(undefined8 *)(puVar12 + 0x150) = 0;
        *(undefined8 *)(puVar12 + 0x158) = 0x300000000;
                    /* try { // try from 001b9304 to 001b9307 has its CatchHandler @ 001b9f10 */
        plVar13 = operator_new(0x90);
        *plVar13 = (long)(plVar13 + 2);
                    /* try { // try from 001b9324 to 001b9327 has its CatchHandler @ 001b9eb0 */
        FUN_001b8570(plVar13,&DAT_002ea828,&DAT_002ea82a);
                    /* try { // try from 001b932c to 001b932f has its CatchHandler @ 001b9e90 */
        lVar25 = libusb_alloc_transfer(0);
        plVar13[4] = lVar25;
        std::condition_variable::condition_variable((condition_variable *)(plVar13 + 6));
        plVar13[0xc] = 0;
        plVar13[0xd] = 0;
        *(long **)(puVar12 + 0x138) = plVar13;
        plVar13[0xe] = 0;
        plVar13[0xf] = 0;
        plVar13[0x10] = 0;
        plVar13[0x11] = 0;
                    /* try { // try from 001b9354 to 001b9357 has its CatchHandler @ 001b9f10 */
        plVar13 = operator_new(0x90);
        *plVar13 = (long)(plVar13 + 2);
                    /* try { // try from 001b9374 to 001b9377 has its CatchHandler @ 001b9ee4 */
        FUN_001b8570(plVar13,&DAT_002ea830,&DAT_002ea832);
                    /* try { // try from 001b937c to 001b937f has its CatchHandler @ 001b9e50 */
        lVar25 = libusb_alloc_transfer(0);
        plVar13[4] = lVar25;
        std::condition_variable::condition_variable((condition_variable *)(plVar13 + 6));
        plVar13[0xc] = 0;
        plVar13[0xd] = 0;
        plVar13[0xe] = 0;
        plVar13[0xf] = 0;
        plVar13[0x10] = 0;
        plVar13[0x11] = 0;
        *(long **)(puVar12 + 0x140) = plVar13;
        if (*(char *)(local_1028 + 4) == '\0') {
LAB_001b9abc:
          imux_log(5,"Could not find a suitable USB interface for device %d-%d",uVar6,uVar7);
          libusb_free_config_descriptor(local_1028);
          libusb_close(local_1038);
          puVar23 = *(undefined8 **)(puVar12 + 0x138);
          if (puVar23 != (undefined8 *)0x0) {
            libusb_free_transfer(puVar23[4]);
            std::condition_variable::~condition_variable((condition_variable *)(puVar23 + 6));
            if ((undefined8 *)*puVar23 != puVar23 + 2) {
              operator_delete((undefined8 *)*puVar23);
            }
            operator_delete(puVar23);
          }
          puVar23 = *(undefined8 **)(puVar12 + 0x140);
          if (puVar23 != (undefined8 *)0x0) {
            libusb_free_transfer(puVar23[4]);
            std::condition_variable::~condition_variable((condition_variable *)(puVar23 + 6));
            if ((undefined8 *)*puVar23 != puVar23 + 2) {
              operator_delete((undefined8 *)*puVar23);
            }
            operator_delete(puVar23);
          }
          plVar13 = *(long **)(puVar12 + 0x150);
          if (plVar13 != (long *)0x0) {
            plVar14 = plVar13 + 1;
            do {
              lVar25 = *plVar14;
              cVar8 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(plVar14,0x10);
              if (bVar3) {
                *(int *)plVar14 = (int)lVar25 + -1;
                cVar8 = ExclusiveMonitorsStatus();
              }
            } while (cVar8 != '\0');
            if ((int)lVar25 == 1) {
              (**(code **)(*plVar13 + 0x10))(plVar13);
              piVar1 = (int *)((long)plVar13 + 0xc);
              do {
                iVar9 = *piVar1;
                cVar8 = '\x01';
                bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                if (bVar3) {
                  *piVar1 = iVar9 + -1;
                  cVar8 = ExclusiveMonitorsStatus();
                }
              } while (cVar8 != '\0');
              if (iVar9 == 1) {
                (**(code **)(*plVar13 + 0x18))(plVar13);
              }
            }
          }
          operator_delete(puVar12);
          return 0xffffffff;
        }
        lVar25 = 0;
        uVar22 = 0;
        lVar24 = local_1028;
LAB_001b9410:
        do {
          lVar20 = *(long *)(*(long *)(lVar24 + 0x10) + lVar25);
          if (((*(uint *)(lVar20 + 4) & 0xffff00) == 0xfeff00) && (*(char *)(lVar20 + 7) == '\x02'))
          {
            uVar2 = *(usb_device *)(lVar20 + 2);
            if (*(char *)(lVar20 + 4) != '\x02') {
              imux_log(5,"Endpoint count mismatch for interface %d of device %d-%d",uVar2,uVar6,
                       uVar7);
              uVar22 = uVar22 + 1;
              lVar25 = lVar25 + 0x10;
              uVar17 = (uint)*(byte *)(local_1028 + 4);
              lVar24 = local_1028;
              if ((int)(uint)*(byte *)(local_1028 + 4) <= (int)uVar22) break;
              goto LAB_001b9410;
            }
            cVar8 = *(char *)(*(long *)(lVar20 + 0x10) + 0x22);
            if (*(char *)(*(long *)(lVar20 + 0x10) + 2) < '\0') {
              if (-1 < cVar8) {
                puVar12[0x11c] = uVar2;
                pcVar16 = "Found interface %d with swapped endpoints %02x/%02x for device %d-%d";
                puVar12[0x11e] = *(usb_device *)(*(long *)(lVar20 + 0x10) + 0x22);
                uVar2 = *(usb_device *)(*(long *)(lVar20 + 0x10) + 2);
                goto LAB_001b95f8;
              }
            }
            else if (cVar8 < '\0') {
              puVar12[0x11c] = uVar2;
              pcVar16 = "Found interface %d with endpoints %02x/%02x for device %d-%d";
              puVar12[0x11e] = *(usb_device *)(*(long *)(lVar20 + 0x10) + 2);
              uVar2 = *(usb_device *)(*(long *)(lVar20 + 0x10) + 0x22);
LAB_001b95f8:
              puVar12[0x11d] = uVar2;
              imux_log(4,pcVar16);
              uVar17 = (uint)*(byte *)(local_1028 + 4);
              lVar24 = local_1028;
              break;
            }
            imux_log(5,"Endpoint type mismatch for interface %d of device %d-%d",uVar2,uVar6,uVar7);
            lVar24 = local_1028;
          }
          uVar17 = (uint)*(byte *)(lVar24 + 4);
          uVar22 = uVar22 + 1;
          lVar25 = lVar25 + 0x10;
        } while ((int)uVar22 < (int)(uint)*(byte *)(lVar24 + 4));
        if (uVar17 == uVar22) goto LAB_001b9abc;
        libusb_free_config_descriptor(lVar24);
        iVar9 = libusb_claim_interface(local_1038,puVar12[0x11c]);
        if (iVar9 == 0) {
          iVar9 = libusb_get_string_descriptor_ascii(local_1038,local_1008,puVar12 + 0x16,0x100);
          if (0 < iVar9) {
            puVar12[(long)iVar9 + 0x16] = (usb_device)0x0;
            uVar26 = DAT_0035e680;
            *(libusb_device **)puVar12 = param_1;
            *(long *)(puVar12 + 8) = local_1038;
            puVar12[0x10] = uVar6;
            puVar12[0x11] = uVar7;
            *(short *)(puVar12 + 0x12) = local_1010;
            *(short *)(puVar12 + 0x14) = local_100e;
            *(undefined4 *)(puVar12 + 0x118) = 1;
            *(undefined8 *)(puVar12 + 0x128) = 480000000;
            *(undefined8 *)(puVar12 + 0x130) = uVar26;
            iVar9 = libusb_get_max_packet_size(param_1,puVar12[0x11e]);
            *(int *)(puVar12 + 0x120) = iVar9;
            if (iVar9 < 1) {
              imux_log(6,"Could not determine wMaxPacketSize for device %d-%d, setting to 64",
                       puVar12[0x10],puVar12[0x11]);
              *(undefined4 *)(puVar12 + 0x120) = 0x40;
            }
            else {
              imux_log(4,"Using wMaxPacketSize=%d for device %d-%d",iVar9,puVar12[0x10],
                       puVar12[0x11]);
            }
            iVar9 = libusb_get_device_speed(param_1);
            if (iVar9 == 2) {
              uVar26 = 0x4028000000000000;
              *(undefined8 *)(puVar12 + 0x128) = 12000000;
            }
            else if (iVar9 == 4) {
              uVar26 = 0x40b3880000000000;
              *(undefined8 *)(puVar12 + 0x128) = 5000000000;
            }
            else if (iVar9 == 1) {
              uVar26 = 0x3ff8000000000000;
              *(undefined8 *)(puVar12 + 0x128) = 1500000;
            }
            else {
              uVar26 = 0x407e000000000000;
              *(undefined8 *)(puVar12 + 0x128) = 480000000;
            }
            imux_log(uVar26,4,"USB Speed is %g MBit/s for device %d-%d",puVar12[0x10],puVar12[0x11])
            ;
            do {
              iVar9 = libusb_bulk_transfer
                                (*(undefined8 *)(puVar12 + 8),puVar12[0x11d],local_1000,0x1000,
                                 auStack_102c,200);
            } while (iVar9 == 0);
            imux_log(4,"usb clean dirty data end");
            uVar26 = tpidr_el0;
            puVar18 = &DAT_0034f000;
            puVar19 = &DAT_0034f000;
            pcVar21 = CarbitECSDK::Muxer::createInstance;
            pcVar4 = (code *)PTR_00355b00;
            auVar27 = (*pcVar4)(&PTR_00355b00,uVar26);
            lVar25 = *(long *)(puVar18 + 0xc90);
            uVar26 = *(undefined8 *)(puVar19 + 0x748);
            *(code ***)(auVar27._8_8_ + auVar27._0_8_) = &local_1020;
            pcVar4 = (code *)PTR_00355b10;
            local_1020 = pcVar21;
            auVar27 = (*pcVar4)(&PTR_00355b10);
            *(undefined8 *)(auVar27._8_8_ + auVar27._0_8_) = uVar26;
            if (lVar25 == 0) {
              iVar9 = -1;
            }
            else {
              iVar9 = pthread_once(&CarbitECSDK::Muxer::sOnceFlag,(__init_routine *)&__once_proxy);
              pMVar5 = CarbitECSDK::Muxer::sInstance;
              if (iVar9 == 0) {
                plVar13 = operator_new(0x2a8);
                plVar13[1] = 0x100000001;
                *plVar13 = (long)&PTR___Sp_counted_ptr_inplace_00346b50;
                    /* try { // try from 001b97f8 to 001b97fb has its CatchHandler @ 001b9e94 */
                CarbitECSDK::imuxUsbDevice::imuxUsbDevice
                          ((imuxUsbDevice *)(plVar13 + 2),pMVar5,puVar12);
                this = (imuxUsbDevice *)
                       (**(code **)(*plVar13 + 0x20))(plVar13,&std::_Sp_make_shared_tag::typeinfo);
                if ((this != (imuxUsbDevice *)0x0) &&
                   ((*(long *)(this + 0x120) == 0 || (*(int *)(*(long *)(this + 0x120) + 8) == 0))))
                {
                  piVar1 = (int *)((long)plVar13 + 0xc);
                  *(imuxUsbDevice **)(this + 0x118) = this;
                  do {
                    cVar8 = '\x01';
                    bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                    if (bVar3) {
                      *piVar1 = *piVar1 + 1;
                      cVar8 = ExclusiveMonitorsStatus();
                    }
                  } while (cVar8 != '\0');
                  plVar14 = *(long **)(this + 0x120);
                  piVar1 = (int *)((long)plVar14 + 0xc);
                  if (plVar14 != (long *)0x0) {
                    do {
                      iVar9 = *piVar1;
                      cVar8 = '\x01';
                      bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                      if (bVar3) {
                        *piVar1 = iVar9 + -1;
                        cVar8 = ExclusiveMonitorsStatus();
                      }
                    } while (cVar8 != '\0');
                    if (iVar9 == 1) {
                      (**(code **)(*plVar14 + 0x18))();
                    }
                  }
                  *(long **)(this + 0x120) = plVar13;
                }
                plVar14 = *(long **)(puVar12 + 0x150);
                *(imuxUsbDevice **)(puVar12 + 0x148) = this;
                *(long **)(puVar12 + 0x150) = plVar13;
                if (plVar14 != (long *)0x0) {
                  plVar13 = plVar14 + 1;
                  do {
                    lVar25 = *plVar13;
                    cVar8 = '\x01';
                    bVar3 = (bool)ExclusiveMonitorPass(plVar13,0x10);
                    if (bVar3) {
                      *(int *)plVar13 = (int)lVar25 + -1;
                      cVar8 = ExclusiveMonitorsStatus();
                    }
                  } while (cVar8 != '\0');
                  if ((int)lVar25 == 1) {
                    (**(code **)(*plVar14 + 0x10))(plVar14);
                    piVar1 = (int *)((long)plVar14 + 0xc);
                    do {
                      iVar9 = *piVar1;
                      cVar8 = '\x01';
                      bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                      if (bVar3) {
                        *piVar1 = iVar9 + -1;
                        cVar8 = ExclusiveMonitorsStatus();
                      }
                    } while (cVar8 != '\0');
                    if (iVar9 == 1) {
                      (**(code **)(*plVar14 + 0x18))(plVar14);
                    }
                  }
                  this = *(imuxUsbDevice **)(puVar12 + 0x148);
                }
                iVar9 = CarbitECSDK::imuxUsbDevice::mux_init(this);
                if (iVar9 < 0) {
                  FUN_001b8650(puVar12);
                  return 0xffffffff;
                }
                imux_log(4,"device_add done");
                tihmstar::cancelTimer(gIMuxUsbTimerId);
                uVar11 = tihmstar::startTimer(gIMuxUsbTimerId,&LAB_001b8458,0,1000,0);
                imux_log(4,"startTimer=%d, listener version package",uVar11);
                iVar9 = tihmstar::Manager::startLoop
                                  ((Manager *)(*(long *)(puVar12 + 0x148) + 0x128));
                if (iVar9 == 0) {
                  imux_log(4,"%s, %d","usb_device_add",0x279);
                  p_Var15 = operator_new(0x18);
                  *(usb_device **)(p_Var15 + 0x10) = puVar12;
                  std::__detail::_List_node_base::_M_hook(p_Var15);
                  DAT_0035e698 = DAT_0035e698 + 1;
                  return 0;
                }
                imux_log(7,"Failed to start any RX loop for device %d-%d",puVar12[0x10],
                         puVar12[0x11]);
                FUN_001b8650(puVar12);
                return 0xffffffff;
              }
            }
                    /* WARNING: Subroutine does not return */
            std::__throw_system_error(iVar9);
          }
          imux_log(5,"Could not get serial number for device %d-%d: %d",uVar6,uVar7,iVar9);
          libusb_release_interface(local_1038,puVar12[0x11c]);
          libusb_close(local_1038);
          puVar23 = *(undefined8 **)(puVar12 + 0x138);
          if (puVar23 != (undefined8 *)0x0) {
            libusb_free_transfer(puVar23[4]);
            std::condition_variable::~condition_variable((condition_variable *)(puVar23 + 6));
            if ((undefined8 *)*puVar23 != puVar23 + 2) {
              operator_delete((undefined8 *)*puVar23);
            }
            operator_delete(puVar23);
          }
          puVar23 = *(undefined8 **)(puVar12 + 0x140);
          if (puVar23 != (undefined8 *)0x0) {
            libusb_free_transfer(puVar23[4]);
            std::condition_variable::~condition_variable((condition_variable *)(puVar23 + 6));
            if ((undefined8 *)*puVar23 != puVar23 + 2) {
              operator_delete((undefined8 *)*puVar23);
            }
            operator_delete(puVar23);
          }
          plVar13 = *(long **)(puVar12 + 0x150);
          if (plVar13 == (long *)0x0) goto LAB_001b9a80;
          plVar14 = plVar13 + 1;
          do {
            lVar25 = *plVar14;
            cVar8 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(plVar14,0x10);
            if (bVar3) {
              *(int *)plVar14 = (int)lVar25 + -1;
              cVar8 = ExclusiveMonitorsStatus();
            }
          } while (cVar8 != '\0');
          if ((int)lVar25 != 1) goto LAB_001b9a80;
          (**(code **)(*plVar13 + 0x10))(plVar13);
          piVar1 = (int *)((long)plVar13 + 0xc);
          do {
            iVar9 = *piVar1;
            cVar8 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar3) {
              *piVar1 = iVar9 + -1;
              cVar8 = ExclusiveMonitorsStatus();
            }
          } while (cVar8 != '\0');
        }
        else {
          imux_log(5,"Could not claim interface %d for device %d-%d: %d",puVar12[0x11c],uVar6,uVar7,
                   iVar9);
          libusb_close(local_1038);
          puVar23 = *(undefined8 **)(puVar12 + 0x138);
          if (puVar23 != (undefined8 *)0x0) {
            libusb_free_transfer(puVar23[4]);
            std::condition_variable::~condition_variable((condition_variable *)(puVar23 + 6));
            if ((undefined8 *)*puVar23 != puVar23 + 2) {
              operator_delete((undefined8 *)*puVar23);
            }
            operator_delete(puVar23);
          }
          puVar23 = *(undefined8 **)(puVar12 + 0x140);
          if (puVar23 != (undefined8 *)0x0) {
            libusb_free_transfer(puVar23[4]);
            std::condition_variable::~condition_variable((condition_variable *)(puVar23 + 6));
            if ((undefined8 *)*puVar23 != puVar23 + 2) {
              operator_delete((undefined8 *)*puVar23);
            }
            operator_delete(puVar23);
          }
          plVar13 = *(long **)(puVar12 + 0x150);
          if (plVar13 == (long *)0x0) goto LAB_001b9a80;
          plVar14 = plVar13 + 1;
          do {
            lVar25 = *plVar14;
            cVar8 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(plVar14,0x10);
            if (bVar3) {
              *(int *)plVar14 = (int)lVar25 + -1;
              cVar8 = ExclusiveMonitorsStatus();
            }
          } while (cVar8 != '\0');
          if ((int)lVar25 != 1) goto LAB_001b9a80;
          (**(code **)(*plVar13 + 0x10))(plVar13);
          piVar1 = (int *)((long)plVar13 + 0xc);
          do {
            iVar9 = *piVar1;
            cVar8 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar3) {
              *piVar1 = iVar9 + -1;
              cVar8 = ExclusiveMonitorsStatus();
            }
          } while (cVar8 != '\0');
        }
        if (iVar9 == 1) {
          (**(code **)(*plVar13 + 0x18))(plVar13);
        }
LAB_001b9a80:
        operator_delete(puVar12);
        return 0xffffffff;
      }
      imux_log(5,"Could not get configuration descriptor for device %d-%d: %d",uVar6,uVar7,iVar9);
    }
    else {
      imux_log(5,"Could not set configuration %d for device %d-%d: %d",local_1007,uVar6,uVar7,iVar9)
      ;
    }
    libusb_close(local_1038);
  }
  else {
    imux_log(5,"Could not get device descriptor for device %d-%d: %d",uVar6,uVar7,iVar9);
  }
  return 0xffffffff;
}

