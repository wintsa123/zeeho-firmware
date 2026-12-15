// 功能：功能未能确认；可见对 _mcount、pm_runtime_enable 的调用。
// rea decompile_all
// name: usbnet_probe
// address: 0x102838
// body: available
// range: 0x102838-0x102cfb inclusive
// range: 0x102d00-0x102dd3 inclusive
// range: 0x102dd8-0x102e0b inclusive
// range: 0x102e10-0x102e6b inclusive
// range: 0x102e70-0x102e8b inclusive
// range: 0x102e90-0x102eeb inclusive
// range: 0x102ef0-0x102f03 inclusive
// range: 0x102f08-0x102f13 inclusive
// range: 0x102f18-0x102f23 inclusive
// range: 0x102f28-0x102f47 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 571da3ee846eb4db867708feb060521df9151d3caf4b9adccdb4d7690221b606
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint usbnet_probe(long param_1,long param_2)

{
  undefined4 *puVar1;
  byte bVar2;
  code *pcVar3;
  ushort uVar4;
  int iVar5;
  uint uVar6;
  undefined8 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int *piVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  long lVar15;
  long lVar16;
  uint uVar17;
  uint local_14;
  
  _mcount();
  puVar7 = *(undefined8 **)(param_1 + 0xc0);
  if ((*(byte *)(puVar7 + 0x10) >> 1 & 1) == 0) {
    *(byte *)(puVar7 + 0x10) = *(byte *)(puVar7 + 0x10) | 2;
    pm_runtime_enable(param_1 + 0x30);
    puVar7 = *(undefined8 **)(param_1 + 0xc0);
  }
  lVar15 = *(long *)(param_2 + 0x18);
  uVar14 = *puVar7;
  if (lVar15 == 0) {
    return 0xffffffed;
  }
  lVar13 = *(long *)(param_1 + 0x30);
  lVar16 = *(long *)(param_1 + 8);
  puVar8 = (undefined4 *)alloc_etherdev_mqs(0x260,1);
  if (puVar8 == (undefined4 *)0x0) {
    return 0xfffffff4;
  }
  puVar1 = puVar8 + 0x220;
  *(long *)(puVar8 + 0x220) = lVar13 + -0x98;
  *(long *)(puVar8 + 0x12e) = param_1 + 0x30;
  uVar6 = DAT_00104588;
  *(long *)(puVar8 + 0x222) = param_1;
  *(long *)(puVar8 + 0x224) = lVar15;
  *(undefined8 *)(puVar8 + 0x226) = uVar14;
  if (uVar6 < 0x20) {
    iVar5 = 0;
    if (uVar6 != 0) {
      iVar5 = (1 << (ulong)(uVar6 & 0x1f)) + -1;
    }
  }
  else {
    iVar5 = 7;
  }
  puVar8[0x254] = iVar5;
  __init_waitqueue_head(puVar8 + 0x22a,"&dev->wait",&DAT_00104900);
  *(undefined2 *)(puVar8 + 0x275) = 0;
  *(undefined2 *)((long)puVar8 + 0x9d6) = 0;
  *(undefined4 **)(puVar8 + 0x270) = puVar8 + 0x270;
  *(undefined4 **)(puVar8 + 0x272) = puVar8 + 0x270;
  puVar8[0x274] = 0;
  *(undefined4 **)(puVar8 + 0x276) = puVar8 + 0x276;
  *(undefined2 *)(puVar8 + 0x27b) = 0;
  *(undefined2 *)((long)puVar8 + 0x9ee) = 0;
  *(undefined4 **)(puVar8 + 0x278) = puVar8 + 0x276;
  puVar8[0x27a] = 0;
  *(undefined4 **)(puVar8 + 0x27c) = puVar8 + 0x27c;
  *(undefined2 *)(puVar8 + 0x281) = 0;
  *(undefined2 *)((long)puVar8 + 0xa06) = 0;
  *(undefined4 **)(puVar8 + 0x27e) = puVar8 + 0x27c;
  puVar8[0x280] = 0;
  *(undefined4 **)(puVar8 + 0x282) = puVar8 + 0x282;
  *(undefined2 *)(puVar8 + 0x287) = 0;
  *(undefined2 *)((long)puVar8 + 0xa1e) = 0;
  *(undefined4 **)(puVar8 + 0x284) = puVar8 + 0x282;
  puVar8[0x286] = 0;
  *(code **)(puVar8 + 0x2aa) = FUN_00101940;
  *(undefined8 *)(puVar8 + 0x2ae) = 0xfffffffe0;
  *(undefined4 **)(puVar8 + 0x2ac) = puVar1;
  *(undefined4 **)(puVar8 + 0x2b0) = puVar8 + 0x2b0;
  *(undefined4 **)(puVar8 + 0x2b2) = puVar8 + 0x2b0;
  *(code **)(puVar8 + 0x2b4) = FUN_00102468;
  *(undefined8 *)(puVar8 + 0x29a) = 0;
  *(undefined8 *)(puVar8 + 0x29c) = 0;
  *(undefined8 *)(puVar8 + 0x29e) = 0;
  *(undefined8 *)(puVar8 + 0x2a0) = 0;
  *(undefined4 **)(puVar8 + 0x296) = puVar8 + 0x296;
  *(undefined8 *)(puVar8 + 0x2a2) = 0;
  *(undefined4 **)(puVar8 + 0x298) = puVar8 + 0x296;
  __init_waitqueue_head(puVar8 + 0x29a,"&anchor->wait",&DAT_00104900);
  *(undefined2 *)(puVar8 + 0x2a0) = 0;
  *(undefined2 *)((long)puVar8 + 0xa82) = 0;
  *(code **)(puVar8 + 0x24a) = FUN_00101940;
  *(undefined4 **)(puVar8 + 0x24c) = puVar1;
  init_timer_key(puVar8 + 0x244,0,0,0);
  __mutex_init(puVar8 + 0x230,"&dev->phy_mutex",&DAT_00104900);
  __mutex_init(puVar8 + 0x28c,"&dev->interrupt_mutex",&DAT_00104900);
  *(undefined4 **)(puVar8 + 0x252) = puVar8;
  puVar8[0x28a] = 0;
  iVar5 = *(int *)(lVar13 + 0x2b8);
  if ((iVar5 == -0x5b5dfadb || iVar5 == 0x1021d6b) || iVar5 == 0x200832c9) {
    *puVar8 = 0x256d6163;
    *(undefined4 *)((long)puVar8 + 2) = 0x64256d;
  }
  else {
    *puVar8 = 0x25627375;
    *(undefined4 *)((long)puVar8 + 2) = 0x642562;
  }
  puVar9 = *(undefined4 **)(puVar8 + 0xc6);
  *puVar9 = CONCAT22(_DAT_00104902,_DAT_00104900);
  *(uint *)((long)puVar9 + 2) = CONCAT22(DAT_00104904,_DAT_00104902);
  puVar8[0x261] = puVar8[0x90] + (uint)*(ushort *)((long)puVar8 + 0x246);
  *(undefined **)(puVar8 + 0x84) = &DAT_00103970;
  *(undefined ***)(puVar8 + 0x86) = &PTR_usbnet_get_settings_00103b70;
  puVar8[0x109] = 0x4e2;
  if (*(code **)(lVar15 + 0x10) == (code *)0x0) {
    if ((*(int *)(lVar15 + 0x80) != 0) && (*(int *)(lVar15 + 0x84) != 0)) {
      puVar8[0x23d] = *(int *)(lVar15 + 0x80) << 0xf | *(int *)(lVar13 + -0x98) << 8 | 0xc0000080;
      puVar8[0x23e] = *(int *)(lVar15 + 0x84) << 0xf | *(int *)(lVar13 + -0x98) << 8 | 0xc0000000;
      if ((*(uint *)(lVar15 + 8) >> 4 & 1) == 0) {
        uVar6 = usb_set_interface(lVar13 + -0x98,*(undefined1 *)(lVar16 + 2),
                                  *(undefined1 *)(lVar16 + 3));
        goto LAB_00102d84;
      }
LAB_00102e70:
      lVar16 = *(long *)(puVar8 + 0x224);
      goto LAB_00102afc;
    }
    uVar6 = usbnet_get_endpoints(puVar1,param_1);
LAB_00102d84:
    if (-1 < (int)uVar6) goto LAB_00102e70;
  }
  else {
    uVar6 = (**(code **)(lVar15 + 0x10))(puVar1,param_1);
    if ((int)uVar6 < 0) goto LAB_00102d9c;
    lVar16 = *(long *)(puVar8 + 0x224);
    uVar6 = *(uint *)(lVar16 + 8);
    if (((uVar6 >> 5 & 1) != 0) &&
       (((uVar6 >> 0xc & 1) == 0 || ((**(byte **)(puVar8 + 0xc6) >> 1 & 1) == 0)))) {
      *puVar8 = 0x25687465;
      *(undefined4 *)((long)puVar8 + 2) = 0x642568;
      uVar6 = *(uint *)(lVar16 + 8);
    }
    if ((uVar6 >> 7 & 1) != 0) {
      *puVar8 = 0x6e616c77;
      *(undefined4 *)((long)puVar8 + 3) = 0x64256e;
      uVar6 = *(uint *)(lVar16 + 8);
    }
    if ((uVar6 >> 10 & 1) != 0) {
      *puVar8 = 0x6e617777;
      *(undefined4 *)((long)puVar8 + 3) = 0x64256e;
      uVar6 = *(uint *)(lVar16 + 8);
    }
    if ((uVar6 >> 0xf & 1) != 0) {
      puVar8[0x8c] = puVar8[0x8c] | 0x80;
    }
    uVar6 = puVar8[0x261] - (uint)*(ushort *)((long)puVar8 + 0x246);
    if (uVar6 < (uint)puVar8[0x90]) {
      puVar8[0x90] = uVar6;
    }
LAB_00102afc:
    lVar12 = *(long *)(puVar8 + 0x240);
    if ((lVar12 != 0) && (*(long *)(lVar16 + 0x40) != 0)) {
      piVar10 = *(int **)(puVar8 + 0x220);
      uVar6 = *piVar10 << 8 | 0x40000080U | (*(byte *)(lVar12 + 2) & 0xf) << 0xf;
      if (*(long *)(piVar10 + ((ulong)(uVar6 >> 0xf) & 0xf) * 2 + 0xde) == 0) {
        uVar4 = 0;
        uVar17 = 0;
      }
      else {
        uVar4 = *(ushort *)(*(long *)(piVar10 + ((ulong)(uVar6 >> 0xf) & 0xf) * 2 + 0xde) + 4);
        uVar17 = (uint)uVar4;
      }
      bVar2 = *(byte *)(lVar12 + 6);
      local_14 = (uint)bVar2;
      if (piVar10[7] == 3) {
        if (bVar2 < 7) {
          local_14 = 7;
        }
      }
      else if (bVar2 < 3) {
        local_14 = 3;
      }
      lVar16 = __kmalloc(uVar4,0x24000c0);
      if (lVar16 != 0) {
        lVar12 = usb_alloc_urb(0,0x24000c0);
        *(long *)(puVar8 + 0x288) = lVar12;
        if (lVar12 == 0) {
          uVar6 = 0xfffffff4;
          kfree(lVar16);
          goto LAB_00102d88;
        }
        lVar11 = *(long *)(puVar8 + 0x220);
        *(long *)(lVar12 + 0x68) = lVar16;
        *(long *)(lVar12 + 0x48) = lVar11;
        *(uint *)(lVar12 + 0x58) = uVar6;
        *(uint *)(lVar12 + 0x88) = uVar17;
        *(undefined4 **)(lVar12 + 0xb0) = puVar1;
        *(code **)(lVar12 + 0xb8) = FUN_001004a8;
        uVar6 = *(uint *)(lVar11 + 0x1c);
        if (uVar6 == 3 || 4 < uVar6) {
          if (local_14 == 0) {
            local_14 = 1;
          }
          if (0x10 < local_14) {
            local_14 = 0x10;
          }
          *(int *)(lVar12 + 0xa8) = 1 << (ulong)(local_14 - 1 & 0x1f);
        }
        else {
          *(uint *)(lVar12 + 0xa8) = local_14;
        }
        *(undefined4 *)(lVar12 + 0xa0) = 0xffffffff;
        *(uint *)(*(long *)(puVar8 + 0x288) + 100) =
             *(uint *)(*(long *)(puVar8 + 0x288) + 100) | 0x100;
      }
      lVar16 = *(long *)(puVar8 + 0x224);
    }
    if (*(long *)(puVar8 + 0x262) == 0) {
      *(ulong *)(puVar8 + 0x262) = (ulong)(uint)puVar8[0x261];
    }
    if (((uint)puVar8[0x23e] >> 7 & 1) != 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(0x800,0x102f14);
      (*pcVar3)();
    }
    lVar12 = *(long *)(*(long *)(puVar8 + 0x220) + ((ulong)((uint)puVar8[0x23e] >> 0xf) & 0xf) * 8 +
                      0x3f8);
    if (lVar12 == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = (uint)*(ushort *)(lVar12 + 4);
    }
    puVar8[0x242] = uVar6;
    if (**(int **)(puVar8 + 0xc6) == CONCAT22(_DAT_00104902,_DAT_00104900) &&
        (short)(*(int **)(puVar8 + 0xc6))[1] == DAT_00104904) {
      *(undefined1 *)((long)puVar8 + 0x26e) = 1;
    }
    uVar6 = *(uint *)(lVar16 + 8);
    if ((uVar6 >> 7 & 1) != 0) {
      *(undefined ***)(puVar8 + 0x144) = &PTR_DAT_00104590;
      uVar6 = *(uint *)(lVar16 + 8);
    }
    if ((uVar6 >> 10 & 1) != 0) {
      *(undefined ***)(puVar8 + 0x144) = &PTR_DAT_001045c0;
    }
    usbnet_update_max_qlen(puVar1);
    if (((*(byte *)(puVar8 + 0x23c) & 1) == 0) || ((*(uint *)(lVar15 + 8) & 0x2200) != 0)) {
LAB_00102c94:
      uVar6 = register_netdev(puVar8);
      if (uVar6 == 0) {
        if (((uint)puVar8[0x254] >> 1 & 1) != 0) {
          netdev_info(*(undefined8 *)(puVar8 + 0x252),"register \'%s\' at usb-%s-%s, %s, %pM\n",
                      **(undefined8 **)(param_1 + 0xc0),
                      *(undefined8 *)(*(long *)(lVar13 + -0x58) + 0x10),lVar13 + -0x94,
                      **(undefined8 **)(puVar8 + 0x224),*(undefined8 *)(puVar8 + 0xc6));
        }
        *(undefined4 **)(param_1 + 0xd0) = puVar1;
        netif_device_attach(puVar8);
        if ((*(uint *)(*(long *)(puVar8 + 0x224) + 8) >> 0xb & 1) == 0) {
          return *(uint *)(*(long *)(puVar8 + 0x224) + 8) & 0x800;
        }
        usbnet_link_change(puVar1,0,0);
        return 0;
      }
      kfree(*(undefined8 *)(puVar8 + 0x250));
    }
    else {
      lVar16 = kmem_cache_alloc_trace(_DAT_001052f0,0x24080c0,1);
      *(long *)(puVar8 + 0x250) = lVar16;
      if (lVar16 != 0) goto LAB_00102c94;
      uVar6 = 0xfffffff4;
    }
    usb_free_urb(*(undefined8 *)(puVar8 + 0x288));
  }
LAB_00102d88:
  if (*(code **)(lVar15 + 0x18) != (code *)0x0) {
    (**(code **)(lVar15 + 0x18))(puVar1,param_1);
  }
LAB_00102d9c:
  cancel_work_sync(puVar8 + 0x2ae);
  del_timer_sync(puVar8 + 0x244);
  free_netdev(puVar8);
  return uVar6;
}

