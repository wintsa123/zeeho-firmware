// 功能：功能未能确认；可见对 av_gcd 的调用。
// rea decompile_all
// name: av_reduce
// address: 0x1950f8
// body: available
// range: 0x1950f8-0x1953d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int av_reduce(int *dst_num,int *dst_den,longlong num,longlong den,longlong max)

{
  long lVar1;
  long lVar2;
  longlong b;
  ulong uVar3;
  longlong lVar4;
  long lVar5;
  longlong max_local;
  longlong den_local;
  longlong num_local;
  int *dst_den_local;
  int *dst_num_local;
  AVRational a1;
  AVRational a0;
  longlong a2d;
  longlong a2n;
  longlong next_den;
  longlong gcd;
  int sign;
  ulonglong x;
  
  a0.num = 0;
  a0.den = 1;
  a1.num = 1;
  a1.den = 0;
  lVar4 = -num;
  if (-1 < num) {
    lVar4 = num;
  }
  b = -den;
  if (-1 < den) {
    b = den;
  }
  lVar4 = av_gcd(lVar4,b);
  den_local = den;
  num_local = num;
  if (lVar4 != 0) {
    lVar1 = -num;
    if (-1 < num) {
      lVar1 = num;
    }
    num_local = 0;
    if (lVar4 != 0) {
      num_local = lVar1 / lVar4;
    }
    lVar1 = -den;
    if (-1 < den) {
      lVar1 = den;
    }
    den_local = 0;
    if (lVar4 != 0) {
      den_local = lVar1 / lVar4;
    }
  }
  if ((num_local <= max) && (den_local <= max)) {
    den_local = 0;
  }
  do {
    if (den_local == 0) {
LAB_00195390:
      if ((int)((uint)((ulong)num >> 0x20) ^ (uint)((ulong)den >> 0x20)) < 0) {
        a1.num = -a1.num;
      }
      *dst_num = a1.num;
      *dst_den = a1.den;
      return (uint)(den_local == 0);
    }
    x = 0;
    if (den_local != 0) {
      x = num_local / den_local;
    }
    lVar5 = num_local - den_local * x;
    lVar1 = (long)a1.num * x + (long)a0.num;
    lVar2 = (long)a1.den * x + (long)a0.den;
    if ((max < lVar1) || (max < lVar2)) {
      if (a1.num != 0) {
        x = 0;
        if ((long)a1.num != 0) {
          x = (max - a0.num) / (long)a1.num;
        }
      }
      if (a1.den != 0) {
        uVar3 = 0;
        if ((long)a1.den != 0) {
          uVar3 = (ulong)(max - a0.den) / (ulong)(long)a1.den;
        }
        if (uVar3 < x) {
          x = uVar3;
        }
      }
      if (a1.den * num_local < (long)((x * 2 * (long)a1.den + (long)a0.den) * den_local)) {
        a1.num = a1.num * (int)x + a0.num;
        a1.den = a1.den * (int)x + a0.den;
      }
      goto LAB_00195390;
    }
    a0.den = a1.den;
    a0.num = a1.num;
    a1.num = (int)lVar1;
    a1.den = (int)lVar2;
    num_local = den_local;
    den_local = lVar5;
  } while( true );
}

