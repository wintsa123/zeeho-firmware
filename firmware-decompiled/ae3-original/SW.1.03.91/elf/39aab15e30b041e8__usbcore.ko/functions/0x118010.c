// 功能：功能未能确认；可见对 _mcount、CARRY8 的调用。
// rea decompile_all
// name: FUN_00118010
// address: 0x118010
// body: available
// range: 0x118010-0x11821b inclusive
// range: 0x118220-0x1182df inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00118010(long param_1,undefined4 *param_2)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  bool bVar8;
  int iVar9;
  int *piVar11;
  int *piVar10;
  ulong uVar12;
  undefined4 *puVar13;
  uint uVar14;
  
  _mcount();
  lVar5 = *(long *)(param_1 + 0x38);
  lVar6 = *(long *)(param_1 + 0x40);
  if (0 < *(int *)(lVar6 + 0xa4)) {
    *(undefined4 *)(lVar6 + 0x8c) = 0;
    iVar9 = 0;
    piVar10 = (int *)(lVar6 + 200);
    do {
      piVar11 = piVar10 + 4;
      iVar9 = iVar9 + *piVar10;
      piVar10 = piVar11;
    } while ((int *)(lVar6 + (ulong)(*(int *)(lVar6 + 0xa4) - 1) * 0x10 + 0xd8) != piVar11);
    *(int *)(lVar6 + 0x8c) = iVar9;
  }
  if (((*(long *)(param_1 + 0x30) == 0) || (*(int *)(lVar6 + 0x8c) == 0)) ||
     (iVar9 = FUN_00117bf0(*(long *)(param_1 + 0x30),lVar6), iVar9 == 0)) {
    lVar7 = sp_el0;
    puVar13 = (undefined4 *)(lVar5 + 4);
    bVar8 = (undefined4 *)0xfffffffffffffffb < puVar13;
    uVar12 = lVar5 + 8;
    uVar1 = 0;
    if (!bVar8 || uVar12 == 0) {
      uVar1 = *(ulong *)(lVar7 + 8);
    }
    if (bVar8) {
      uVar12 = 0xffffffffffffffff;
    }
    if (!CARRY8(uVar12,~uVar1) && !CARRY8(uVar12 + ~uVar1,(ulong)bVar8) || uVar12 == uVar1 + !bVar8)
    {
      if (((ulong)puVar13 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
        puVar13 = (undefined4 *)0x0;
      }
      *puVar13 = *(undefined4 *)(param_1 + 0x54);
      puVar13 = (undefined4 *)(lVar5 + 0x14);
      bVar8 = (undefined4 *)0xfffffffffffffffb < puVar13;
      uVar12 = lVar5 + 0x18;
      uVar1 = 0;
      if (!bVar8 || uVar12 == 0) {
        uVar1 = *(ulong *)(lVar7 + 8);
      }
      if (bVar8) {
        uVar12 = 0xffffffffffffffff;
      }
      if (!CARRY8(uVar12,~uVar1) && !CARRY8(uVar12 + ~uVar1,(ulong)bVar8) ||
          uVar12 == uVar1 + !bVar8) {
        if (((ulong)puVar13 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
          puVar13 = (undefined4 *)0x0;
        }
        *puVar13 = *(undefined4 *)(lVar6 + 0x8c);
        puVar13 = (undefined4 *)(lVar5 + 0x20);
        bVar8 = (undefined4 *)0xfffffffffffffffb < puVar13;
        uVar12 = lVar5 + 0x24;
        uVar1 = 0;
        if (!bVar8 || uVar12 == 0) {
          uVar1 = *(ulong *)(lVar7 + 8);
        }
        if (bVar8) {
          uVar12 = 0xffffffffffffffff;
        }
        if (!CARRY8(uVar12,~uVar1) && !CARRY8(uVar12 + ~uVar1,(ulong)bVar8) ||
            uVar12 == uVar1 + !bVar8) {
          if (((ulong)puVar13 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar13 = (undefined4 *)0x0;
          }
          *puVar13 = *(undefined4 *)(lVar6 + 0xac);
          if (((*(byte *)(*(long *)(lVar6 + 0x50) + 3) & 3) == 1) && (*(int *)(lVar6 + 0xa4) != 0))
          {
            puVar13 = (undefined4 *)(lVar5 + 0x30);
            bVar8 = (undefined4 *)0xfffffffffffffffb < puVar13;
            uVar12 = lVar5 + 0x34;
            uVar1 = 0;
            if (!bVar8 || uVar12 == 0) {
              uVar1 = *(ulong *)(lVar7 + 8);
            }
            if (bVar8) {
              uVar12 = 0xffffffffffffffff;
            }
            if (!CARRY8(uVar12,~uVar1) && !CARRY8(uVar12 + ~uVar1,(ulong)bVar8) ||
                uVar12 == uVar1 + !bVar8) {
              uVar14 = 0;
              uVar12 = 0;
              do {
                if (((ulong)puVar13 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
                  puVar13 = (undefined4 *)0x0;
                }
                lVar2 = lVar6 + uVar12 * 0x10;
                *puVar13 = *(undefined4 *)(lVar2 + 200);
                lVar3 = lVar5 + uVar12 * 0xc;
                puVar13 = (undefined4 *)(lVar3 + 0x34);
                bVar8 = (undefined4 *)0xfffffffffffffffb < puVar13;
                uVar12 = lVar3 + 0x38;
                uVar1 = 0;
                if (!bVar8 || uVar12 == 0) {
                  uVar1 = *(ulong *)(lVar7 + 8);
                }
                if (bVar8) {
                  uVar12 = 0xffffffffffffffff;
                }
                if ((CARRY8(uVar12,~uVar1) || CARRY8(uVar12 + ~uVar1,(ulong)bVar8)) &&
                    uVar12 != uVar1 + !bVar8) {
                  return 0xfffffff2;
                }
                if (((ulong)puVar13 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
                  puVar13 = (undefined4 *)0x0;
                }
                *puVar13 = *(undefined4 *)(lVar2 + 0xcc);
                uVar14 = uVar14 + 1;
                uVar12 = (ulong)uVar14;
                lVar2 = lVar5 + uVar12 * 0xc;
                if (*(uint *)(lVar6 + 0xa4) <= uVar14) goto LAB_00118174;
                puVar13 = (undefined4 *)(lVar2 + 0x30);
                bVar8 = (undefined4 *)0xfffffffffffffffb < puVar13;
                uVar1 = lVar2 + 0x34;
                uVar4 = 0;
                if (!bVar8 || uVar1 == 0) {
                  uVar4 = *(ulong *)(lVar7 + 8);
                }
                if (bVar8) {
                  uVar1 = 0xffffffffffffffff;
                }
              } while (!CARRY8(uVar1,~uVar4) && !CARRY8(uVar1 + ~uVar4,(ulong)bVar8) ||
                       uVar1 == uVar4 + !bVar8);
            }
          }
          else {
LAB_00118174:
            lVar6 = sp_el0;
            bVar8 = (undefined4 *)0xfffffffffffffffb < param_2;
            puVar13 = param_2 + 1;
            uVar12 = 0;
            if (!bVar8 || puVar13 == (undefined4 *)0x0) {
              uVar12 = *(ulong *)(lVar6 + 8);
            }
            if (bVar8) {
              puVar13 = (undefined4 *)0xffffffffffffffff;
            }
            if (!CARRY8((ulong)puVar13,~uVar12) && !CARRY8((long)puVar13 + ~uVar12,(ulong)bVar8) ||
                puVar13 == (undefined4 *)(uVar12 + !bVar8)) {
              if (((ulong)param_2 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
                param_2 = (undefined4 *)0x0;
              }
              *param_2 = (int)lVar5;
              return 0;
            }
          }
        }
      }
    }
  }
  return 0xfffffff2;
}

