// 功能：功能未能确认；可见对 ABS 的调用。
// rea decompile_all
// name: expm1f
// address: 0x148920
// body: available
// range: 0x148920-0x148c4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x1aef80 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


float expm1f(float __x)

{
  int iVar1;
  long lVar2;
  undefined *puVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float in_s4;
  
  fVar5 = ABS(__x);
  if ((uint)fVar5 < 0x4195b844) {
    if ((uint)fVar5 < 0x3eb17219) {
      if ((uint)fVar5 < 0x33000000) {
        return __x - ((__x + 1e+30) - (__x + 1e+30));
      }
      uVar4 = 0;
      goto LAB_001489b0;
    }
    if (0x3f851591 < (uint)fVar5) {
      fVar5 = -0.5;
      if (-1 < (int)__x) {
        fVar5 = 0.5;
      }
      goto LAB_00148b1c;
    }
    if ((int)__x < 0) {
      fVar7 = __x + 0.6931381;
      uVar4 = 0xffffffff;
      fVar5 = -9.058001e-06;
    }
    else {
      fVar5 = 9.058001e-06;
      uVar4 = 1;
      fVar7 = __x - 0.6931381;
    }
  }
  else {
    if (0x42b17217 < (uint)fVar5) {
      if (0x7f800000 < (uint)fVar5) {
        return __x + __x;
      }
      if (fVar5 == INFINITY) {
        if ((int)__x < 0) {
          __x = -1.0;
        }
        return __x;
      }
      if (88.72168 < __x) {
        puVar3 = PTR_001aef80;
        lVar2 = tpidr_el0;
        *(undefined4 *)(puVar3 + lVar2) = 0x22;
        return INFINITY;
      }
    }
    if ((int)__x < 0) {
      return -1.0;
    }
    fVar5 = 0.5;
LAB_00148b1c:
    uVar4 = (uint)(fVar5 + __x * 1.442695);
    fVar7 = __x - (float)(int)uVar4 * 0.6931381;
    fVar5 = (float)(int)uVar4 * 9.058001e-06;
  }
  __x = fVar7 - fVar5;
  in_s4 = (fVar7 - __x) - fVar5;
LAB_001489b0:
  fVar7 = __x * __x * 0.5;
  fVar5 = fVar7 * (fVar7 * (fVar7 * (fVar7 * (fVar7 * -2.0109921e-07 + 4.0082177e-06) +
                                    -7.9365076e-05) + 0.0015873016) + -0.033333335) + 1.0;
  fVar6 = 3.0 - fVar5 * __x * 0.5;
  fVar5 = ((fVar5 - fVar6) / (6.0 - fVar6 * __x)) * fVar7;
  if (uVar4 == 0) {
    return __x - (__x * fVar5 - fVar7);
  }
  fVar7 = ((fVar5 - in_s4) * __x - in_s4) - fVar7;
  if (uVar4 == 0xffffffff) {
    return (__x - fVar7) * 0.5 + -0.5;
  }
  if (uVar4 == 1) {
    if (-0.25 <= __x) {
      return (__x - fVar7) * 2.0 + 1.0;
    }
    return (fVar7 - (__x + 0.5)) * -2.0;
  }
  iVar1 = uVar4 * 0x800000;
  if (0x39 < uVar4 + 1) {
    return (float)(iVar1 + (int)(1.0 - (fVar7 - __x))) - 1.0;
  }
  if ((int)uVar4 < 0x17) {
    return (float)(iVar1 + (int)((float)(0x3f800000 - (0x1000000 >> (uVar4 & 0x1f))) - (fVar7 - __x)
                                ));
  }
  return (float)(iVar1 + (int)((__x - (fVar7 + (float)((0x7f - uVar4) * 0x800000))) + 1.0));
}

