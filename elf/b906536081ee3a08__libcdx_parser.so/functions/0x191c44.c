// 功能：功能未能确认。
// rea decompile_all
// name: inflate_fast
// address: 0x191c44
// body: available
// range: 0x191c44-0x1927ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void inflate_fast(z_stream *strm,uint start)

{
  byte *pbVar1;
  uchar *puVar2;
  uchar *puVar3;
  uchar *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uchar *puVar12;
  uint uVar13;
  int iVar14;
  inflate_state *piVar15;
  code *pcVar16;
  code *pcVar17;
  uint start_local;
  z_stream *strm_local;
  code thish;
  uint dist;
  uint dmask;
  uint lmask;
  code *dcode;
  code *lcode;
  uchar *window;
  uint write;
  uint whave;
  uint wsize;
  uchar *end;
  uchar *beg;
  uchar *last;
  inflate_state *state;
  uchar *from;
  uint len;
  uint op;
  uint bits;
  uint hold;
  uchar *out;
  uchar *in;
  
  piVar15 = strm->state;
  in = strm->next_in + -1;
  puVar2 = in + (strm->avail_in - 5);
  out = strm->next_out + -1;
  uVar6 = strm->avail_out;
  iVar14 = (int)out;
  puVar3 = out + (strm->avail_out - 0x101);
  uVar7 = piVar15->wsize;
  uVar8 = piVar15->whave;
  uVar9 = piVar15->write;
  hold = piVar15->hold;
  bits = piVar15->bits;
  pcVar16 = piVar15->lencode;
  pcVar17 = piVar15->distcode;
  uVar10 = piVar15->lenbits;
  uVar11 = piVar15->distbits;
LAB_00191d80:
  if (bits < 0xf) {
    pbVar1 = in + 1;
    in = in + 2;
    hold = hold + ((uint)*pbVar1 << (ulong)(bits & 0x1f)) + ((uint)*in << (ulong)(bits + 8 & 0x1f));
    bits = bits + 0x10;
  }
  thish = pcVar16[hold & (1 << (ulong)(uVar10 & 0x1f)) - 1U];
  while( true ) {
    hold = hold >> (ulong)((uint)thish >> 8 & 0x1f);
    bits = bits - ((uint)thish >> 8 & 0xff);
    if (thish.op == 0) break;
    if ((thish.op & 0x10) != 0) {
      len = (uint)thish.val;
      uVar5 = thish.op & 0xf;
      if (uVar5 != 0) {
        if (bits < uVar5) {
          in = in + 1;
          hold = hold + ((uint)*in << (ulong)(bits & 0x1f));
          bits = bits + 8;
        }
        len = len + (~(-1 << (ulong)uVar5) & hold);
        hold = hold >> (ulong)uVar5;
        bits = bits - uVar5;
      }
      if (bits < 0xf) {
        pbVar1 = in + 1;
        in = in + 2;
        hold = hold + ((uint)*pbVar1 << (ulong)(bits & 0x1f)) +
               ((uint)*in << (ulong)(bits + 8 & 0x1f));
        bits = bits + 0x10;
      }
      thish = pcVar17[hold & (1 << (ulong)(uVar11 & 0x1f)) - 1U];
      goto LAB_00191fd8;
    }
    if ((thish.op & 0x40) != 0) {
      if ((thish.op & 0x20) == 0) {
        piVar15->mode = BAD;
      }
      else {
        piVar15->mode = TYPE;
      }
      goto LAB_001926cc;
    }
    thish = pcVar16[(uint)thish.val + (~(-1 << (ulong)(thish.op & 0x1f)) & hold)];
  }
  out[1] = (uchar)thish.val;
  puVar4 = out + 1;
  goto LAB_001926ac;
LAB_00191fd8:
  hold = hold >> (ulong)((uint)thish >> 8 & 0x1f);
  uVar5 = bits - ((uint)thish >> 8 & 0xff);
  bits = uVar5;
  if ((thish.op & 0x10) != 0) goto code_r0x00192018;
  if ((thish.op & 0x40) != 0) {
    piVar15->mode = BAD;
    goto LAB_001926cc;
  }
  thish = pcVar17[(uint)thish.val + (~(-1 << (ulong)(thish.op & 0x1f)) & hold)];
  goto LAB_00191fd8;
code_r0x00192018:
  uVar13 = thish.op & 0xf;
  pbVar1 = in;
  if (uVar5 < uVar13) {
    hold = hold + ((uint)in[1] << (ulong)(uVar5 & 0x1f));
    bits = uVar5 + 8;
    pbVar1 = in + 1;
    if (bits < uVar13) {
      hold = hold + ((uint)in[2] << (ulong)(bits & 0x1f));
      bits = uVar5 + 0x10;
      pbVar1 = in + 2;
    }
  }
  in = pbVar1;
  uVar5 = (uint)thish.val + (~(-1 << (ulong)uVar13) & hold);
  hold = hold >> (ulong)uVar13;
  bits = bits - uVar13;
  uVar13 = (int)out - (iVar14 - (start - uVar6));
  if (uVar13 < uVar5) {
    op = uVar5 - uVar13;
    if (uVar8 < op) {
      piVar15->mode = BAD;
LAB_001926cc:
      puVar4 = in + -(ulong)(bits >> 3);
      uVar6 = bits + (bits >> 3) * -8;
      strm->next_in = puVar4 + 1;
      strm->next_out = out + 1;
      if (puVar4 < puVar2) {
        iVar14 = (int)puVar2 - (int)puVar4;
      }
      else {
        iVar14 = -((int)puVar4 - (int)puVar2);
      }
      strm->avail_in = iVar14 + 5;
      if (out < puVar3) {
        iVar14 = (int)puVar3 - (int)out;
      }
      else {
        iVar14 = -((int)out - (int)puVar3);
      }
      strm->avail_out = iVar14 + 0x101;
      piVar15->hold = hold & ~(-1 << (ulong)(uVar6 & 0x1f));
      piVar15->bits = uVar6;
      return;
    }
    if (uVar9 == 0) {
      from = piVar15->window + ((ulong)(uVar7 - op) - 1);
      if (op < len) {
        len = len - op;
        do {
          from = from + 1;
          out = out + 1;
          *out = *from;
          op = op - 1;
        } while (op != 0);
        from = out + -(ulong)uVar5;
      }
    }
    else if (uVar9 < op) {
      from = piVar15->window + ((ulong)((uVar7 + uVar9) - op) - 1);
      op = op - uVar9;
      if (op < len) {
        len = len - op;
        do {
          from = from + 1;
          out = out + 1;
          *out = *from;
          op = op - 1;
        } while (op != 0);
        from = (uchar *)((long)&piVar15->write + 3);
        if (uVar9 < len) {
          len = len - uVar9;
          op = uVar9;
          do {
            from = from + 1;
            out = out + 1;
            *out = *from;
            op = op - 1;
          } while (op != 0);
          from = out + -(ulong)uVar5;
        }
      }
    }
    else {
      from = piVar15->window + ((ulong)(uVar9 - op) - 1);
      if (op < len) {
        len = len - op;
        do {
          from = from + 1;
          out = out + 1;
          *out = *from;
          op = op - 1;
        } while (op != 0);
        from = out + -(ulong)uVar5;
      }
    }
    for (; 2 < len; len = len - 3) {
      out[1] = from[1];
      out[2] = from[2];
      from = from + 3;
      out = out + 3;
      *out = *from;
    }
    puVar4 = out;
    if (len != 0) {
      out[1] = from[1];
      puVar4 = out + 1;
      if (1 < len) {
        out[2] = from[2];
        puVar4 = out + 2;
      }
    }
  }
  else {
    puVar12 = out + -(ulong)uVar5;
    puVar4 = out;
    do {
      out = puVar4;
      from = puVar12;
      out[1] = from[1];
      out[2] = from[2];
      puVar4 = out + 3;
      *puVar4 = from[3];
      len = len - 3;
      puVar12 = from + 3;
    } while (2 < len);
    if (len != 0) {
      out[4] = from[4];
      puVar4 = out + 4;
      if (1 < len) {
        out[5] = from[5];
        puVar4 = out + 5;
      }
    }
  }
LAB_001926ac:
  out = puVar4;
  if ((puVar2 <= in) || (puVar3 <= out)) goto LAB_001926cc;
  goto LAB_00191d80;
}

