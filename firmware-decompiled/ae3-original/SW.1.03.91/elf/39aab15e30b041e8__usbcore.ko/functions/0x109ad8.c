// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: usb_hcd_map_urb_for_dma
// address: 0x109ad8
// body: available
// range: 0x109ad8-0x109c5b inclusive
// range: 0x109c60-0x109cf3 inclusive
// range: 0x109cf8-0x109d1b inclusive
// range: 0x109d20-0x109da3 inclusive
// range: 0x109da8-0x109e0b inclusive
// range: 0x109e10-0x109e73 inclusive
// range: 0x109e80-0x109f2b inclusive
// range: 0x109f34-0x109f3b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int usb_hcd_map_urb_for_dma(long *param_1,long param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  ulong *puVar7;
  ulong uVar8;
  uint uVar9;
  undefined *puVar10;
  code *pcVar11;
  int iVar12;
  undefined8 uVar13;
  
  _mcount();
  if ((*(byte *)(*(long *)(param_2 + 0x50) + 3) & 3) == 0) {
    if (*(char *)((long)param_1 + 0x19) != '\0') {
      return 0;
    }
    if ((char)param_1[3] == '\0') {
      if ((*(uint *)(param_1[0x21] + 0x20) >> 1 & 1) == 0) goto LAB_00109d04;
      iVar3 = FUN_00109a10(*(undefined8 *)(*(long *)(param_2 + 0x48) + 0x40),param_3,param_2 + 0x98,
                           param_2 + 0x90,8,1);
      if (iVar3 != 0) {
        return iVar3;
      }
      uVar2 = *(uint *)(param_2 + 100) | 0x200000;
      *(uint *)(param_2 + 100) = uVar2;
      goto LAB_00109d08;
    }
    lVar4 = *param_1;
    if ((lVar4 == 0) || (puVar10 = *(undefined **)(lVar4 + 0x218), puVar10 == (undefined *)0x0)) {
      puVar10 = &dummy_dma_ops;
    }
    lVar4 = (**(code **)(puVar10 + 0x20))
                      (lVar4,(*(ulong *)(param_2 + 0x90) >> 0xc & 0x3ffffff) << 6 |
                             0xffffffbf00000000,*(ulong *)(param_2 + 0x90) & 0xfff,8,1,0);
    *(long *)(param_2 + 0x98) = lVar4;
    lVar6 = *param_1;
    if ((lVar6 == 0) || (*(long *)(lVar6 + 0x218) == 0)) {
      pcVar11 = _schedule;
      if (_schedule != (code *)0x0) goto LAB_00109b7c;
LAB_00109dec:
      uVar2 = (uint)(lVar4 == -1);
    }
    else {
      pcVar11 = *(code **)(*(long *)(lVar6 + 0x218) + 0x70);
      if (pcVar11 == (code *)0x0) goto LAB_00109dec;
LAB_00109b7c:
      uVar2 = (*pcVar11)(lVar6,lVar4);
    }
    if (uVar2 != 0) {
      return -0xb;
    }
    uVar9 = *(uint *)(param_2 + 100);
    iVar3 = *(int *)(param_2 + 0x88);
    uVar2 = uVar9 | 0x100000;
    *(uint *)(param_2 + 100) = uVar2;
    uVar9 = (uVar9 & 0x200) >> 9;
  }
  else {
LAB_00109d04:
    uVar2 = *(uint *)(param_2 + 100);
LAB_00109d08:
    iVar3 = *(int *)(param_2 + 0x88);
    uVar9 = uVar2 >> 9 & 1;
  }
  if (iVar3 == 0) {
    return 0;
  }
  iVar12 = uVar9 + 1;
  if ((uVar2 >> 2 & 1) != 0) {
    return 0;
  }
  if ((char)param_1[3] == '\0') {
    if ((*(uint *)(param_1[0x21] + 0x20) >> 1 & 1) == 0) {
      return 0;
    }
    iVar3 = FUN_00109a10(*(undefined8 *)(*(long *)(param_2 + 0x48) + 0x40),param_3,param_2 + 0x70,
                         param_2 + 0x68,iVar3,iVar12);
    if (iVar3 == 0) {
      *(uint *)(param_2 + 100) = *(uint *)(param_2 + 100) | 0x80000;
      return 0;
    }
    uVar2 = *(uint *)(param_2 + 100);
    goto LAB_00109d58;
  }
  iVar1 = *(int *)(param_2 + 0x84);
  if (iVar1 == 0) {
    puVar7 = *(ulong **)(param_2 + 0x78);
    if (puVar7 == (ulong *)0x0) {
      uVar8 = *(ulong *)(param_2 + 0x68);
      if (uVar8 + 0x7ff8000000 < 0x3eb7ff0000) {
        iVar3 = -0xb;
        if (DAT_00127c93 == '\0') {
          DAT_00127c93 = 1;
          printk("transfer buffer not dma capable\n");
                    /* WARNING: Does not return */
          pcVar11 = (code *)SoftwareBreakpoint(0x800,0x109e74);
          (*pcVar11)();
        }
        goto LAB_00109d58;
      }
      lVar4 = *param_1;
      if (lVar4 == 0) {
        puVar10 = &dummy_dma_ops;
      }
      else {
        puVar10 = *(undefined **)(lVar4 + 0x218);
        if (*(undefined **)(lVar4 + 0x218) == (undefined *)0x0) {
          puVar10 = &dummy_dma_ops;
        }
      }
      lVar4 = (**(code **)(puVar10 + 0x20))
                        (lVar4,(uVar8 >> 0xc & 0x3ffffff) << 6 | 0xffffffbf00000000,uVar8 & 0xfff,
                         iVar3,iVar12,0);
      *(long *)(param_2 + 0x70) = lVar4;
      lVar6 = *param_1;
      if ((lVar6 == 0) || (puVar10 = *(undefined **)(lVar6 + 0x218), puVar10 == (undefined *)0x0)) {
        puVar10 = &dummy_dma_ops;
        if (_schedule != (code *)0x0) goto LAB_00109ee8;
LAB_00109f1c:
        uVar2 = (uint)(lVar4 == -1);
      }
      else {
        if (*(long *)(puVar10 + 0x70) == 0) goto LAB_00109f1c;
LAB_00109ee8:
        uVar2 = (**(code **)(puVar10 + 0x70))(lVar6,lVar4);
      }
      if (uVar2 == 0) {
        *(uint *)(param_2 + 100) = *(uint *)(param_2 + 100) | 0x10000;
        return 0;
      }
    }
    else {
      lVar4 = *param_1;
      if ((lVar4 == 0) || (puVar10 = *(undefined **)(lVar4 + 0x218), puVar10 == (undefined *)0x0)) {
        puVar10 = &dummy_dma_ops;
      }
      lVar4 = (**(code **)(puVar10 + 0x20))
                        (lVar4,*puVar7 & 0xfffffffffffffffc,(int)puVar7[1],iVar3,iVar12,0);
      *(long *)(param_2 + 0x70) = lVar4;
      lVar6 = *param_1;
      if ((lVar6 == 0) || (*(long *)(lVar6 + 0x218) == 0)) {
        pcVar11 = _schedule;
        if (_schedule != (code *)0x0) goto LAB_00109db0;
LAB_00109cbc:
        uVar2 = (uint)(lVar4 == -1);
      }
      else {
        pcVar11 = *(code **)(*(long *)(lVar6 + 0x218) + 0x70);
        if (pcVar11 == (code *)0x0) goto LAB_00109cbc;
LAB_00109db0:
        uVar2 = (*pcVar11)(lVar6,lVar4);
      }
      if (uVar2 == 0) {
        *(uint *)(param_2 + 100) = *(uint *)(param_2 + 100) | 0x20000;
        return 0;
      }
    }
  }
  else {
    if ((*(byte *)(*(long *)(param_2 + 0x50) + 3) & 3) == 1) {
                    /* WARNING: Does not return */
      pcVar11 = (code *)SoftwareBreakpoint(0x800,0x109f2c);
      (*pcVar11)();
    }
    lVar4 = *param_1;
    uVar13 = *(undefined8 *)(param_2 + 0x78);
    if ((lVar4 == 0) || (puVar10 = *(undefined **)(lVar4 + 0x218), puVar10 == (undefined *)0x0)) {
      puVar10 = &dummy_dma_ops;
    }
    iVar3 = 0;
    uVar5 = uVar13;
    if (0 < iVar1) {
      do {
        iVar3 = iVar3 + 1;
        uVar5 = sg_next(uVar5);
      } while (iVar1 != iVar3);
    }
    iVar3 = (**(code **)(puVar10 + 0x30))(lVar4,uVar13,iVar1,iVar12,0);
    if (iVar3 < 0) {
                    /* WARNING: Does not return */
      pcVar11 = (code *)SoftwareBreakpoint(0x800,0x109e84);
      (*pcVar11)();
    }
    if (iVar3 != 0) {
      uVar2 = *(uint *)(param_2 + 100);
      *(int *)(param_2 + 0x80) = iVar3;
      *(uint *)(param_2 + 100) = uVar2 | 0x40000;
      if (iVar3 == *(int *)(param_2 + 0x84)) {
        return 0;
      }
      *(uint *)(param_2 + 100) = uVar2 | 0x440000;
      return 0;
    }
    *(undefined4 *)(param_2 + 0x80) = 0;
    if (*(int *)(param_2 + 0x84) != 0) {
      iVar3 = -0xb;
      uVar2 = *(uint *)(param_2 + 100) | 0x400000;
      *(uint *)(param_2 + 100) = uVar2;
      goto LAB_00109d58;
    }
  }
  iVar3 = -0xb;
  uVar2 = *(uint *)(param_2 + 100);
LAB_00109d58:
  if ((uVar2 & 0x300000) == 0) {
    return iVar3;
  }
  usb_hcd_unmap_urb_for_dma(param_1,param_2);
  return iVar3;
}

