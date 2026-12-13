// 功能：功能未能确认；可见对 _mcount、usb_alloc_urb 的调用。
// rea decompile_all
// name: usbnet_start_xmit
// address: 0x1010f8
// body: available
// range: 0x1010f8-0x101463 inclusive
// range: 0x101468-0x1014b3 inclusive
// range: 0x1014b8-0x1014d3 inclusive
// range: 0x1014d8-0x101563 inclusive
// range: 0x101568-0x101583 inclusive
// range: 0x101588-0x10159b inclusive
// range: 0x1015a0-0x10161b inclusive
// range: 0x101628-0x10163f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 571da3ee846eb4db867708feb060521df9151d3caf4b9adccdb4d7690221b606
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 usbnet_start_xmit(long *param_1,long param_2)

{
  long lVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  ulong *puVar8;
  ulong uVar9;
  ulong uVar10;
  undefined8 *puVar11;
  long lVar12;
  ulong uVar13;
  code *pcVar14;
  undefined4 uVar15;
  long lVar16;
  uint uVar17;
  
  lVar1 = param_2 + 0x880;
  _mcount();
  lVar16 = *(long *)(param_2 + 0x890);
  if (((param_1 == (long *)0x0) ||
      (bVar2 = *(byte *)(param_1[0x18] + (ulong)*(uint *)((long)param_1 + 0xbc) + 1),
      (bVar2 >> 1 & 1) == 0)) || ((bVar2 >> 2 & 1) != 0)) {
    pcVar14 = *(code **)(lVar16 + 0x58);
    if (pcVar14 == (code *)0x0) goto LAB_001012f8;
LAB_00101148:
    param_1 = (long *)(*pcVar14)(lVar1,param_1,0x2080020);
    if (param_1 == (long *)0x0) {
      if ((*(uint *)(lVar16 + 8) >> 0xd & 1) == 0) {
        *(long *)(*(long *)(param_2 + 0x948) + 0x168) =
             *(long *)(*(long *)(param_2 + 0x948) + 0x168) + 1;
        return 0;
      }
      return 0;
    }
    lVar6 = usb_alloc_urb(0,0x2080020);
    if (lVar6 == 0) {
      *(long *)(*(long *)(param_2 + 0x948) + 0x168) =
           *(long *)(*(long *)(param_2 + 0x948) + 0x168) + 1;
    }
    else {
LAB_0010117c:
      param_1[5] = lVar6;
      param_1[6] = lVar1;
      uVar4 = *(uint *)(param_1 + 0xf);
      lVar12 = param_1[0x19];
      uVar15 = *(undefined4 *)(param_2 + 0x8f8);
      *(undefined8 *)(lVar6 + 0x48) = *(undefined8 *)(param_2 + 0x880);
      *(undefined4 *)(lVar6 + 0x58) = uVar15;
      *(code **)(lVar6 + 0xb8) = FUN_00100fd8;
      *(long *)(lVar6 + 0x68) = lVar12;
      *(uint *)(lVar6 + 0x88) = uVar4;
      *(long **)(lVar6 + 0xb0) = param_1;
      if ((*(byte *)(param_2 + 0x8f0) & 1) == 0) {
LAB_001011c0:
        uVar10 = (ulong)uVar4;
        uVar17 = *(uint *)(param_2 + 0x908);
        uVar3 = 0;
        if (uVar17 != 0) {
          uVar3 = uVar4 / uVar17;
        }
        if (uVar4 == uVar3 * uVar17) {
          if ((*(uint *)(lVar16 + 8) >> 9 & 1) == 0) {
            if ((*(uint *)(lVar16 + 8) >> 0xd & 1) == 0) {
              uVar10 = (ulong)(uVar4 + 1);
              if ((*(int *)((long)param_1 + 0x7c) == 0) &&
                 (*(int *)((long)param_1 + 0xbc) != (int)param_1[0x17])) {
                uVar4 = *(uint *)(lVar6 + 0x84);
                if (uVar4 != 0) goto LAB_001015c8;
                *(undefined1 *)(param_1[0x19] + (ulong)*(uint *)(param_1 + 0xf)) = 0;
                if (*(int *)((long)param_1 + 0x7c) != 0) {
                    /* WARNING: Does not return */
                  pcVar14 = (code *)SoftwareBreakpoint(0x800,0x101640);
                  (*pcVar14)();
                }
                *(int *)(param_1 + 0x17) = (int)param_1[0x17] + 1;
                *(int *)(param_1 + 0xf) = (int)param_1[0xf] + 1;
              }
              else {
                uVar4 = *(uint *)(lVar6 + 0x84);
                if (uVar4 != 0) {
LAB_001015c8:
                  lVar12 = *(long *)(lVar6 + 0x78);
                  uVar9 = -(ulong)(uVar4 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar4 << 5;
                  *(uint *)(lVar6 + 0x84) = uVar4 + 1;
                  uVar13 = *(ulong *)(param_2 + 0x940);
                  *(ulong *)(lVar12 + uVar9) =
                       *(ulong *)(lVar12 + uVar9) & 3 | 0xffffffbf00000000 |
                       (uVar13 >> 0xc & 0x3ffffff) << 6;
                  *(uint *)(lVar12 + uVar9 + 8) = (uint)uVar13 & 0xfff;
                  *(undefined4 *)(lVar12 + uVar9 + 0xc) = 1;
                }
              }
            }
            goto LAB_00101228;
          }
          *(uint *)(lVar6 + 0x88) = uVar4;
          *(uint *)(lVar6 + 100) = *(uint *)(lVar6 + 100) | 0x40;
          if ((*(uint *)(lVar16 + 8) >> 0xd & 1) == 0) goto LAB_00101234;
LAB_00101328:
          lVar16 = param_1[8];
          param_1[8] = uVar10 + lVar16;
          if ((long)(uVar10 + lVar16) < 1) {
            if (DAT_001045f1 == '\0') {
              DAT_001045f1 = 1;
                    /* WARNING: Does not return */
              pcVar14 = (code *)SoftwareBreakpoint(0x800,0x10161c);
              (*pcVar14)();
            }
            param_1[8] = uVar10;
          }
        }
        else {
LAB_00101228:
          *(int *)(lVar6 + 0x88) = (int)uVar10;
          if ((*(uint *)(lVar16 + 8) >> 0xd & 1) != 0) goto LAB_00101328;
LAB_00101234:
          param_1[8] = uVar10;
          param_1[9] = 1;
        }
        lVar16 = param_2 + 0x9ec;
        uVar7 = _raw_spin_lock_irqsave(lVar16);
        iVar5 = usb_autopm_get_interface_async(*(undefined8 *)(param_2 + 0x888));
        if (-1 < iVar5) {
          if (((uint)*(undefined8 *)(param_2 + 0xad8) >> 6 & 1) != 0) {
            usb_anchor_urb(lVar6,param_2 + 0xa58);
            set_bit(0,*(long *)(param_2 + 0x400) + 0x90);
            usb_free_urb(lVar6);
            _raw_spin_unlock_irqrestore(lVar16,uVar7);
            return 0;
          }
          iVar5 = usb_submit_urb(lVar6,0x2080020);
          if (iVar5 == -0x20) {
            set_bit(0,*(long *)(param_2 + 0x400) + 0x90);
            usbnet_defer_kevent(lVar1,0);
          }
          else if (iVar5 == 0) {
            if (*(long *)(*(long *)(param_2 + 0x400) + 0x88) != _jiffies) {
              *(long *)(*(long *)(param_2 + 0x400) + 0x88) = _jiffies;
            }
            puVar11 = *(undefined8 **)(param_2 + 0x9e0);
            *param_1 = param_2 + 0x9d8;
            param_1[1] = (long)puVar11;
            *puVar11 = param_1;
            *(long **)(param_2 + 0x9e0) = param_1;
            *(int *)(param_2 + 0x9e8) = *(int *)(param_2 + 0x9e8) + 1;
            *(undefined4 *)(param_1 + 7) = 1;
            if ((uint)*(ushort *)(param_2 + 0x8ee) <= *(uint *)(param_2 + 0x9e8)) {
              set_bit(0,*(long *)(param_2 + 0x400) + 0x90);
            }
            _raw_spin_unlock_irqrestore(lVar16,uVar7);
            return 0;
          }
          usb_autopm_put_interface_async(*(undefined8 *)(param_2 + 0x888));
        }
        _raw_spin_unlock_irqrestore(lVar16,uVar7);
      }
      else {
        bVar2 = *(byte *)(param_1[0x18] + (ulong)*(uint *)((long)param_1 + 0xbc));
        uVar17 = (uint)bVar2;
        if (uVar17 == 0) goto LAB_001011c0;
        lVar12 = __kmalloc((ulong)(uVar17 + 2) << 5,0x2080020);
        *(long *)(lVar6 + 0x78) = lVar12;
        if (lVar12 != 0) {
          *(uint *)(lVar6 + 0x84) = uVar17 + 1;
          sg_init_table(lVar12,bVar2 + 2);
          puVar8 = *(ulong **)(lVar6 + 0x78);
          uVar10 = param_1[0x19];
          *(int *)((long)puVar8 + 0xc) = (int)param_1[0xf] - *(int *)((long)param_1 + 0x7c);
          *(uint *)(puVar8 + 1) = (uint)uVar10 & 0xfff;
          *puVar8 = *puVar8 & 3 | 0xffffffbf00000000 | (uVar10 >> 0xc & 0x3ffffff) << 6;
          uVar4 = (int)param_1[0xf] - *(int *)((long)param_1 + 0x7c);
          lVar12 = param_1[0x18] + (ulong)*(uint *)((long)param_1 + 0xbc);
          if (*(char *)(param_1[0x18] + (ulong)*(uint *)((long)param_1 + 0xbc)) != '\0') {
            uVar10 = *(ulong *)(lVar12 + 0x30);
            uVar15 = *(undefined4 *)(lVar12 + 0x38);
            iVar5 = *(int *)(lVar12 + 0x3c);
            puVar8 = (ulong *)(*(long *)(lVar6 + 0x78) + 0x20);
            uVar9 = *puVar8;
            uVar4 = uVar4 + iVar5;
            if ((uVar10 & 3) == 0) {
              uVar13 = 1;
              do {
                *(undefined4 *)(puVar8 + 1) = uVar15;
                *(int *)((long)puVar8 + 0xc) = iVar5;
                *puVar8 = uVar9 & 3 | uVar10;
                iVar5 = (int)uVar13;
                if ((int)(uint)*(byte *)(param_1[0x18] + (ulong)*(uint *)((long)param_1 + 0xbc)) <=
                    iVar5) goto LAB_00101558;
                lVar12 = param_1[0x18] + (ulong)*(uint *)((long)param_1 + 0xbc) + (long)iVar5 * 0x10
                ;
                uVar13 = (ulong)(iVar5 + 1U);
                uVar9 = -(ulong)(iVar5 + 1U >> 0x1f) & 0xffffffe000000000 | uVar13 << 5;
                uVar10 = *(ulong *)(lVar12 + 0x30);
                uVar15 = *(undefined4 *)(lVar12 + 0x38);
                iVar5 = *(int *)(lVar12 + 0x3c);
                puVar8 = (ulong *)(*(long *)(lVar6 + 0x78) + uVar9);
                uVar9 = *(ulong *)(*(long *)(lVar6 + 0x78) + uVar9);
                uVar4 = uVar4 + iVar5;
              } while ((uVar10 & 3) == 0);
            }
                    /* WARNING: Does not return */
            pcVar14 = (code *)SoftwareBreakpoint(0x800,0x101464);
            (*pcVar14)();
          }
LAB_00101558:
          *(uint *)(lVar6 + 0x88) = uVar4;
          goto LAB_001011c0;
        }
      }
      *(long *)(*(long *)(param_2 + 0x948) + 0x168) =
           *(long *)(*(long *)(param_2 + 0x948) + 0x168) + 1;
      if (param_1 == (long *)0x0) goto LAB_001012b4;
    }
  }
  else {
    skb_tstamp_tx(param_1,0);
    pcVar14 = *(code **)(lVar16 + 0x58);
    if (pcVar14 != (code *)0x0) goto LAB_00101148;
LAB_001012f8:
    lVar6 = usb_alloc_urb(0,0x2080020);
    if (lVar6 != 0) goto LAB_0010117c;
    *(long *)(*(long *)(param_2 + 0x948) + 0x168) =
         *(long *)(*(long *)(param_2 + 0x948) + 0x168) + 1;
    if (param_1 == (long *)0x0) {
      return 0;
    }
  }
  __dev_kfree_skb_any(param_1,1);
  if (lVar6 == 0) {
    return 0;
  }
LAB_001012b4:
  kfree(*(undefined8 *)(lVar6 + 0x78));
  usb_free_urb(lVar6);
  return 0;
}

