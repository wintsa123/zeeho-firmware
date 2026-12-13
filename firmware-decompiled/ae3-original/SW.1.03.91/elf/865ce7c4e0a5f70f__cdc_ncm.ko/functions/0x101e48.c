// 功能：功能未能确认；可见对 _mcount、kmem_cache_alloc_trace 的调用。
// rea decompile_all
// name: cdc_ncm_bind_common
// address: 0x101e48
// body: available
// range: 0x101e48-0x10225b inclusive
// range: 0x102260-0x1022fb inclusive
// range: 0x102300-0x10235b inclusive
// range: 0x102360-0x1023ab inclusive
// range: 0x1023b0-0x102467 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5df9227568d7aae2a251dd4e943a09390f4ec4215872a06b598943f876c3fa3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 cdc_ncm_bind_common(undefined8 *param_1,long param_2,undefined1 param_3,uint param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  byte bVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ushort uVar8;
  undefined2 uVar9;
  uint uVar10;
  uint uVar11;
  ushort uVar12;
  short sVar13;
  ushort uVar14;
  long lVar15;
  short local_7a;
  long local_78 [6];
  undefined8 local_48;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  
  _mcount();
  lVar5 = kmem_cache_alloc_trace(_DAT_00105270,0x24080c0,0x140);
  if (lVar5 == 0) {
    return 0xfffffff4;
  }
  hrtimer_init(lVar5 + 0x20,1);
  param_1[0x1b] = lVar5;
  lVar6 = *(long *)(param_2 + 8);
  *(undefined2 *)(lVar5 + 0xcc) = 0;
  *(code **)(lVar5 + 0x78) = FUN_00100f60;
  *(undefined8 **)(lVar5 + 0x80) = param_1;
  *(undefined2 *)(lVar5 + 0xce) = 0;
  *(code **)(lVar5 + 0x48) = FUN_001024c8;
  *(long *)(lVar5 + 0xa8) = param_2;
  *(undefined4 *)(lVar5 + 0xd0) = 0;
  lVar15 = *(long *)(param_2 + 0xc0) + -0x68;
  cdc_parse_cdc_header(local_78,param_2,*(undefined8 *)(lVar6 + 0x10),*(undefined4 *)(lVar6 + 0xc));
  if (local_78[0] == 0) {
    *(undefined8 *)(lVar5 + 0x88) = local_20;
    *(undefined8 *)(lVar5 + 0x90) = uStack_18;
    *(undefined8 *)(lVar5 + 0x98) = local_10;
    *(undefined8 *)(lVar5 + 0xa0) = local_48;
LAB_001022bc:
    if ((*(long *)(param_2 + 0x18) == 0) || (*(char *)(*(long *)(param_2 + 0x18) + 3) != '\x02')) {
      lVar6 = *(long *)(lVar5 + 0xb0);
    }
    else {
      lVar6 = usb_ifnum_to_if(*param_1,*(byte *)(*(long *)(param_2 + 8) + 2) + 1);
      *(long *)(lVar5 + 0xb0) = lVar6;
    }
  }
  else {
    lVar6 = usb_ifnum_to_if(*param_1,*(undefined1 *)(local_78[0] + 4));
    *(long *)(lVar5 + 0xb0) = lVar6;
    *(undefined8 *)(lVar5 + 0x88) = local_20;
    *(undefined8 *)(lVar5 + 0x90) = uStack_18;
    *(undefined8 *)(lVar5 + 0xa0) = local_48;
    *(undefined8 *)(lVar5 + 0x98) = local_10;
    if (local_78[0] == 0) goto LAB_001022bc;
  }
  if (lVar6 == 0) goto LAB_00102328;
  if (*(short *)(*(long *)(param_2 + 8) + 6) == 0xe) {
    lVar7 = *(long *)(lVar5 + 0x90);
  }
  else {
    if (*(long *)(lVar5 + 0xa0) == 0) goto LAB_00102328;
    lVar7 = *(long *)(lVar5 + 0x88);
  }
  if (lVar7 == 0) goto LAB_00102328;
  if (*(long *)(lVar5 + 0xa8) != lVar6) {
    iVar4 = usb_driver_claim_interface(lVar15,lVar6,param_1);
    if (iVar4 != 0) goto LAB_00102328;
    lVar6 = *(long *)(lVar5 + 0xb0);
  }
  uVar1 = *(undefined1 *)(*(long *)(lVar6 + 8) + 2);
  *(uint *)(lVar5 + 0xd4) = param_4;
  if ((param_4 >> 2 & 1) == 0) {
    usb_set_interface(*param_1,uVar1,param_3);
  }
  iVar4 = usb_set_interface(*param_1,uVar1,0);
  if (iVar4 == 0) {
    lVar6 = param_1[0x1b];
    uVar2 = *(undefined1 *)(*(long *)(*(long *)(lVar6 + 0xa8) + 8) + 2);
    iVar4 = usbnet_read_cmd(param_1,0xffffff80,0xffffffa1,0,uVar2,lVar6,0x1c);
    if (iVar4 < 0) {
      dev_err(param_1[1] + 0x30,"failed GET_NTB_PARAMETERS\n");
    }
    else {
      if ((*(short *)(*(long *)(param_1[1] + 8) + 6) == 0xe) &&
         (lVar7 = *(long *)(param_1[0x1b] + 0x90), lVar7 != 0)) {
        bVar3 = *(byte *)(lVar7 + 0xb);
joined_r0x00101fe8:
        if (((bVar3 >> 4 & 1) != 0) &&
           (iVar4 = usbnet_write_cmd(param_1,0xffffff8a,0x21,0,uVar2,0,0), iVar4 < 0)) {
          dev_err(param_1[1] + 0x30,"SET_CRC_MODE failed\n");
        }
      }
      else {
        lVar7 = *(long *)(param_1[0x1b] + 0x88);
        if (lVar7 != 0) {
          bVar3 = *(byte *)(lVar7 + 5);
          goto joined_r0x00101fe8;
        }
      }
      if (((*(ushort *)(lVar6 + 2) >> 1 & 1) != 0) &&
         (iVar4 = usbnet_write_cmd(param_1,0xffffff84,0x21,0,uVar2,0,0), iVar4 < 0)) {
        dev_err(param_1[1] + 0x30,"SET_NTB_FORMAT failed\n");
      }
      uVar12 = *(ushort *)(lVar6 + 0x1a);
      *(undefined4 *)(lVar6 + 0xf0) = *(undefined4 *)(lVar6 + 4);
      *(undefined4 *)(lVar6 + 0xf4) = *(undefined4 *)(lVar6 + 0x10);
      *(undefined2 *)(lVar6 + 0xfe) = *(undefined2 *)(lVar6 + 0x16);
      *(undefined2 *)(lVar6 + 0x100) = *(undefined2 *)(lVar6 + 0x14);
      *(undefined2 *)(lVar6 + 0x102) = *(undefined2 *)(lVar6 + 0x18);
      if ((ushort)(uVar12 - 1) < 0x28) {
        *(ushort *)(lVar6 + 0xfc) = uVar12;
        iVar4 = (uint)uVar12 * 4 + 0xc;
      }
      else {
        iVar4 = 0xac;
        *(undefined2 *)(lVar6 + 0xfc) = 0x28;
      }
      *(undefined4 *)(lVar6 + 0xd8) = 400000;
      *(int *)(lVar6 + 0xdc) = iVar4;
      usleep_range(10000,20000);
      iVar4 = usb_set_interface(*param_1,uVar1,param_3);
      if (iVar4 == 0) {
        if ((*(uint *)(lVar5 + 0xd4) >> 3 & 1) != 0) {
          iVar4 = usbnet_read_cmd(param_1,0xffffff83,0xffffffa1,0,uVar1,&local_7a,2);
          if (iVar4 < 0) goto LAB_00102304;
          if (local_7a == 1) {
            _dev_info(param_2 + 0x30,"resetting NTB format to 16-bit");
            iVar4 = usbnet_write_cmd(param_1,0xffffff84,0x21,0,uVar1,0,0);
            if (iVar4 < 0) goto LAB_00102304;
          }
        }
        FUN_00101d10(param_1,*(long *)(lVar5 + 0xb0) + 8);
        FUN_00101d10(param_1,*(long *)(lVar5 + 0xa8) + 8);
        if (((*(int *)((long)param_1 + 0x74) != 0) && (*(int *)(param_1 + 0xf) != 0)) &&
           (param_1[0x10] != 0)) {
          *(undefined8 **)(*(long *)(lVar5 + 0xb0) + 0xd0) = param_1;
          *(undefined8 **)(*(long *)(lVar5 + 0xa8) + 0xd0) = param_1;
          if (*(long *)(lVar5 + 0xa0) != 0) {
            iVar4 = usbnet_get_ethernet_addr(param_1,*(undefined1 *)(*(long *)(lVar5 + 0xa0) + 3));
            if (iVar4 != 0) goto LAB_00102304;
            _dev_info(param_2 + 0x30,"MAC-Address: %pM\n",*(undefined8 *)(param_1[0x19] + 0x318));
          }
          uVar10 = *(uint *)(param_1[0x1b] + 0x10);
          uVar11 = *(uint *)(param_1[0x1b] + 4);
          if (0x4000 < uVar10) {
            uVar10 = 0x4000;
          }
          if (0x4000 < uVar11) {
            uVar11 = 0x4000;
          }
          FUN_00100988(param_1,uVar11,uVar10);
          lVar6 = param_1[0x1b];
          if (((*(ushort *)(lVar6 + 0x102) < 4) ||
              (uVar10 = (uint)*(ushort *)(lVar6 + 0x102), (uVar10 & (-uVar10 ^ 0xffffffff)) != 0))
             || (*(uint *)(lVar6 + 0xf4) <= uVar10)) {
            *(undefined2 *)(lVar6 + 0x102) = 4;
          }
          uVar12 = *(ushort *)(lVar6 + 0x100);
          if (((uVar12 < 4) || (uVar10 = (uint)uVar12, (uVar10 & (-uVar10 ^ 0xffffffff)) != 0)) ||
             (*(uint *)(lVar6 + 0xf4) <= uVar10)) {
            uVar14 = 3;
            uVar12 = 4;
            *(undefined2 *)(lVar6 + 0x100) = 4;
          }
          else {
            uVar14 = uVar12 - 1;
          }
          uVar8 = *(ushort *)(lVar6 + 0xfe);
          if (uVar12 <= uVar8) {
            *(undefined2 *)(lVar6 + 0xfe) = 0;
            uVar8 = 0;
          }
          sVar13 = 0xe;
          if (*(short *)(*(long *)(param_1[1] + 8) + 6) == 0xe) {
            sVar13 = 0;
          }
          *(ushort *)(lVar6 + 0xfe) = uVar14 & uVar8 - sVar13;
          if ((*(short *)(*(long *)(param_1[1] + 8) + 6) == 0xe) &&
             (lVar6 = *(long *)(param_1[0x1b] + 0x90), lVar6 != 0)) {
            uVar9 = *(undefined2 *)(lVar6 + 9);
          }
          else {
            lVar6 = *(long *)(param_1[0x1b] + 0xa0);
            if (lVar6 == 0) {
              uVar9 = 0x2000;
            }
            else {
              uVar9 = *(undefined2 *)(lVar6 + 8);
            }
          }
          FUN_001001c0(param_1,uVar9);
          if ((*(uint *)(lVar5 + 0xd4) >> 1 & 1) == 0) {
LAB_00102218:
            *(undefined ***)(param_1[0x19] + 0x218) = &PTR_usbnet_get_settings_00102c10;
            *(undefined ***)(param_1[0x19] + 0x768) = &PTR_s_cdc_ncm_00103ad0;
            *(undefined **)(param_1[0x19] + 0x210) = &DAT_00102db8;
            return 0;
          }
          lVar6 = __kmalloc(*(undefined4 *)(lVar5 + 0xdc),0x24080c0);
          *(long *)(lVar5 + 0xe0) = lVar6;
          if (lVar6 != 0) {
            _dev_info(param_2 + 0x30,"NDP will be placed at end of frame for this device.");
            goto LAB_00102218;
          }
        }
      }
    }
  }
LAB_00102304:
  *(undefined8 *)(*(long *)(lVar5 + 0xa8) + 0xd0) = 0;
  *(undefined8 *)(*(long *)(lVar5 + 0xb0) + 0xd0) = 0;
  if (*(long *)(lVar5 + 0xb0) != *(long *)(lVar5 + 0xa8)) {
    usb_driver_release_interface(lVar15);
  }
LAB_00102328:
  FUN_001012e8(param_1[0x1b]);
  param_1[0x1b] = 0;
  _dev_info(param_2 + 0x30,"bind() failure\n");
  return 0xffffffed;
}

