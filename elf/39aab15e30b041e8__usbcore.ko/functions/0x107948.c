// 功能：功能未能确认；可见对 _mcount、pm_runtime_set_autosuspend_delay 的调用。
// rea decompile_all
// name: FUN_00107948
// address: 0x107948
// body: available
// range: 0x107948-0x107a2b inclusive
// range: 0x107a30-0x107c43 inclusive
// range: 0x107c48-0x107c63 inclusive
// range: 0x107c68-0x107f93 inclusive
// range: 0x107f98-0x107fc3 inclusive
// range: 0x107fc8-0x108003 inclusive
// range: 0x108008-0x108013 inclusive
// range: 0x108018-0x108033 inclusive
// range: 0x108038-0x108053 inclusive
// range: 0x108058-0x108143 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00107948(long param_1,long param_2)

{
  ushort uVar1;
  int *piVar2;
  byte bVar3;
  ushort uVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  long *plVar10;
  long lVar11;
  byte bVar12;
  uint uVar13;
  char *pcVar14;
  code *pcVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  undefined8 uVar19;
  uint uVar20;
  undefined8 uVar21;
  int local_14;
  ushort local_4;
  undefined1 auStack_2 [2];
  
  _mcount();
  lVar18 = *(long *)(param_1 + 0x30);
  lVar17 = *(long *)(param_1 + 8);
  lVar16 = lVar18 + -0x98;
  if (-1 < *(int *)(lVar18 + 0x188)) {
    pm_runtime_set_autosuspend_delay(lVar18,0);
  }
  if ((*(long *)(lVar18 + -0x60) != 0) ||
     ((lVar11 = *(long *)(*(long *)(lVar18 + -0x58) + 0x108), *(long *)(lVar11 + 0xa0) != 0 &&
      (*(long *)(lVar11 + 0xa8) != 0)))) {
    usb_enable_autosuspend(lVar16);
  }
  if (*(char *)(lVar18 + 0x3eb) == '\x06') {
    dev_err(param_1 + 0x30,"Unsupported bus topology: hub nested too deep\n");
    return 0xfffffff9;
  }
  if ((((1 < *(byte *)(lVar17 + 6)) || (*(char *)(lVar17 + 4) != '\x01')) ||
      (lVar17 = *(long *)(lVar17 + 0x18), (*(byte *)(lVar17 + 3) & 3) != 3)) ||
     (-1 < *(char *)(lVar17 + 2))) {
    dev_err(param_1 + 0x30,"bad descriptor, ignoring hub\n");
    return 0xfffffffb;
  }
  _dev_info(param_1 + 0x30,"USB hub found\n");
  plVar10 = (long *)kmem_cache_alloc_trace(_DAT_00129660,0x24080c0,0x200);
  if (plVar10 == (long *)0x0) {
    return 0xfffffff4;
  }
  *(undefined4 *)(plVar10 + 2) = 1;
  plVar10[0x24] = (long)(plVar10 + 0x24);
  *plVar10 = param_1 + 0x30;
  plVar10[1] = lVar16;
  plVar10[0x23] = 0xfffffffe0;
  plVar10[0x25] = (long)(plVar10 + 0x24);
  plVar10[0x26] = (long)FUN_00101eb0;
  init_timer_key(plVar10 + 0x27,0x200000,0,0);
  plVar10[0x2a] = (long)&delayed_work_timer_fn;
  plVar10[0x2b] = (long)(plVar10 + 0x23);
  plVar10[0x30] = (long)(plVar10 + 0x30);
  plVar10[0x2f] = 0xfffffffe0;
  plVar10[0x31] = (long)(plVar10 + 0x30);
  plVar10[0x32] = 0;
  init_timer_key(plVar10 + 0x33,0x200000,0,0);
  plVar10[0x3b] = 0xfffffffe0;
  plVar10[0x36] = (long)&delayed_work_timer_fn;
  plVar10[0x37] = (long)(plVar10 + 0x2f);
  plVar10[0x3c] = (long)(plVar10 + 0x3c);
  plVar10[0x3d] = (long)(plVar10 + 0x3c);
  plVar10[0x3e] = 0x1066f0;
  usb_get_intf(param_1);
  usb_get_dev(lVar16);
  *(long **)(param_1 + 0xd0) = plVar10;
  *(byte *)(param_1 + 0x28) = *(byte *)(param_1 + 0x28) | 8;
  *(byte *)(param_1 + 0x1a9) = *(byte *)(param_1 + 0x1a9) | 1;
  if (*(int *)(lVar18 + -0x7c) == 3) {
    DAT_0012802c = DAT_0012802c + 1;
  }
  if ((*(ulong *)(param_2 + 0x18) & 1) != 0) {
    *(byte *)(plVar10 + 0x1f) = *(byte *)(plVar10 + 0x1f) | 0x10;
  }
  lVar16 = *plVar10;
  piVar2 = (int *)plVar10[1];
  lVar18 = kmem_cache_alloc_trace(___unregister_chrdev,0x24000c0,8);
  plVar10[4] = lVar18;
  if (lVar18 != 0) {
    lVar18 = kmem_cache_alloc_trace(___unregister_chrdev,0x24000c0,8);
    plVar10[5] = lVar18;
    if (lVar18 != 0) {
      __mutex_init(plVar10 + 6,"&hub->status_mutex",&DAT_00128038);
      lVar18 = kmem_cache_alloc_trace(___unregister_chrdev,0x24080c0,0xf);
      plVar10[0x13] = lVar18;
      if (lVar18 != 0) {
        if (*(char *)((long)piVar2 + 0x34e) == '\x03') {
          uVar19 = 0xc;
          uVar21 = 0x2a00;
          local_14 = 0xc;
        }
        else {
          uVar19 = 0xf;
          uVar21 = 0x2900;
          local_14 = 0xf;
        }
        iVar8 = 3;
        do {
          iVar6 = usb_control_msg(piVar2,*piVar2 << 8 | 0x80000080,6,0xffffffa0,uVar21,0,lVar18,
                                  uVar19,5000);
          if (*(char *)((long)piVar2 + 0x34e) == '\x03') {
            if (local_14 == iVar6) {
              bVar12 = 0xf;
              goto LAB_00107c78;
            }
          }
          else if (8 < iVar6) {
            if (iVar6 < (int)((*(byte *)(lVar18 + 2) >> 3) + 8)) {
              uVar19 = 0xffffffa6;
              goto LAB_00107c24;
            }
            bVar12 = 0x1f;
LAB_00107c78:
            bVar3 = *(byte *)(plVar10[0x13] + 2);
            if (bVar12 < bVar3) {
              pcVar14 = "hub has too many ports!";
              iVar8 = -0x13;
              goto LAB_00107c50;
            }
            uVar20 = (uint)bVar3;
            if (uVar20 == 0) {
              pcVar14 = "hub doesn\'t have any ports!";
              iVar8 = -0x13;
              goto LAB_00107c50;
            }
            uVar13 = (uint)bVar3;
            if (uVar20 == 1) {
              _dev_info(lVar16,"%d port%s detected\n",uVar13,&DAT_00120f18);
              lVar18 = 8;
            }
            else {
              _dev_info(lVar16,"%d port%s detected\n",uVar13,&DAT_00121858);
              lVar18 = (ulong)bVar3 << 3;
            }
            lVar18 = __kmalloc(lVar18,0x24080c0);
            plVar10[0x3f] = lVar18;
            if (lVar18 == 0) goto LAB_00107c48;
            bVar5 = *(char *)((long)piVar2 + 0x34e) == '\x03';
            uVar4 = *(ushort *)(plVar10[0x13] + 3);
            plVar10[0x18] = (long)(plVar10 + 0x18);
            iVar8 = 100;
            if (bVar5) {
              iVar8 = 0x96;
            }
            plVar10[0x19] = (long)(plVar10 + 0x18);
            plVar10[0x1a] = 0xfffffffe0;
            plVar10[0x1b] = (long)(plVar10 + 0x1b);
            *(undefined2 *)(plVar10 + 0x17) = 0;
            *(undefined2 *)((long)plVar10 + 0xba) = 0;
            plVar10[0x1c] = (long)(plVar10 + 0x1b);
            plVar10[0x1d] = (long)FUN_00101360;
            uVar7 = 500;
            if (bVar5) {
              uVar7 = 900;
            }
            if (*(char *)((long)piVar2 + 0x34e) == '\x01') {
LAB_00107d44:
              plVar10[0x14] = (long)piVar2;
            }
            else if (*(char *)((long)piVar2 + 0x34e) == '\x02') {
              iVar6 = usb_set_interface(piVar2,0,1);
              if (iVar6 == 0) {
                *(undefined4 *)(plVar10 + 0x15) = 1;
              }
              else {
                dev_err(lVar16,"Using single TT (err %d)\n",iVar6);
              }
              goto LAB_00107d44;
            }
            uVar1 = uVar4 & 0x60;
            if (uVar1 == 0x20) {
              *(undefined4 *)((long)plVar10 + 0xac) = 0x534;
            }
            else if (uVar1 < 0x21) {
              if (((uVar4 & 0x60) == 0) && (*(char *)((long)piVar2 + 0x34e) != '\0')) {
                *(undefined4 *)((long)plVar10 + 0xac) = 0x29a;
              }
            }
            else if (uVar1 == 0x40) {
              *(undefined4 *)((long)plVar10 + 0xac) = 0x7ce;
            }
            else if (uVar1 == 0x60) {
              *(undefined4 *)((long)plVar10 + 0xac) = 0xa68;
            }
            if ((uVar4 >> 7 & 1) != 0) {
              *(byte *)(plVar10 + 0x1f) = *(byte *)(plVar10 + 0x1f) | 0x20;
            }
            iVar6 = usb_get_status(piVar2,0,0,&local_4);
            if (iVar6 != 0) {
              dev_err(lVar16,"config failed, %s (err %d)\n","can\'t get hub status",iVar6);
              if (-1 < iVar6) {
                return 0;
              }
              goto LAB_00107c34;
            }
            lVar18 = *(long *)(piVar2 + 0x10);
            if (piVar2 == *(int **)(lVar18 + 0x60)) {
              uVar9 = *(uint *)(lVar18 + 0x148);
              if (uVar9 == 0) {
                uVar9 = uVar7 * uVar13;
              }
              *(short *)(piVar2 + 0x120) = (short)uVar9;
              if (uVar7 <= (uVar9 & 0xffff)) goto LAB_00108078;
              *(uint *)(plVar10 + 0x1e) = uVar9 & 0xffff;
              *(byte *)(plVar10 + 0x1f) = *(byte *)(plVar10 + 0x1f) | 1;
            }
            else if ((local_4 & 1) == 0) {
              bVar12 = *(byte *)(plVar10[0x13] + 6);
              uVar4 = *(ushort *)(piVar2 + 0x120);
              *(byte *)(plVar10 + 0x1f) = *(byte *)(plVar10 + 0x1f) | 1;
              if ((uint)uVar4 - (uint)bVar12 < uVar13 * iVar8) {
                dev_warn(lVar16,"insufficient power available to use all downstream ports\n");
              }
              *(int *)(plVar10 + 0x1e) = iVar8;
            }
            else {
LAB_00108078:
              *(uint *)(plVar10 + 0x1e) = uVar7;
            }
            iVar8 = FUN_00101d30(plVar10,&local_4,auStack_2);
            if (iVar8 < 0) {
              pcVar14 = "can\'t get hub status";
              goto LAB_00107c50;
            }
            uVar13 = (uint)*(byte *)(lVar17 + 2) << 0xf | *piVar2 << 8 | 0x40000080;
            if (*(long *)(piVar2 + ((ulong)(uVar13 >> 0xf) & 0xf) * 2 + 0xde) == 0) {
              uVar7 = 0;
            }
            else {
              uVar4 = *(ushort *)(*(long *)(piVar2 + ((ulong)(uVar13 >> 0xf) & 0xf) * 2 + 0xde) + 4)
              ;
              uVar7 = (uint)uVar4;
              if (8 < uVar4) {
                uVar7 = 8;
              }
            }
            lVar11 = usb_alloc_urb(0,0x24000c0);
            plVar10[3] = lVar11;
            if (lVar11 == 0) goto LAB_00107c48;
            bVar12 = *(byte *)(lVar17 + 6);
            *(long *)(lVar11 + 0x68) = plVar10[4];
            *(int **)(lVar11 + 0x48) = piVar2;
            *(uint *)(lVar11 + 0x58) = uVar13;
            *(uint *)(lVar11 + 0x88) = uVar7;
            *(long **)(lVar11 + 0xb0) = plVar10;
            *(code **)(lVar11 + 0xb8) = FUN_00102490;
            uVar13 = (uint)bVar12;
            if (piVar2[7] == 3 || 4 < (uint)piVar2[7]) {
              if (uVar13 == 0) {
                uVar13 = 1;
              }
              if (0x10 < uVar13) {
                uVar13 = 0x10;
              }
              *(int *)(lVar11 + 0xa8) = 1 << (ulong)(uVar13 - 1 & 0x1f);
            }
            else {
              *(uint *)(lVar11 + 0xa8) = uVar13;
            }
            *(undefined4 *)(lVar11 + 0xa0) = 0xffffffff;
            if (((*(byte *)(plVar10 + 0x1f) >> 5 & 1) != 0) && (DAT_0012801c != '\0')) {
              *(undefined1 *)((long)plVar10 + 0xf9) = 1;
            }
            mutex_lock(&usb_port_peer_mutex);
            uVar13 = 0;
            goto LAB_00107ed8;
          }
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
        uVar19 = 0xffffffea;
LAB_00107c24:
        dev_err(lVar16,"config failed, %s (err %d)\n","can\'t read hub descriptor",uVar19);
        goto LAB_00107c34;
      }
    }
  }
LAB_00107c48:
  pcVar14 = "out of memory";
  iVar8 = -0xc;
  goto LAB_00107c50;
  while (uVar13 = uVar7, uVar7 != uVar20) {
LAB_00107ed8:
    uVar7 = uVar13 + 1;
    iVar8 = usb_hub_create_port_device(plVar10,uVar7);
    if (iVar8 < 0) {
      dev_err(*plVar10,"couldn\'t create port%d device.\n",uVar7);
      piVar2[0x12e] = uVar13;
      if (0 < (int)uVar13) goto LAB_00107f00;
      mutex_unlock(&usb_port_peer_mutex);
      goto LAB_001080c4;
    }
  }
  piVar2[0x12e] = uVar7;
LAB_00107f00:
  iVar6 = 0;
  do {
    lVar17 = (long)iVar6;
    iVar6 = iVar6 + 1;
    __pm_runtime_idle(*(long *)(plVar10[0x3f] + lVar17 * 8) + 8,5);
  } while (iVar6 < piVar2[0x12e]);
  mutex_unlock(&usb_port_peer_mutex);
  if (iVar8 < 0) {
LAB_001080c4:
    pcVar14 = "out of memory";
  }
  else {
    pcVar15 = *(code **)(*(long *)(lVar18 + 0x108) + 0x120);
    if ((pcVar15 == (code *)0x0) ||
       (iVar8 = (*pcVar15)(lVar18,piVar2,plVar10 + 0x14,0x24000c0), -1 < iVar8)) {
      usb_hub_adjust_deviceremovable(piVar2,plVar10[0x13]);
      FUN_001046b0(plVar10,0);
      return 0;
    }
    pcVar14 = "can\'t update HCD hub info";
  }
LAB_00107c50:
  dev_err(lVar16,"config failed, %s (err %d)\n",pcVar14,iVar8);
LAB_00107c34:
  FUN_001056a8(param_1);
  return 0xffffffed;
}

