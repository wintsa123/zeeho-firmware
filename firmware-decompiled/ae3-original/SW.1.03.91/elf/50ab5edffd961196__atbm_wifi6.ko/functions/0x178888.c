// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock_bh 的调用。
// rea decompile_all
// name: FUN_00178888
// address: 0x178888
// body: available
// range: 0x178888-0x178913 inclusive
// range: 0x178918-0x178a83 inclusive
// range: 0x178a88-0x178a8b inclusive
// range: 0x178a90-0x178b13 inclusive
// range: 0x178b18-0x178b2b inclusive
// range: 0x178b30-0x178b43 inclusive
// range: 0x178b48-0x178bb3 inclusive
// range: 0x178bb8-0x178bbf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_00178888(long param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  long ******pppppplVar4;
  ushort uVar5;
  long ******pppppplVar6;
  short sVar7;
  long *******ppppppplVar8;
  code *pcVar9;
  int iVar10;
  long ******pppppplVar11;
  long lVar12;
  long *******local_30;
  long *******local_28;
  long ******local_20;
  uint local_18;
  int local_14;
  long ******local_8;
  
  lVar3 = param_1 + 0x188;
  pppppplVar4 = (long ******)(param_1 + 0x150);
  _mcount();
  _raw_spin_lock_bh(lVar3);
  iVar10 = *(int *)(param_1 + 400);
  if (iVar10 == 5) {
    if (pppppplVar4 == *(long *******)(param_1 + 0x150)) {
                    /* WARNING: Does not return */
      pcVar9 = (code *)SoftwareBreakpoint(0x800,0x178bb4);
      (*pcVar9)();
    }
    if (param_2 == 1) {
LAB_00178920:
      FUN_00177a38(param_1,param_2);
      do {
        local_30 = (long *******)&local_30;
        local_28 = (long *******)&local_30;
        if (pppppplVar4 != *(long *******)(param_1 + 0x150)) {
          local_30 = (long *******)*pppppplVar4;
          local_28 = *(long ********)(param_1 + 0x158);
          local_30[1] = (long ******)&local_30;
          *local_28 = (long ******)&local_30;
          *(long *******)(param_1 + 0x150) = pppppplVar4;
          *(long *******)(param_1 + 0x158) = pppppplVar4;
        }
        _raw_spin_unlock_bh(lVar3);
        do {
          ppppppplVar8 = local_30;
          lVar12 = *(long *)(param_1 + 8);
          iVar10 = *(int *)((long)local_30 + -0x14);
          do {
            local_14 = 0x1000 - iVar10;
            local_20 = (long ******)((long)ppppppplVar8[-1] + (long)iVar10);
            if (local_14 < 1) {
                    /* WARNING: Does not return */
              pcVar9 = (code *)SoftwareBreakpoint(0x800,0x178a8c);
              (*pcVar9)();
            }
            iVar10 = wsm_get_tx(lVar12,&local_20);
            if (iVar10 < 1) {
              if (*(int *)(ppppppplVar8 + -3) < 1) {
                if (*(int *)(ppppppplVar8 + -3) != 0) {
                    /* WARNING: Does not return */
                  pcVar9 = (code *)SoftwareBreakpoint(0x800,0x178bc0);
                  (*pcVar9)();
                }
                if (*(int *)((long)ppppppplVar8 + -0x14) != 0) {
                    /* WARNING: Does not return */
                  pcVar9 = (code *)SoftwareBreakpoint(0x800,0x178bbc);
                  (*pcVar9)();
                }
                _raw_spin_lock_bh(lVar3);
                if (&local_30 != (long ********)local_30) {
                  pppppplVar11 = *(long *******)(param_1 + 0x150);
                  local_30[1] = pppppplVar4;
                  *(long ********)(param_1 + 0x150) = local_30;
                  *local_28 = pppppplVar11;
                  pppppplVar11[1] = (long *****)local_28;
                  local_30 = (long *******)&local_30;
                  local_28 = (long *******)&local_30;
                }
                FUN_00177a38(param_1,6);
                _raw_spin_unlock_bh(lVar3);
                return 1;
              }
              goto LAB_00178a9c;
            }
            uVar1 = (uint)(byte)(*(ushort *)local_20 >> 8) + (*(ushort *)local_20 & 0xff);
            sVar7 = (short)uVar1;
            if (uVar1 >> 8 == 0) {
              *(short *)((long)local_20 + 2) = sVar7 * 0x100;
            }
            else {
              *(short *)((long)local_20 + 2) = (sVar7 + 1) * 0x100;
            }
            if ((local_18 & 0xff) != 0) {
              local_18 = (local_18 & 0xffffff00) + 0x100;
            }
            uVar1 = local_18;
            uVar5 = *(ushort *)((long)local_20 + 0x1e) & 0x1fff;
            *(ushort *)((long)local_20 + 0x1e) = uVar5;
            *(ushort *)((long)local_20 + 0x1e) = uVar5 | (ushort)(*(int *)(lVar12 + 0x7c0) << 0xd);
            *(uint *)((long)ppppppplVar8 + -0x14) = *(int *)((long)ppppppplVar8 + -0x14) + local_18;
            *(uint *)(lVar12 + 0x7c0) = *(int *)(lVar12 + 0x7c0) + 1U & 7;
            iVar10 = *(int *)(ppppppplVar8 + -2);
            ppppppplVar8[(long)iVar10 + -0x18] = local_20;
            *(uint *)((long)ppppppplVar8 + (long)iVar10 * 4 + -0x110) = uVar1;
            *(int *)(ppppppplVar8 + -2) = iVar10 + 1;
            iVar2 = *(int *)(ppppppplVar8 + -3) + 1;
            *(int *)(ppppppplVar8 + -3) = iVar2;
            if (local_8 != (long ******)0x0) {
              ppppppplVar8[-4] = local_8;
              break;
            }
            if (0x13 < iVar2) goto LAB_00178a9c;
            iVar10 = *(int *)((long)ppppppplVar8 + -0x14);
          } while (iVar10 + 0x800 < 0x1001);
          if (iVar2 == 0) {
                    /* WARNING: Does not return */
            pcVar9 = (code *)SoftwareBreakpoint(0x800,0x178b54);
            (*pcVar9)();
          }
LAB_00178a9c:
          _raw_spin_lock_bh(lVar3);
          pppppplVar11 = *ppppppplVar8;
          pppppplVar6 = ppppppplVar8[1];
          pppppplVar11[1] = (long *****)pppppplVar6;
          *pppppplVar6 = (long *****)pppppplVar11;
          pppppplVar11 = *(long *******)(param_1 + 0x168);
          *(long ********)(param_1 + 0x168) = ppppppplVar8;
          *ppppppplVar8 = (long ******)(param_1 + 0x160);
          ppppppplVar8[1] = pppppplVar11;
          *pppppplVar11 = (long *****)ppppppplVar8;
          if (*(char *)(param_1 + 0x18c) == '\0') {
            FUN_00177848(param_1 + 0xf8);
          }
          _raw_spin_unlock_bh(lVar3);
        } while (&local_30 != (long ********)local_30);
        _raw_spin_lock_bh(lVar3);
        if (pppppplVar4 == *(long *******)(param_1 + 0x150)) {
          FUN_00177a38(param_1,7);
          _raw_spin_unlock_bh(lVar3);
          return 0;
        }
      } while( true );
    }
  }
  else if (iVar10 == 10) {
    printk(&DAT_002c6990,atbm_log);
  }
  else if (iVar10 == 0) {
    if (pppppplVar4 != *(long *******)(param_1 + 0x150)) goto LAB_00178920;
  }
  else {
    FUN_00177a38(param_1,4);
  }
  _raw_spin_unlock_bh(lVar3);
  return 1;
}

