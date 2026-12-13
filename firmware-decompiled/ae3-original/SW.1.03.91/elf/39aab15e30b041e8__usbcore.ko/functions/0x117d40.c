// 功能：功能未能确认；可见对 _mcount、CARRY8 的调用。
// rea decompile_all
// name: FUN_00117d40
// address: 0x117d40
// body: available
// range: 0x117d40-0x117f4b inclusive
// range: 0x117f50-0x11800f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00117d40(long param_1,long *param_2)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  bool bVar9;
  int iVar10;
  int *piVar12;
  int *piVar11;
  ulong uVar13;
  undefined4 *puVar14;
  uint uVar15;
  
  _mcount();
  lVar6 = *(long *)(param_1 + 0x38);
  lVar7 = *(long *)(param_1 + 0x40);
  if (0 < *(int *)(lVar7 + 0xa4)) {
    *(undefined4 *)(lVar7 + 0x8c) = 0;
    iVar10 = 0;
    piVar11 = (int *)(lVar7 + 200);
    do {
      piVar12 = piVar11 + 4;
      iVar10 = iVar10 + *piVar11;
      piVar11 = piVar12;
    } while ((int *)(lVar7 + (ulong)(*(int *)(lVar7 + 0xa4) - 1) * 0x10 + 0xd8) != piVar12);
    *(int *)(lVar7 + 0x8c) = iVar10;
  }
  if (((*(long *)(param_1 + 0x30) == 0) || (*(int *)(lVar7 + 0x8c) == 0)) ||
     (iVar10 = FUN_00117bf0(*(long *)(param_1 + 0x30),lVar7), iVar10 == 0)) {
    lVar8 = sp_el0;
    puVar14 = (undefined4 *)(lVar6 + 4);
    bVar9 = (undefined4 *)0xfffffffffffffffb < puVar14;
    uVar13 = lVar6 + 8;
    uVar1 = 0;
    if (!bVar9 || uVar13 == 0) {
      uVar1 = *(ulong *)(lVar8 + 8);
    }
    if (bVar9) {
      uVar13 = 0xffffffffffffffff;
    }
    if (!CARRY8(uVar13,~uVar1) && !CARRY8(uVar13 + ~uVar1,(ulong)bVar9) || uVar13 == uVar1 + !bVar9)
    {
      if (((ulong)puVar14 & (*(ulong *)(lVar8 + 8) ^ 0xffffffffffffffff)) != 0) {
        puVar14 = (undefined4 *)0x0;
      }
      *puVar14 = *(undefined4 *)(param_1 + 0x54);
      puVar14 = (undefined4 *)(lVar6 + 0x1c);
      bVar9 = (undefined4 *)0xfffffffffffffffb < puVar14;
      uVar13 = lVar6 + 0x20;
      uVar1 = 0;
      if (!bVar9 || uVar13 == 0) {
        uVar1 = *(ulong *)(lVar8 + 8);
      }
      if (bVar9) {
        uVar13 = 0xffffffffffffffff;
      }
      if (!CARRY8(uVar13,~uVar1) && !CARRY8(uVar13 + ~uVar1,(ulong)bVar9) ||
          uVar13 == uVar1 + !bVar9) {
        if (((ulong)puVar14 & (*(ulong *)(lVar8 + 8) ^ 0xffffffffffffffff)) != 0) {
          puVar14 = (undefined4 *)0x0;
        }
        *puVar14 = *(undefined4 *)(lVar7 + 0x8c);
        puVar14 = (undefined4 *)(lVar6 + 0x28);
        bVar9 = (undefined4 *)0xfffffffffffffffb < puVar14;
        uVar13 = lVar6 + 0x2c;
        uVar1 = 0;
        if (!bVar9 || uVar13 == 0) {
          uVar1 = *(ulong *)(lVar8 + 8);
        }
        if (bVar9) {
          uVar13 = 0xffffffffffffffff;
        }
        if (!CARRY8(uVar13,~uVar1) && !CARRY8(uVar13 + ~uVar1,(ulong)bVar9) ||
            uVar13 == uVar1 + !bVar9) {
          if (((ulong)puVar14 & (*(ulong *)(lVar8 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar14 = (undefined4 *)0x0;
          }
          *puVar14 = *(undefined4 *)(lVar7 + 0xac);
          if (((*(byte *)(*(long *)(lVar7 + 0x50) + 3) & 3) == 1) && (*(int *)(lVar7 + 0xa4) != 0))
          {
            puVar14 = (undefined4 *)(lVar6 + 0x3c);
            bVar9 = (undefined4 *)0xfffffffffffffffb < puVar14;
            uVar13 = lVar6 + 0x40;
            uVar1 = 0;
            if (!bVar9 || uVar13 == 0) {
              uVar1 = *(ulong *)(lVar8 + 8);
            }
            if (bVar9) {
              uVar13 = 0xffffffffffffffff;
            }
            if (!CARRY8(uVar13,~uVar1) && !CARRY8(uVar13 + ~uVar1,(ulong)bVar9) ||
                uVar13 == uVar1 + !bVar9) {
              uVar15 = 0;
              uVar13 = 0;
              do {
                if (((ulong)puVar14 & (*(ulong *)(lVar8 + 8) ^ 0xffffffffffffffff)) != 0) {
                  puVar14 = (undefined4 *)0x0;
                }
                lVar2 = lVar7 + uVar13 * 0x10;
                *puVar14 = *(undefined4 *)(lVar2 + 200);
                lVar3 = lVar6 + uVar13 * 0xc;
                puVar14 = (undefined4 *)(lVar3 + 0x40);
                bVar9 = (undefined4 *)0xfffffffffffffffb < puVar14;
                uVar13 = lVar3 + 0x44;
                uVar1 = 0;
                if (!bVar9 || uVar13 == 0) {
                  uVar1 = *(ulong *)(lVar8 + 8);
                }
                if (bVar9) {
                  uVar13 = 0xffffffffffffffff;
                }
                if ((CARRY8(uVar13,~uVar1) || CARRY8(uVar13 + ~uVar1,(ulong)bVar9)) &&
                    uVar13 != uVar1 + !bVar9) {
                  return 0xfffffff2;
                }
                if (((ulong)puVar14 & (*(ulong *)(lVar8 + 8) ^ 0xffffffffffffffff)) != 0) {
                  puVar14 = (undefined4 *)0x0;
                }
                *puVar14 = *(undefined4 *)(lVar2 + 0xcc);
                uVar15 = uVar15 + 1;
                uVar13 = (ulong)uVar15;
                lVar2 = lVar6 + uVar13 * 0xc;
                if (*(uint *)(lVar7 + 0xa4) <= uVar15) goto LAB_00117ea4;
                puVar14 = (undefined4 *)(lVar2 + 0x3c);
                bVar9 = (undefined4 *)0xfffffffffffffffb < puVar14;
                uVar1 = lVar2 + 0x40;
                uVar4 = 0;
                if (!bVar9 || uVar1 == 0) {
                  uVar4 = *(ulong *)(lVar8 + 8);
                }
                if (bVar9) {
                  uVar1 = 0xffffffffffffffff;
                }
              } while (!CARRY8(uVar1,~uVar4) && !CARRY8(uVar1 + ~uVar4,(ulong)bVar9) ||
                       uVar1 == uVar4 + !bVar9);
            }
          }
          else {
LAB_00117ea4:
            lVar7 = sp_el0;
            bVar9 = (long *)0xfffffffffffffff7 < param_2;
            plVar5 = param_2 + 1;
            uVar13 = 0;
            if (!bVar9 || plVar5 == (long *)0x0) {
              uVar13 = *(ulong *)(lVar7 + 8);
            }
            if (bVar9) {
              plVar5 = (long *)0xffffffffffffffff;
            }
            if (!CARRY8((ulong)plVar5,~uVar13) && !CARRY8((long)plVar5 + ~uVar13,(ulong)bVar9) ||
                plVar5 == (long *)(uVar13 + !bVar9)) {
              if (((ulong)param_2 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
                param_2 = (long *)0x0;
              }
              *param_2 = lVar6;
              return 0;
            }
          }
        }
      }
    }
  }
  return 0xfffffff2;
}

