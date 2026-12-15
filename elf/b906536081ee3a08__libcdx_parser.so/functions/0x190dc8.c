// 功能：功能未能确认。
// rea decompile_all
// name: inflate_table
// address: 0x190dc8
// body: available
// range: 0x190dc8-0x1917d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int inflate_table(codetype type,ushort *lens,uint codes,code **table,uint *bits,ushort *work)

{
  uint uVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  code *pcVar5;
  ushort *work_local;
  uint *bits_local;
  code **table_local;
  ushort *lens_local;
  uint codes_local;
  codetype type_local;
  ushort offs [16];
  ushort count [16];
  code thish;
  uint mask;
  int end;
  ushort *extra;
  ushort *base;
  code *next;
  uint low;
  uint fill;
  uint incr;
  uint huff;
  uint used;
  int left;
  uint drop;
  uint curr;
  uint root;
  uint max;
  uint min;
  uint sym;
  uint len;
  
  for (len = 0; len < 0x10; len = len + 1) {
    count[len] = 0;
  }
  for (sym = 0; sym < codes; sym = sym + 1) {
    count[(int)(uint)lens[sym]] = count[(int)(uint)lens[sym]] + 1;
  }
  root = *bits;
  for (max = 0xf; (max != 0 && (count[max] == 0)); max = max - 1) {
  }
  if (max < root) {
    root = max;
  }
  if (max == 0) {
    pcVar5 = *table;
    *table = pcVar5 + 1;
    pcVar5->op = '@';
    pcVar5->bits = '\x01';
    pcVar5->val = 0;
    pcVar5 = *table;
    *table = pcVar5 + 1;
    pcVar5->op = '@';
    pcVar5->bits = '\x01';
    pcVar5->val = 0;
    *bits = 1;
    iVar4 = 0;
  }
  else {
    for (min = 1; (min < 0x10 && (count[min] == 0)); min = min + 1) {
    }
    if (root < min) {
      root = min;
    }
    left = 1;
    for (len = 1; len < 0x10; len = len + 1) {
      left = left * 2 - (uint)count[len];
      if (left < 0) {
        return -1;
      }
    }
    if ((left < 1) || ((type != CODES && (codes - count[0] == 1)))) {
      offs[1] = 0;
      for (len = 1; len < 0xf; len = len + 1) {
        offs[len + 1] = offs[len] + count[len];
      }
      for (sym = 0; sym < codes; sym = sym + 1) {
        if (lens[sym] != 0) {
          uVar2 = offs[(int)(uint)lens[sym]];
          offs[(int)(uint)lens[sym]] = uVar2 + 1;
          work[uVar2] = (ushort)sym;
        }
      }
      if (type == CODES) {
        end = 0x13;
        extra = work;
        base = work;
      }
      else if (type == LENS) {
        base = (ushort *)((long)&flvParserOps.seekTo + 6);
        extra = (ushort *)&DAT_0020cdb6;
        end = 0x100;
      }
      else {
        base = z_dbase;
        extra = z_dext;
        end = -1;
      }
      huff = 0;
      sym = 0;
      len = min;
      next = *table;
      curr = root;
      drop = 0;
      low = 0xffffffff;
      used = 1 << (ulong)(root & 0x1f);
      uVar3 = used - 1;
      if ((type == LENS) && (0x505 < used)) {
        iVar4 = 1;
      }
      else {
        while( true ) {
          do {
            thish.bits = (char)len - (char)drop;
            if ((int)(uint)work[sym] < end) {
              thish = (code)((uint)CONCAT21(work[sym],thish.bits) << 8);
            }
            else {
              thish.val = 0;
              if (end < (int)(uint)work[sym]) {
                thish.op = (char)extra[work[sym]];
                thish.val = base[work[sym]];
              }
              else {
                thish.op = '`';
              }
            }
            fill = 1 << (ulong)(curr & 0x1f);
            do {
              fill = fill - (1 << (ulong)(len - drop & 0x1f));
              next[(huff >> (ulong)(drop & 0x1f)) + fill] = thish;
            } while (fill != 0);
            for (incr = 1 << (ulong)(len - 1 & 0x1f); (huff & incr) != 0; incr = incr >> 1) {
            }
            if (incr == 0) {
              huff = 0;
            }
            else {
              huff = (huff & incr - 1) + incr;
            }
            sym = sym + 1;
            count[len] = count[len] - 1;
            if (count[len] == 0) {
              if (len == max) {
                thish.bits = (char)len - (char)drop;
                thish.op = '@';
                thish.val = 0;
                while (huff != 0) {
                  if ((drop != 0) && (low != (huff & uVar3))) {
                    drop = 0;
                    len = root;
                    next = *table;
                    thish.bits = (uchar)root;
                    thish.val = 0;
                  }
                  next[huff >> (ulong)(drop & 0x1f)] = thish;
                  for (incr = 1 << (ulong)(len - 1 & 0x1f); (huff & incr) != 0; incr = incr >> 1) {
                  }
                  if (incr == 0) {
                    huff = 0;
                  }
                  else {
                    huff = (huff & incr - 1) + incr;
                  }
                }
                *table = *table + used;
                *bits = root;
                return 0;
              }
              len = (uint)lens[work[sym]];
            }
          } while ((len <= root) || (low == (huff & uVar3)));
          if (drop == 0) {
            drop = root;
          }
          next = next + (uint)(1 << (ulong)(curr & 0x1f));
          curr = len - drop;
          for (left = 1 << (ulong)(curr & 0x1f);
              (curr + drop < max && (uVar1 = curr + drop, 0 < (int)(left - (uint)count[uVar1])));
              left = (left - (uint)count[uVar1]) * 2) {
            curr = curr + 1;
          }
          used = used + (1 << (ulong)(curr & 0x1f));
          if ((type == LENS) && (0x505 < used)) break;
          low = huff & uVar3;
          (*table)[low].op = (uchar)curr;
          (*table)[low].bits = (uchar)root;
          (*table)[low].val = (ushort)((long)next - (long)*table >> 2);
        }
        iVar4 = 1;
      }
    }
    else {
      iVar4 = -1;
    }
  }
  return iVar4;
}

