// 功能：功能未能确认；可见对 _mcount、net_ratelimit 的调用。
// rea decompile_all
// name: FUN_0011bae0
// address: 0x11bae0
// body: available
// range: 0x11bae0-0x11bc3b inclusive
// range: 0x11bc40-0x11bc53 inclusive
// range: 0x11bc58-0x11bc7b inclusive
// range: 0x11bc80-0x11bcb3 inclusive
// range: 0x11bcb8-0x11bd6b inclusive
// range: 0x11bd70-0x11bdbb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0011bae0(long *param_1,long param_2,undefined8 param_3)

{
  ushort uVar1;
  uint uVar2;
  short sVar3;
  int iVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  ulong uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  
  _mcount();
  uVar1 = *(ushort *)(param_2 + 0xbe);
  uVar6 = (uint)uVar1;
  lVar5 = *(long *)(param_2 + 0x18);
  uVar12 = (uint)*(ushort *)(param_2 + 0xb8) - (uint)*(ushort *)(param_2 + 0xbc) & 0xfff;
  uVar11 = 0;
  if (uVar1 != 0) {
    uVar11 = uVar12 / uVar1;
  }
  uVar7 = (uint)uVar1;
  uVar12 = uVar12 - uVar11 * uVar7;
  uVar10 = (ulong)(ushort)uVar12;
  if (*(long *)(lVar5 + uVar10 * 8) == 0) {
    if (*(short *)(param_2 + 0xba) == 0) goto LAB_0011bc58;
    uVar11 = (uVar12 & 0xffff) + 1;
    uVar2 = 0;
    uVar8 = (uint)uVar1;
    if (uVar7 != 0) {
      uVar2 = uVar11 / uVar8;
    }
    uVar11 = uVar11 - uVar2 * uVar8;
    if ((uVar12 & 0xffff) != uVar11) {
      iVar13 = 1;
      while( true ) {
        if (*(long *)(lVar5 + (long)(int)uVar11 * 8) == 0) {
          iVar13 = iVar13 + 1;
        }
        else {
          if (iVar13 == 0) {
            iVar4 = net_ratelimit();
            if (iVar4 != 0) {
              dev_printk(&DAT_002b8348,*param_1 + 0x120,
                         "release an RX reorder frame due to timeout on earlier frames\n");
            }
          }
          else {
            lVar9 = (long)DAT_002caad0;
            lVar5 = *(long *)(*(long *)(param_2 + 0x20) + (long)(int)uVar11 * 8);
            if (-1 < (lVar9 - _jiffies) + lVar5) goto LAB_0011bc04;
            iVar4 = net_ratelimit();
            if (iVar4 != 0) {
              dev_printk(&DAT_002b8348,*param_1 + 0x120,
                         "release an RX reorder frame due to timeout on earlier frames\n");
            }
            printk("release an RX reorder frame due to timeout sn %x\n",
                   *(undefined2 *)(param_2 + 0xb8));
          }
          FUN_0011b748(param_2,uVar11,param_3);
          uVar6 = (uint)*(ushort *)(param_2 + 0xbe);
          *(ushort *)(param_2 + 0xb8) = (short)iVar13 + *(short *)(param_2 + 0xb8) & 0xfff;
          iVar13 = 0;
        }
        iVar4 = 0;
        if (uVar6 != 0) {
          iVar4 = (int)(uVar11 + 1) / (int)uVar6;
        }
        uVar11 = (uVar11 + 1) - iVar4 * uVar6;
        if ((uVar12 & 0xffff) == uVar11) break;
        lVar5 = *(long *)(param_2 + 0x18);
      }
      goto LAB_0011bb80;
    }
    iVar13 = 0;
    if (uVar7 != 0) {
      iVar13 = (int)(uVar11 - 1) / (int)uVar7;
    }
    uVar12 = (uVar11 - 1) - iVar13 * uVar8;
    if (uVar11 == uVar12) goto LAB_0011bd94;
  }
  else {
    do {
      FUN_0011b748(param_2,uVar10,param_3);
      uVar1 = *(ushort *)(param_2 + 0xbe);
      uVar6 = (uint)uVar1;
      uVar12 = (uint)*(ushort *)(param_2 + 0xb8) - (uint)*(ushort *)(param_2 + 0xbc) & 0xfff;
      sVar3 = 0;
      if (uVar1 != 0) {
        sVar3 = (short)(uVar12 / uVar1);
      }
      uVar10 = (ulong)(ushort)((short)uVar12 - sVar3 * uVar1);
    } while (*(long *)(*(long *)(param_2 + 0x18) + uVar10 * 8) != 0);
LAB_0011bb80:
    if (*(short *)(param_2 + 0xba) == 0) {
LAB_0011bc58:
      del_timer(param_2 + 0x70);
      return;
    }
    uVar7 = (uint)*(ushort *)(param_2 + 0xb8) - (uint)*(ushort *)(param_2 + 0xbc) & 0xfff;
    uVar12 = 0;
    if (uVar6 != 0) {
      uVar12 = uVar7 / uVar6;
    }
    uVar7 = uVar7 - uVar12 * uVar6;
    iVar4 = (uVar7 & 0xffff) - 1;
    iVar13 = 0;
    if (uVar6 != 0) {
      iVar13 = iVar4 / (int)uVar6;
    }
    uVar12 = iVar4 - iVar13 * uVar6;
    if (uVar12 == (uVar7 & 0xffff)) {
LAB_0011bd94:
      lVar9 = (long)DAT_002caad0;
      lVar5 = *(long *)(*(long *)(param_2 + 0x20) + (long)(int)uVar12 * 8);
      goto LAB_0011bc04;
    }
    lVar5 = *(long *)(param_2 + 0x18);
    uVar11 = uVar7 & 0xffff;
    if (*(long *)(lVar5 + (ulong)(ushort)uVar7 * 8) != 0) {
      lVar9 = (long)DAT_002caad0;
      lVar5 = *(long *)(*(long *)(param_2 + 0x20) + (ulong)(ushort)uVar7 * 8);
      goto LAB_0011bc04;
    }
  }
  do {
    iVar13 = 0;
    if (uVar6 != 0) {
      iVar13 = (int)(uVar11 + 1) / (int)uVar6;
    }
    uVar11 = (uVar11 + 1) - iVar13 * uVar6;
    if (uVar11 == uVar12) {
      lVar9 = (long)DAT_002caad0;
      lVar5 = *(long *)(*(long *)(param_2 + 0x20) + (long)(int)uVar11 * 8);
      goto LAB_0011bc04;
    }
  } while (*(long *)(lVar5 + (long)(int)uVar11 * 8) == 0);
  lVar9 = (long)DAT_002caad0;
  lVar5 = *(long *)(*(long *)(param_2 + 0x20) + (long)(int)uVar11 * 8);
LAB_0011bc04:
  mod_timer(param_2 + 0x70,lVar5 + lVar9 + 1);
  *(undefined8 *)(param_2 + 0xb0) = *(undefined8 *)(param_2 + 0x80);
  return;
}

