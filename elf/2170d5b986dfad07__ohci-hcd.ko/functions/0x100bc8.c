// 功能：功能未能确认；可见对 _mcount、DataSynchronizationBarrier 的调用。
// rea decompile_all
// name: ohci_hub_control
// address: 0x100bc8
// body: available
// range: 0x100bc8-0x100ca3 inclusive
// range: 0x100ca8-0x100d73 inclusive
// range: 0x100d78-0x100dab inclusive
// range: 0x100db0-0x100e93 inclusive
// range: 0x100e98-0x100eeb inclusive
// range: 0x100ef0-0x100f0b inclusive
// range: 0x100f10-0x100fb3 inclusive
// range: 0x100fb8-0x100fcb inclusive
// range: 0x100fd0-0x100ff3 inclusive
// range: 0x100ff8-0x101083 inclusive
// range: 0x101088-0x1010cb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 09102babfd0a0e9067a9c854febbe55be8389dd77c2ae517e791a91fdbf55878
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 ohci_hub_control(long param_1,ushort param_2,ushort param_3,ushort param_4,uint *param_5)

{
  uint *puVar1;
  int iVar2;
  ushort uVar3;
  bool bVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  ushort uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  
  uVar11 = (uint)param_4;
  _mcount();
  iVar2 = *(int *)(param_1 + 0x5ac);
  if ((*(ulong *)(param_1 + 0x120) & 1) == 0) {
    return 0xffffff94;
  }
  if (param_2 == 0x2303) {
    if ((param_4 != 0) && ((int)uVar11 <= iVar2)) {
      uVar11 = uVar11 - 1;
      if (param_3 == 4) {
        puVar1 = (uint *)(*(long *)(param_1 + 0x230) + (ulong)(ushort)uVar11 * 4 + 0x54);
        iVar2 = *(int *)(*(long *)(param_1 + 0x230) + 0x3c);
        DataSynchronizationBarrier(3,1,0);
        bVar4 = true;
        while( true ) {
          iVar12 = 0x14;
          while( true ) {
            uVar11 = *puVar1;
            DataSynchronizationBarrier(3,1,0);
            if (uVar11 == 0xffffffff) {
              return 0xffffff94;
            }
            if ((uVar11 >> 4 & 1) == 0) break;
            __const_udelay(0x20c4ac);
            iVar12 = iVar12 + -1;
            if (iVar12 == 0) {
              return 0;
            }
          }
          if ((uVar11 & 1) == 0) {
            return 0;
          }
          if ((uVar11 >> 0x14 & 1) != 0) {
            DataSynchronizationBarrier(3,2,0);
            *puVar1 = 0x100000;
          }
          DataSynchronizationBarrier(3,2,0);
          *puVar1 = 0x10;
          msleep(10);
          DataSynchronizationBarrier(3,1,0);
          if ((*(int *)(*(long *)(param_1 + 0x230) + 0x3c) - (iVar2 + 10U & 0xffff) >> 0xf & 1) == 0
             ) break;
          if (!bVar4) {
            return 0;
          }
          bVar4 = false;
        }
        return 0;
      }
      if (param_3 == 8) {
        DataSynchronizationBarrier(3,2,0);
        *(undefined4 *)
         (*(long *)(param_1 + 0x230) + ((long)(int)(uVar11 & 0xffff) + 0x10) * 4 + 0x14) = 0x100;
        return 0;
      }
      if (param_3 == 2) {
        DataSynchronizationBarrier(3,2,0);
        *(undefined4 *)
         (*(long *)(param_1 + 0x230) + ((long)(int)(uVar11 & 0xffff) + 0x10) * 4 + 0x14) = 4;
        return 0;
      }
    }
  }
  else if (param_2 < 0x2304) {
    if (param_2 == 0x2003) {
      uVar5 = 0xffffffe0;
      if (param_3 < 2) {
        uVar5 = 0;
      }
      return uVar5;
    }
    if (param_2 == 0x2301) {
      if ((param_4 != 0) && ((int)uVar11 <= iVar2)) {
        switch(param_3) {
        case 1:
          uVar5 = 1;
          break;
        case 2:
          uVar5 = 8;
          break;
        default:
          goto LAB_00100c40;
        case 8:
          uVar5 = 0x200;
          break;
        case 0x10:
          uVar5 = 0x10000;
          break;
        case 0x11:
          uVar5 = 0x20000;
          break;
        case 0x12:
          uVar5 = 0x40000;
          break;
        case 0x13:
          uVar5 = 0x80000;
          break;
        case 0x14:
          uVar5 = 0x100000;
        }
        DataSynchronizationBarrier(3,2,0);
        *(undefined4 *)
         (*(long *)(param_1 + 0x230) + ((ulong)(ushort)(param_4 - 1) + 0x10) * 4 + 0x14) = uVar5;
        return 0;
      }
    }
    else if (param_2 == 0x2001) {
      if (param_3 == 0) {
        return 0;
      }
      if (param_3 == 1) {
        DataSynchronizationBarrier(3,2,0);
        *(undefined4 *)(*(long *)(param_1 + 0x230) + 0x50) = 0x20000;
        return 0;
      }
    }
  }
  else {
    if (param_2 == 0xa006) {
      uVar11 = *(uint *)(*(long *)(param_1 + 0x230) + 0x48);
      DataSynchronizationBarrier(3,1,0);
      if (uVar11 == 0xffffffff) {
        uVar9 = 0x1000;
        uVar8 = 0x100;
        uVar10 = 0x200;
        uVar6 = 0xff;
        *(undefined4 *)(param_1 + 0x5a8) = 0;
      }
      else if (((*(ulong *)(param_1 + 0x648) & 1) == 0) || ((uVar11 & 0xfc0fe000) == 0)) {
        uVar10 = uVar11 & 0x200;
        uVar8 = uVar11 & 0x100;
        uVar9 = uVar11 & 0x1000;
        uVar6 = (undefined1)(uVar11 >> 0x18);
      }
      else {
        do {
          uVar11 = *(uint *)(*(long *)(param_1 + 0x230) + 0x48);
          DataSynchronizationBarrier(3,1,0);
        } while ((uVar11 & 0xfc0fe000) != 0);
        uVar10 = uVar11 & 0x200;
        uVar8 = uVar11 & 0x100;
        uVar9 = uVar11 & 0x1000;
        uVar6 = (undefined1)(uVar11 >> 0x18);
      }
      *(undefined1 *)((long)param_5 + 5) = uVar6;
      *(undefined1 *)((long)param_5 + 6) = 0;
      *(undefined1 *)((long)param_5 + 1) = 0x29;
      *(char *)((long)param_5 + 2) = (char)*(undefined4 *)(param_1 + 0x5ac);
      iVar12 = *(int *)(param_1 + 0x5ac);
      iVar2 = iVar12 + 7;
      if (-1 < iVar12) {
        iVar2 = iVar12;
      }
      uVar3 = (ushort)(uVar10 != 0) << 1;
      *(char *)param_5 = (char)(iVar2 >> 3) * '\x02' + '\t';
      uVar7 = uVar3 | 1;
      if (uVar8 == 0) {
        uVar7 = uVar3;
      }
      if (uVar9 == 0) {
        if ((uVar11 >> 0xb & 1) != 0) {
          uVar7 = uVar7 | 8;
        }
      }
      else {
        uVar7 = uVar7 | 0x10;
      }
      *(ushort *)((long)param_5 + 3) = uVar7;
      uVar5 = *(undefined4 *)(*(long *)(param_1 + 0x230) + 0x4c);
      DataSynchronizationBarrier(3,1,0);
      *(undefined4 *)((long)param_5 + 7) = 0xffffffff;
      *(char *)((long)param_5 + 7) = (char)uVar5;
      if (*(int *)(param_1 + 0x5ac) < 8) {
        *(undefined1 *)(param_5 + 2) = 0xff;
        return 0;
      }
      *(undefined1 *)((long)param_5 + 9) = 0xff;
      *(char *)(param_5 + 2) = (char)((uint)uVar5 >> 8);
      return 0;
    }
    if (param_2 == 0xa300) {
      if ((param_4 != 0) && ((int)(uint)param_4 <= iVar2)) {
        uVar11 = *(uint *)(*(long *)(param_1 + 0x230) + ((ulong)(ushort)(param_4 - 1) + 0x10) * 4 +
                          0x14);
        DataSynchronizationBarrier(3,1,0);
        if (uVar11 == 0xffffffff) {
          *(undefined4 *)(param_1 + 0x5a8) = 0;
          *param_5 = 0xffffffff;
          return 0;
        }
        if (((*(ulong *)(param_1 + 0x648) & 1) != 0) && ((uVar11 & 0xffe0fce0) != 0)) {
          do {
            uVar11 = *(uint *)(*(long *)(param_1 + 0x230) +
                               ((ulong)(ushort)(param_4 - 1) + 0x10) * 4 + 0x14);
            DataSynchronizationBarrier(3,1,0);
          } while ((uVar11 & 0xffe0fce0) != 0);
        }
        *param_5 = uVar11;
        return 0;
      }
    }
    else if (param_2 == 0xa000) {
      DataSynchronizationBarrier(3,1,0);
      *param_5 = *(uint *)(*(long *)(param_1 + 0x230) + 0x50) & 0x7fff7fff;
      return 0;
    }
  }
LAB_00100c40:
  return 0xffffffe0;
}

