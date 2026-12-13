// 功能：功能未能确认；可见对 SUB84、NEON_shl 的调用。
// rea decompile_all
// name: expm1
// address: 0x134b78
// body: available
// range: 0x134b78-0x134e97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x1aef80 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


double expm1(double __x)

{
  long lVar1;
  undefined *puVar2;
  uint uVar3;
  double dVar4;
  double dVar5;
  double in_d4;
  double dVar6;
  
  uVar3 = (uint)((ulong)__x >> 0x20) & 0x7fffffff;
  if (uVar3 < 0x4043687a) {
    if (uVar3 < 0x3fd62e43) {
      if (uVar3 < 0x3c900000) {
        return __x - ((__x + 1e+300) - (__x + 1e+300));
      }
      uVar3 = 0;
      goto LAB_00134be0;
    }
    if (0x3ff0a2b1 < uVar3) {
      dVar4 = -0.5;
      if (-1 < (long)__x) {
        dVar4 = 0.5;
      }
      goto LAB_00134dc0;
    }
    if ((long)__x < 0) {
      uVar3 = 0xffffffff;
      dVar4 = -1.9082149292705877e-10;
      dVar5 = __x + 0.6931471803691238;
    }
    else {
      uVar3 = 1;
      dVar4 = 1.9082149292705877e-10;
      dVar5 = __x - 0.6931471803691238;
    }
  }
  else {
    if (0x40862e41 < uVar3) {
      if (0x7fefffff < uVar3) {
        if (((ulong)__x & 0xfffff00000000) != 0 || SUB84(__x,0) != 0) {
          return __x + __x;
        }
        if ((long)__x < 0) {
          __x = -1.0;
        }
        return __x;
      }
      if (709.782712893384 < __x) {
        puVar2 = PTR_001aef80;
        lVar1 = tpidr_el0;
        *(undefined4 *)(puVar2 + lVar1) = 0x22;
        return INFINITY;
      }
    }
    if ((long)__x < 0) {
      return -1.0;
    }
    dVar4 = 0.5;
LAB_00134dc0:
    uVar3 = (uint)(dVar4 + __x * 1.4426950408889634);
    dVar5 = __x - (double)(int)uVar3 * 0.6931471803691238;
    dVar4 = (double)(int)uVar3 * 1.9082149292705877e-10;
  }
  __x = dVar5 - dVar4;
  in_d4 = (dVar5 - __x) - dVar4;
LAB_00134be0:
  dVar5 = __x * __x * 0.5;
  dVar4 = dVar5 * dVar5;
  dVar4 = dVar5 * -0.03333333333333313 + 1.0 +
          (dVar5 * -7.93650757867488e-05 + 0.0015873015872548146) * dVar4 +
          (dVar5 * -2.0109921818362437e-07 + 4.008217827329362e-06) * dVar4 * dVar4;
  dVar6 = 3.0 - dVar4 * __x * 0.5;
  dVar4 = ((dVar4 - dVar6) / (6.0 - dVar6 * __x)) * dVar5;
  if (uVar3 == 0) {
    return __x - (__x * dVar4 - dVar5);
  }
  dVar5 = ((dVar4 - in_d4) * __x - in_d4) - dVar5;
  if (uVar3 == 0xffffffff) {
    return (__x - dVar5) * 0.5 + -0.5;
  }
  if (uVar3 != 1) {
    if (0x39 < uVar3 + 1) {
      dVar4 = 1.0 - (dVar5 - __x);
      return (double)((ulong)dVar4 & 0xffffffff |
                     (ulong)(uVar3 * 0x100000 + (int)((ulong)dVar4 >> 0x20)) << 0x20) - 1.0;
    }
    if ((int)uVar3 < 0x14) {
      dVar4 = (double)NEON_shl((ulong)(0x3ff00000 - (0x200000 >> (uVar3 & 0x1f))),0x20);
      dVar4 = dVar4 - (dVar5 - __x);
    }
    else {
      dVar4 = (double)NEON_shl((ulong)((0x3ff - uVar3) * 0x100000),0x20);
      dVar4 = (__x - (dVar5 + dVar4)) + 1.0;
    }
    return (double)((ulong)dVar4 & 0xffffffff |
                   (ulong)(uVar3 * 0x100000 + (int)((ulong)dVar4 >> 0x20)) << 0x20);
  }
  if (__x < -0.25) {
    return (dVar5 - (__x + 0.5)) * -2.0;
  }
  return (__x - dVar5) * 2.0 + 1.0;
}

