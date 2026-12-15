// 功能：功能未能确认；可见对 _dl_fixup、__assert_fail 的调用。
// rea decompile_all
// name: _dl_profile_fixup
// address: 0x10cd80
// body: available
// range: 0x10cd80-0x10d31f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e69f355e6641520b188f4f7a48eed7a3dde2341dfa81e98b9600782c72bb379b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10d31c to 0x114bc0 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


code * _dl_profile_fixup(long *param_1,ulong param_2,undefined8 param_3,undefined8 param_4,
                        undefined8 *param_5)

{
  long lVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  char cVar7;
  bool bVar8;
  long lVar9;
  long lVar10;
  int *piVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  ulong *puVar15;
  long lVar16;
  undefined8 uVar17;
  long lVar18;
  long lVar19;
  code *pcVar20;
  long lVar21;
  ulong *puVar22;
  uint uVar23;
  long *local_40;
  uint local_24;
  ulong *local_20;
  ulong local_18;
  code *local_10;
  ulong uStack_8;
  
  lVar21 = param_1[0x65];
  if (lVar21 == 0) {
    *param_5 = 0xffffffffffffffff;
    pcVar20 = (code *)_dl_fixup();
    return pcVar20;
  }
  lVar19 = ((param_2 & 0xffffffff) / 0x18) * 0x20;
  lVar1 = lVar21 + lVar19;
  pcVar20 = *(code **)(lVar21 + lVar19);
  if (pcVar20 == (code *)0x0) {
    lVar18 = *(long *)(param_1[0xe] + 8);
    lVar10 = *(long *)(param_1[0xd] + 8);
    uVar12 = *(ulong *)(*(long *)(param_1[0x1f] + 8) + (param_2 & 0xffffffff) + 8);
    uVar13 = uVar12 >> 0x20;
    lVar14 = uVar13 * 0x18;
    local_20 = (ulong *)(lVar14 + lVar18);
    if ((int)uVar12 != 0x402) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("ELFW(R_TYPE)(reloc->r_info) == ELF_MACHINE_JMP_SLOT","dl-runtime.c",0xcb,
                    "_dl_profile_fixup");
    }
    if ((*local_20 & 0x30000000000) == 0) {
      lVar16 = 0;
      if ((param_1[0x39] != 0) &&
         (lVar16 = param_1[0x5c] +
                   (ulong)(*(ushort *)(*(long *)(param_1[0x39] + 8) + uVar13 * 2) & 0x7fff) * 0x18,
         *(int *)(lVar16 + 8) == 0)) {
        lVar16 = 0;
      }
      lVar9 = tpidr_el0;
      uVar17 = 1;
      if (*(int *)(lVar9 + -0x6f0) != 0) {
        *(undefined4 *)(lVar9 + -0x6ec) = 1;
        uVar17 = 5;
        DataMemoryBarrier(2,3);
      }
      local_40 = (long *)_dl_lookup_symbol_x(lVar10 + (ulong)*(uint *)(lVar14 + lVar18),param_1,
                                             &local_20,param_1[0x70],lVar16,1,uVar17,0);
      if (*(int *)(lVar9 + -0x6f0) != 0) {
        piVar11 = (int *)(lVar9 + -0x6ec);
        do {
          iVar4 = *piVar11;
          cVar7 = '\x01';
          bVar8 = (bool)ExclusiveMonitorPass(piVar11,0x10);
          if (bVar8) {
            *piVar11 = 0;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
        if (iVar4 == 2) {
          CallSupervisor(0);
        }
      }
      if (local_20 == (ulong *)0x0) {
        if (DAT_0012bd10 == 0) {
          *(undefined8 *)(lVar21 + lVar19) = 0;
        }
        puVar22 = (ulong *)0xffffffffffffffff;
        goto LAB_0010d1c4;
      }
      lVar10 = 0;
      if (local_40 != (long *)0x0) {
        lVar10 = *local_40;
      }
      pcVar20 = (code *)(lVar10 + local_20[1]);
      if ((*local_20 & 0xf00000000) == 0xa00000000) goto LAB_0010d280;
LAB_0010cecc:
      if (DAT_0012bdd8 != 0) {
        bVar2 = *(byte *)((long)param_1 + 0x315);
        bVar3 = *(byte *)((long)local_40 + 0x315);
        lVar10 = *(long *)(local_40[0xe] + 8);
        *(long **)(lVar1 + 8) = local_40;
        *(int *)(lVar1 + 0x10) = (int)((long)local_20 - lVar10 >> 3) * -0x55555555;
        lVar10 = DAT_0012bdd0;
        if ((bVar2 >> 4 & 1) == 0 && (bVar3 >> 4 & 1) == 0) {
          *(undefined4 *)(lVar1 + 0x14) = 0xffff;
        }
        else {
          local_24 = 0;
          local_18 = *local_20;
          lVar14 = *(long *)(local_40[0xd] + 8);
          uStack_8 = local_20[2];
          *(undefined4 *)(lVar1 + 0x14) = 3;
          uVar23 = 1;
          local_10 = pcVar20;
          while( true ) {
            lVar18 = (ulong)(uVar23 - 1) + 0x46;
            if (((*(uint *)(param_1 + lVar18 * 2 + 2) >> 1 & 1) == 0) ||
               ((*(uint *)(local_40 + lVar18 * 2 + 2) & 1) == 0)) {
              *(uint *)(lVar1 + 0x14) = *(uint *)(lVar1 + 0x14) | 3 << (ulong)((uVar23 & 0xf) << 1);
            }
            else {
              if ((*(code **)(lVar10 + 0x20) != (code *)0x0) &&
                 (pcVar20 = (code *)(**(code **)(lVar10 + 0x20))
                                              (&local_18,*(undefined4 *)(lVar1 + 0x10),
                                               param_1 + lVar18 * 2 + 1,local_40 + lVar18 * 2 + 1,
                                               &local_24,lVar14 + (ulong)(uint)*local_20),
                 local_10 != pcVar20)) {
                local_24 = local_24 | 0x10;
                local_10 = pcVar20;
              }
              *(uint *)(lVar1 + 0x14) =
                   local_24 & 3 & *(uint *)(lVar1 + 0x14) |
                   (local_24 & 3) << (ulong)((uVar23 & 0xf) << 1);
            }
            lVar10 = *(long *)(lVar10 + 0x40);
            if (DAT_0012bdd8 <= uVar23) break;
            uVar23 = uVar23 + 1;
          }
          *(uint *)(lVar1 + 0x18) = local_24;
          pcVar20 = local_10;
        }
      }
    }
    else {
      pcVar20 = (code *)(*param_1 + local_20[1]);
      local_40 = param_1;
      if ((*local_20 & 0xf00000000) != 0xa00000000) goto LAB_0010cecc;
LAB_0010d280:
      pcVar20 = (code *)(*pcVar20)(DAT_0012bd20);
      if (local_20 != (ulong *)0x0) goto LAB_0010cecc;
    }
    if (DAT_0012bd10 == 0) {
      *(code **)(lVar21 + lVar19) = pcVar20;
    }
    puVar22 = (ulong *)0xffffffffffffffff;
    if (pcVar20 == (code *)0x0) goto LAB_0010d1c4;
  }
  puVar22 = (ulong *)0xffffffffffffffff;
  if (DAT_0012bdd8 != 0) {
    uVar23 = *(uint *)(lVar1 + 0x14) & 1;
    if ((*(uint *)(lVar1 + 0x14) & 1) == 0) {
      local_24 = *(uint *)(lVar1 + 0x18);
      lVar19 = *(long *)(*(long *)(*(long *)(lVar1 + 8) + 0x68) + 8);
      puVar15 = (ulong *)(*(long *)(*(long *)(*(long *)(lVar1 + 8) + 0x70) + 8) +
                         (ulong)*(uint *)(lVar1 + 0x10) * 0x18);
      local_18 = *puVar15;
      uVar12 = local_18 & 0xffffffff;
      uStack_8 = puVar15[2];
      lVar21 = DAT_0012bdd0;
      local_10 = pcVar20;
      do {
        uVar13 = (ulong)uVar23;
        uVar23 = uVar23 + 1;
        if (*(code **)(lVar21 + 0x28) != (code *)0x0) {
          uVar5 = uVar23 * 2;
          if ((1 << (ulong)(uVar5 & 0x1f) & *(uint *)(lVar1 + 0x14)) == 0) {
            local_20 = (ulong *)0xffffffffffffffff;
            pcVar20 = (code *)(**(code **)(lVar21 + 0x28))
                                        (&local_18,*(undefined4 *)(lVar1 + 0x10),
                                         param_1 + uVar13 * 2 + 0x8d,
                                         *(long *)(lVar1 + 8) + uVar13 * 0x10 + 0x468,param_4,
                                         &local_24,uVar12 + lVar19,&local_20);
            if (local_10 != pcVar20) {
              local_24 = local_24 | 0x10;
              local_10 = pcVar20;
            }
            uVar6 = (local_24 & 3) << (ulong)(uVar5 & 0x1f) | *(uint *)(lVar1 + 0x14);
            *(uint *)(lVar1 + 0x14) = uVar6;
            if ((((2 << (ulong)(uVar5 & 0x1f) & uVar6) == 0) &&
                (local_20 != (ulong *)0xffffffffffffffff)) &&
               (puVar22 != (ulong *)0xfffffffffffffffe)) {
              if (puVar22 == (ulong *)0xffffffffffffffff) {
                puVar22 = local_20;
              }
              else {
                puVar15 = puVar22;
                if ((long)puVar22 < (long)local_20) {
                  puVar15 = local_20;
                }
                if (puVar22 == local_20) {
                  puVar15 = puVar22;
                }
                puVar22 = puVar15;
              }
            }
          }
        }
        lVar21 = *(long *)(lVar21 + 0x40);
      } while (uVar23 < DAT_0012bdd8);
      pcVar20 = local_10;
    }
  }
LAB_0010d1c4:
  *param_5 = puVar22;
  _dl_mcount(param_3,pcVar20);
  return pcVar20;
}

