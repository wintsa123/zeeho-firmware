// 功能：功能未能确认；可见对 _mcount、CARRY8 的调用。
// rea decompile_all
// name: FUN_001194d0
// address: 0x1194d0
// body: available
// range: 0x1194d0-0x11964b inclusive
// range: 0x119650-0x1196db inclusive
// range: 0x1196e0-0x119753 inclusive
// range: 0x119758-0x1197ab inclusive
// range: 0x1197b0-0x1197eb inclusive
// range: 0x1197f0-0x11981b inclusive
// range: 0x119820-0x11987b inclusive
// range: 0x119880-0x1198a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001194d0(long param_1,ulong param_2)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  uint uVar8;
  int *piVar9;
  ulong uVar10;
  uint local_1c;
  uint local_18;
  uint local_14;
  undefined4 local_10;
  ulong local_8;
  
  _mcount();
  lVar4 = sp_el0;
  bVar2 = 0xffffffffffffffe7 < param_2;
  uVar5 = param_2 + 0x18;
  uVar10 = 0;
  if (!bVar2 || uVar5 == 0) {
    uVar10 = *(ulong *)(lVar4 + 8);
  }
  if (bVar2) {
    uVar5 = 0xffffffffffffffff;
  }
  if (!CARRY8(uVar5,~uVar10) && !CARRY8(uVar5 + ~uVar10,(ulong)bVar2) || uVar5 == uVar10 + !bVar2) {
    piVar9 = *(int **)(param_1 + 0x10);
    lVar4 = __arch_copy_from_user(&local_18,param_2,0x18);
    if (lVar4 == 0) {
      uVar5 = FUN_00118a18(*(long *)(param_1 + 0x10) + 0x370,local_18);
      if ((int)uVar5 < 0) {
        return uVar5;
      }
      uVar5 = FUN_001183a8(param_1,uVar5 & 0xffffffff);
      if ((int)uVar5 != 0) {
        return uVar5;
      }
      if ((local_18 >> 7 & 1) == 0) {
        uVar8 = (local_18 & 0x7f) << 0xf | *piVar9 << 8 | 0xc0000000;
        lVar4 = *(long *)(piVar9 + ((ulong)(uVar8 >> 0xf) & 0xf) * 2 + 0xfe);
      }
      else {
        uVar8 = (local_18 & 0x7f) << 0xf | *piVar9 << 8 | 0xc0000080;
        lVar4 = *(long *)(piVar9 + ((ulong)(uVar8 >> 0xf) & 0xf) * 2 + 0xde);
      }
      if (lVar4 == 0) {
        return 0xffffffea;
      }
      if (*(short *)(lVar4 + 4) == 0) {
        return 0xffffffea;
      }
      if (0x7fffff3e < local_14) {
        return 0xffffffea;
      }
      uVar10 = (ulong)local_14;
      uVar5 = FUN_00116740(uVar10 + 0xc0);
      if ((int)uVar5 != 0) {
        return uVar5;
      }
      lVar4 = __kmalloc(uVar10,0x24000c0);
      if (lVar4 == 0) {
        uVar5 = 0xfffffff4;
      }
      else {
        if ((local_18 >> 7 & 1) == 0) {
          if (local_14 != 0) {
            lVar7 = sp_el0;
            bVar2 = CARRY8(local_8,uVar10);
            local_8 = local_8 + uVar10;
            uVar5 = 0;
            if (!bVar2 || local_8 == 0) {
              uVar5 = *(ulong *)(lVar7 + 8);
            }
            if (bVar2) {
              local_8 = 0xffffffffffffffff;
            }
            uVar6 = uVar10;
            if (!CARRY8(local_8,~uVar5) && !CARRY8(local_8 + ~uVar5,(ulong)bVar2) ||
                local_8 == uVar5 + !bVar2) {
              uVar6 = __arch_copy_from_user();
            }
            if (uVar6 != 0) {
              uVar5 = 0xfffffff2;
              memset((void *)(lVar4 + (uVar10 - uVar6)),0,uVar6);
              goto LAB_001196a4;
            }
          }
          if (DAT_001288a0 != '\0') {
            FUN_00118f20(piVar9,0,uVar8,local_14,local_10,0,lVar4,local_14);
          }
          mutex_unlock(piVar9 + 0x3e);
          uVar5 = usb_bulk_msg(piVar9,uVar8,lVar4,local_14,&local_1c,local_10);
          uVar5 = uVar5 & 0xffffffff;
          mutex_lock(piVar9 + 0x3e);
          if (DAT_001288a0 != '\0') {
            FUN_00118f20(piVar9,0,uVar8,local_1c,uVar5,1,0,0);
          }
        }
        else {
          if (local_14 != 0) {
            lVar7 = sp_el0;
            bVar2 = CARRY8(local_8,uVar10);
            uVar5 = local_8 + uVar10;
            uVar6 = 0;
            if (!bVar2 || uVar5 == 0) {
              uVar6 = *(ulong *)(lVar7 + 8);
            }
            if (bVar2) {
              uVar5 = 0xffffffffffffffff;
            }
            if ((CARRY8(uVar5,~uVar6) || CARRY8(uVar5 + ~uVar6,(ulong)bVar2)) &&
                uVar5 != uVar6 + !bVar2) {
              uVar5 = 0xffffffea;
              goto LAB_001196a4;
            }
          }
          if (DAT_001288a0 != '\0') {
            FUN_00118f20(piVar9,0,uVar8,local_14,local_10,0,0,0);
          }
          mutex_unlock(piVar9 + 0x3e);
          uVar3 = usb_bulk_msg(piVar9,uVar8,lVar4,local_14,&local_1c,local_10);
          uVar5 = (ulong)uVar3;
          mutex_lock(piVar9 + 0x3e);
          if (DAT_001288a0 != '\0') {
            FUN_00118f20(piVar9,0,uVar8,local_1c,uVar5,1,lVar4);
          }
          if (uVar3 == 0) {
            if (local_1c != 0) {
              lVar7 = sp_el0;
              bVar2 = CARRY8(local_8,(long)(int)local_1c);
              uVar5 = local_8 + (long)(int)local_1c;
              uVar6 = 0;
              if (!bVar2 || uVar5 == 0) {
                uVar6 = *(ulong *)(lVar7 + 8);
              }
              if (bVar2) {
                uVar5 = 0xffffffffffffffff;
              }
              if (((CARRY8(uVar5,~uVar6) || CARRY8(uVar5 + ~uVar6,(ulong)bVar2)) &&
                   uVar5 != uVar6 + !bVar2) ||
                 (lVar7 = __arch_copy_to_user(local_8,lVar4), lVar7 != 0)) {
                uVar5 = 0xfffffff2;
                goto LAB_001196a4;
              }
            }
            uVar5 = (ulong)local_1c;
            goto LAB_001196a4;
          }
        }
        if (-1 < (int)uVar5) {
          uVar5 = (ulong)local_1c;
        }
      }
LAB_001196a4:
      kfree(lVar4);
      Hint_Prefetch(&DAT_00128898,2,0,1);
      do {
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(&DAT_00128898,0x10);
        if (bVar2) {
          cVar1 = ExclusiveMonitorsStatus();
          DAT_00128898 = DAT_00128898 - (uVar10 + 0xc0);
        }
      } while (cVar1 != '\0');
      return uVar5;
    }
  }
  return 0xfffffff2;
}

