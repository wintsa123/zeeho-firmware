// 功能：功能未能确认；可见对 feraiseexcept 的调用。
// rea decompile_all
// name: ufromfpl
// address: 0x122510
// body: available
// range: 0x122510-0x1227a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x1aef80 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong ufromfpl(undefined1 param_1 [16],int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  bool bVar5;
  undefined *puVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  bool bVar10;
  uint uVar11;
  int iVar12;
  ulong uVar13;
  
  uVar13 = param_1._8_8_;
  uVar8 = param_1._0_8_;
  if (param_3 < 0x41) {
    if (param_3 == 0) goto LAB_00122538;
  }
  else {
    param_3 = 0x40;
  }
  if ((uVar13 & 0x7fffffffffffffff) == 0 && uVar8 == 0) {
    return 0;
  }
  uVar11 = (uint)(ushort)((uVar13 & 0x7fffffffffffffff) >> 0x30);
  iVar1 = uVar11 - 0x3fff;
  if ((long)uVar13 < 0) {
    iVar12 = -1;
    if (-1 < iVar1) {
LAB_00122538:
      feraiseexcept(1);
      puVar6 = PTR_001aef80;
      lVar4 = tpidr_el0;
      *(undefined4 *)(puVar6 + lVar4) = 0x21;
      return 0;
    }
  }
  else {
    iVar12 = param_3 - 1;
    if (iVar12 < iVar1) goto LAB_00122690;
  }
  if (iVar1 < -1) {
    if (param_2 == 1) {
      bVar5 = false;
      uVar8 = 0;
      bVar10 = true;
      goto LAB_00122770;
    }
    if (param_2 < 2) {
      if (param_2 == 0) {
        bVar10 = true;
        bVar5 = false;
        uVar8 = 0;
        goto LAB_00122724;
      }
LAB_00122790:
      uVar9 = 0;
      goto joined_r0x0012275c;
    }
    if ((param_2 != 3) && (param_2 != 4)) goto LAB_00122790;
    if ((long)uVar13 < 0) {
      return 0;
    }
    uVar8 = 0;
    if (iVar12 != 0x3f) {
      return 0;
    }
  }
  else {
    uVar2 = 0x70 - iVar1;
    uVar9 = uVar13 & 0xffffffffffff | 0x1000000000000;
    if ((int)uVar2 < 0x41) {
      uVar7 = 1L << ((ulong)(0x6f - iVar1) & 0x3f);
      uVar3 = uVar7 & uVar8;
      uVar7 = uVar7 - 1 & uVar8;
      uVar9 = uVar9 << ((ulong)(uVar11 - 0x402f) & 0x3f);
      uVar8 = uVar9 | uVar8 >> ((ulong)uVar2 & 0x3f);
      if (uVar2 == 0x40) {
        uVar8 = uVar9;
      }
    }
    else {
      uVar7 = 1L << ((ulong)(0x2f - iVar1) & 0x3f);
      uVar3 = uVar9 & uVar7;
      uVar7 = uVar7 - 1 & uVar9 | uVar8;
      uVar8 = uVar9 >> ((ulong)(0x30 - iVar1) & 0x3f);
    }
    bVar5 = uVar3 != 0;
    bVar10 = uVar7 != 0;
    if (param_2 == 1) {
LAB_00122770:
      if ((long)uVar13 < 0) {
        if (bVar5 || bVar10) {
          uVar8 = uVar8 + 1;
        }
        goto LAB_00122624;
      }
    }
    else {
      uVar9 = uVar8;
      if (param_2 < 2) {
        if (param_2 == 0) {
LAB_00122724:
          if ((long)uVar13 < 0) goto LAB_00122624;
          if (bVar5 || bVar10) {
            uVar8 = uVar8 + 1;
          }
          goto LAB_00122734;
        }
      }
      else if (param_2 == 3) {
        uVar9 = uVar8 + bVar5;
      }
      else if ((param_2 == 4) && (uVar9 = uVar8 + (uVar8 & 1 | (ulong)bVar10), !bVar5)) {
        uVar9 = uVar8;
      }
joined_r0x0012275c:
      uVar8 = uVar9;
      if ((long)uVar13 < 0) {
LAB_00122624:
        if (uVar8 == 0) {
          return 0;
        }
        feraiseexcept(1);
        puVar6 = PTR_001aef80;
        lVar4 = tpidr_el0;
        *(undefined4 *)(puVar6 + lVar4) = 0x21;
        return 0;
      }
    }
LAB_00122734:
    if (iVar12 != 0x3f) {
      if (1L << ((ulong)(iVar12 + 1) & 0x3f) != uVar8) {
        return uVar8;
      }
      goto LAB_00122690;
    }
  }
  if (iVar1 != 0x3f || uVar8 != 0) {
    return uVar8;
  }
LAB_00122690:
  feraiseexcept(1);
  puVar6 = PTR_001aef80;
  lVar4 = tpidr_el0;
  *(undefined4 *)(puVar6 + lVar4) = 0x21;
  if (param_3 == 0x40) {
    uVar8 = 0xffffffffffffffff;
  }
  else {
    uVar8 = (1L << ((ulong)param_3 & 0x3f)) - 1;
  }
  return uVar8;
}

