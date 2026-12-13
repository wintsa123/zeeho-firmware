// 功能：功能未能确认；可见对 fixedtables、memcpy 的调用。
// rea decompile_all
// name: inflate
// address: 0x1927f0
// body: available
// range: 0x1927f0-0x194663 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int inflate(z_stream *strm,int flush)

{
  uchar *puVar1;
  uint uVar2;
  code cVar3;
  inflate_mode iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  inflate_state *state_00;
  int flush_local;
  z_stream *strm_local;
  code last;
  code thish;
  uint in;
  inflate_state *state;
  int ret;
  uint len;
  uchar *from;
  uint copy;
  uint out;
  uint bits;
  uint hold;
  uint left;
  uint have;
  uchar *put;
  uchar *next;
  
  if ((((strm == (z_stream *)0x0) || (strm->state == (inflate_state *)0x0)) ||
      (strm->next_out == (uchar *)0x0)) ||
     ((strm->next_in == (uchar *)0x0 && (strm->avail_in != 0)))) {
    return -2;
  }
  state_00 = strm->state;
  if (state_00->mode == TYPE) {
    state_00->mode = TYPEDO;
  }
  out = strm->avail_out;
  next = strm->next_in;
  uVar2 = strm->avail_in;
  hold = state_00->hold;
  bits = state_00->bits;
  ret = 0;
  left = out;
  have = uVar2;
  put = strm->next_out;
  do {
    switch(state_00->mode) {
    case HEAD:
      if (state_00->wrap == 0) {
        state_00->mode = TYPEDO;
      }
      else {
        for (; bits < 0x10; bits = bits + 8) {
          if (have == 0) goto LAB_00194448;
          have = have - 1;
          hold = hold + ((uint)*next << (ulong)(bits & 0x1f));
          next = next + 1;
        }
        if (((hold & 0xff) * 0x100 + (hold >> 8)) % 0x1f == 0) {
          if ((hold & 0xf) == 8) {
            hold = hold >> 4;
            bits = bits - 4;
            if (state_00->wbits < (hold & 0xf) + 8) {
              state_00->mode = BAD;
            }
            else {
              state_00->check = 1;
              strm->adler = state_00->check;
              if ((hold & 0x200) == 0) {
                iVar4 = TYPE;
              }
              else {
                iVar4 = DICTID;
              }
              state_00->mode = iVar4;
              hold = 0;
              bits = 0;
            }
          }
          else {
            state_00->mode = BAD;
          }
        }
        else {
          state_00->mode = BAD;
        }
      }
      break;
    case DICTID:
      for (; bits < 0x20; bits = bits + 8) {
        if (have == 0) goto LAB_00194448;
        have = have - 1;
        hold = hold + ((uint)*next << (ulong)(bits & 0x1f));
        next = next + 1;
      }
      state_00->check =
           (hold >> 0x18) + (hold >> 8 & 0xff00) + (hold & 0xff00) * 0x100 + hold * 0x1000000;
      strm->adler = state_00->check;
      hold = 0;
      bits = 0;
      state_00->mode = DICT;
    case DICT:
      if (state_00->havedict == 0) {
        strm->next_out = put;
        strm->avail_out = left;
        strm->next_in = next;
        strm->avail_in = have;
        state_00->hold = hold;
        state_00->bits = bits;
        return 2;
      }
      state_00->check = 1;
      strm->adler = state_00->check;
      state_00->mode = TYPE;
switchD_00192904_caseD_3:
      if (flush == 5) goto LAB_00194448;
switchD_00192904_caseD_4:
      if (state_00->last == 0) {
        for (; bits < 3; bits = bits + 8) {
          if (have == 0) goto LAB_00194448;
          have = have - 1;
          hold = hold + ((uint)*next << (ulong)(bits & 0x1f));
          next = next + 1;
        }
        state_00->last = hold & 1;
        uVar6 = hold >> 1 & 3;
        if (uVar6 == 1) {
          fixedtables(state_00);
          state_00->mode = LEN;
        }
        else if (uVar6 == 0) {
          state_00->mode = STORED;
        }
        else if (uVar6 == 2) {
          state_00->mode = TABLE;
        }
        else if (uVar6 == 3) {
          state_00->mode = BAD;
        }
        hold = hold >> 3;
        bits = bits - 3;
      }
      else {
        hold = hold >> (ulong)(bits & 7);
        bits = bits & 0xfffffff8;
        state_00->mode = CHECK;
      }
      break;
    case TYPE:
      goto switchD_00192904_caseD_3;
    case TYPEDO:
      goto switchD_00192904_caseD_4;
    case STORED:
      hold = hold >> (ulong)(bits & 7);
      for (bits = bits & 0xfffffff8; bits < 0x20; bits = bits + 8) {
        if (have == 0) goto LAB_00194448;
        have = have - 1;
        hold = hold + ((uint)*next << (ulong)(bits & 0x1f));
        next = next + 1;
      }
      if ((hold & 0xffff) == (hold >> 0x10 ^ 0xffff)) {
        state_00->length = hold & 0xffff;
        hold = 0;
        bits = 0;
        state_00->mode = COPY;
        goto switchD_00192904_caseD_6;
      }
      state_00->mode = BAD;
      break;
    case COPY:
switchD_00192904_caseD_6:
      copy = state_00->length;
      if (copy == 0) {
        state_00->mode = TYPE;
      }
      else {
        if (have < copy) {
          copy = have;
        }
        if (left < copy) {
          copy = left;
        }
        if (copy == 0) goto LAB_00194448;
        memcpy(put,next,(ulong)copy);
        have = have - copy;
        next = next + copy;
        left = left - copy;
        put = put + copy;
        state_00->length = state_00->length - copy;
      }
      break;
    case TABLE:
      for (; bits < 0xe; bits = bits + 8) {
        if (have == 0) goto LAB_00194448;
        have = have - 1;
        hold = hold + ((uint)*next << (ulong)(bits & 0x1f));
        next = next + 1;
      }
      state_00->nlen = (hold & 0x1f) + 0x101;
      state_00->ndist = (hold >> 5 & 0x1f) + 1;
      state_00->ncode = (hold >> 10 & 0xf) + 4;
      hold = hold >> 0xe;
      bits = bits - 0xe;
      state_00->have = 0;
      state_00->mode = LENLENS;
    case LENLENS:
      while (state_00->have < state_00->ncode) {
        for (; bits < 3; bits = bits + 8) {
          if (have == 0) goto LAB_00194448;
          have = have - 1;
          hold = hold + ((uint)*next << (ulong)(bits & 0x1f));
          next = next + 1;
        }
        uVar6 = state_00->have;
        state_00->have = uVar6 + 1;
        state_00->lens[(int)z_order[uVar6]] = (ushort)hold & 7;
        hold = hold >> 3;
        bits = bits - 3;
      }
      while (state_00->have < 0x13) {
        uVar6 = state_00->have;
        state_00->have = uVar6 + 1;
        state_00->lens[(int)z_order[uVar6]] = 0;
      }
      state_00->next = state_00->codes;
      state_00->lencode = state_00->next;
      state_00->lenbits = 7;
      ret = inflate_table(CODES,state_00->lens,0x13,&state_00->next,&state_00->lenbits,
                          state_00->work);
      if (ret == 0) {
        state_00->have = 0;
        state_00->mode = CODELENS;
switchD_00192904_caseD_9:
        while (state_00->have < state_00->nlen + state_00->ndist) {
          while( true ) {
            thish.bits = state_00->lencode[~(-1 << (ulong)(state_00->lenbits & 0x1f)) & hold].bits;
            if (thish.bits <= bits) break;
            if (have == 0) goto LAB_00194448;
            have = have - 1;
            hold = hold + ((uint)*next << (ulong)(bits & 0x1f));
            bits = bits + 8;
            next = next + 1;
          }
          thish.val = state_00->lencode[~(-1 << (ulong)(state_00->lenbits & 0x1f)) & hold].val;
          if (thish.val < 0x10) {
            for (; bits < thish.bits; bits = bits + 8) {
              if (have == 0) goto LAB_00194448;
              have = have - 1;
              hold = hold + ((uint)*next << (ulong)(bits & 0x1f));
              next = next + 1;
            }
            hold = hold >> (ulong)(thish.bits & 0x1f);
            bits = bits - thish.bits;
            uVar6 = state_00->have;
            state_00->have = uVar6 + 1;
            state_00->lens[uVar6] = thish.val;
          }
          else {
            if (thish.val == 0x10) {
              for (; bits < thish.bits + 2; bits = bits + 8) {
                if (have == 0) goto LAB_00194448;
                have = have - 1;
                hold = hold + ((uint)*next << (ulong)(bits & 0x1f));
                next = next + 1;
              }
              hold = hold >> (ulong)(thish.bits & 0x1f);
              bits = bits - thish.bits;
              if (state_00->have == 0) {
                state_00->mode = BAD;
                break;
              }
              len._0_2_ = state_00->lens[state_00->have - 1];
              copy = (hold & 3) + 3;
              hold = hold >> 2;
              bits = bits - 2;
            }
            else if (thish.val == 0x11) {
              for (; bits < thish.bits + 3; bits = bits + 8) {
                if (have == 0) goto LAB_00194448;
                have = have - 1;
                hold = hold + ((uint)*next << (ulong)(bits & 0x1f));
                next = next + 1;
              }
              uVar6 = hold >> (ulong)(thish.bits & 0x1f);
              len._0_2_ = 0;
              copy = (uVar6 & 7) + 3;
              hold = uVar6 >> 3;
              bits = (bits - thish.bits) - 3;
            }
            else {
              for (; bits < thish.bits + 7; bits = bits + 8) {
                if (have == 0) goto LAB_00194448;
                have = have - 1;
                hold = hold + ((uint)*next << (ulong)(bits & 0x1f));
                next = next + 1;
              }
              uVar6 = hold >> (ulong)(thish.bits & 0x1f);
              len._0_2_ = 0;
              copy = (uVar6 & 0x7f) + 0xb;
              hold = uVar6 >> 7;
              bits = (bits - thish.bits) - 7;
            }
            if (state_00->nlen + state_00->ndist < state_00->have + copy) {
              state_00->mode = BAD;
              break;
            }
            while (copy != 0) {
              uVar6 = state_00->have;
              state_00->have = uVar6 + 1;
              state_00->lens[uVar6] = (ushort)len;
              copy = copy - 1;
            }
          }
        }
        if (state_00->mode != BAD) {
          state_00->next = state_00->codes;
          state_00->lencode = state_00->next;
          state_00->lenbits = 9;
          ret = inflate_table(LENS,state_00->lens,state_00->nlen,&state_00->next,&state_00->lenbits,
                              state_00->work);
          if (ret == 0) {
            state_00->distcode = state_00->next;
            state_00->distbits = 6;
            ret = inflate_table(DISTS,state_00->lens + state_00->nlen,state_00->ndist,
                                &state_00->next,&state_00->distbits,state_00->work);
            if (ret == 0) {
              state_00->mode = LEN;
switchD_00192904_caseD_a:
              if ((have < 6) || (left < 0x102)) {
                while( true ) {
                  cVar3 = state_00->lencode[~(-1 << (ulong)(state_00->lenbits & 0x1f)) & hold];
                  thish.bits = cVar3.bits;
                  if (thish.bits <= bits) break;
                  if (have == 0) goto LAB_00194448;
                  have = have - 1;
                  hold = hold + ((uint)*next << (ulong)(bits & 0x1f));
                  bits = bits + 8;
                  next = next + 1;
                }
                thish.op = cVar3.op;
                if ((thish.op != '\0') && ((cVar3.op & 0xf0) == 0)) {
                  for (; uVar6 = ~(-1 << (ulong)((uint)thish.bits + (uint)cVar3.op & 0x1f)) & hold,
                      bits < (uint)thish.bits +
                             ((uint)state_00->lencode
                                    [((uint)cVar3 >> 0x10) + (uVar6 >> (ulong)(thish.bits & 0x1f))]
                              >> 8 & 0xff); bits = bits + 8) {
                    if (have == 0) goto LAB_00194448;
                    have = have - 1;
                    hold = hold + ((uint)*next << (ulong)(bits & 0x1f));
                    next = next + 1;
                  }
                  hold = hold >> (ulong)(thish.bits & 0x1f);
                  bits = bits - thish.bits;
                  cVar3 = state_00->lencode
                          [((uint)cVar3 >> 0x10) + (uVar6 >> (ulong)(thish.bits & 0x1f))];
                }
                thish = cVar3;
                hold = hold >> (ulong)(thish.bits & 0x1f);
                bits = bits - thish.bits;
                state_00->length = (uint)thish >> 0x10;
                if (thish.op == '\0') {
                  state_00->mode = LIT;
                }
                else if ((thish.op & 0x20) == 0) {
                  if ((thish.op & 0x40) == 0) {
                    state_00->extra = thish.op & 0xf;
                    state_00->mode = LENEXT;
switchD_00192904_caseD_b:
                    if (state_00->extra != 0) {
                      for (; bits < state_00->extra; bits = bits + 8) {
                        if (have == 0) goto LAB_00194448;
                        have = have - 1;
                        hold = hold + ((uint)*next << (ulong)(bits & 0x1f));
                        next = next + 1;
                      }
                      state_00->length =
                           state_00->length + (~(-1 << (ulong)(state_00->extra & 0x1f)) & hold);
                      hold = hold >> (ulong)(state_00->extra & 0x1f);
                      bits = bits - state_00->extra;
                    }
                    state_00->mode = DIST;
switchD_00192904_caseD_c:
                    while( true ) {
                      cVar3 = state_00->distcode[~(-1 << (ulong)(state_00->distbits & 0x1f)) & hold]
                      ;
                      thish.bits = cVar3.bits;
                      if (thish.bits <= bits) break;
                      if (have == 0) goto LAB_00194448;
                      have = have - 1;
                      hold = hold + ((uint)*next << (ulong)(bits & 0x1f));
                      bits = bits + 8;
                      next = next + 1;
                    }
                    if ((cVar3.op & 0xf0) == 0) {
                      for (; uVar6 = ~(-1 << (ulong)((uint)thish.bits + (uint)cVar3.op & 0x1f)) &
                                     hold,
                          bits < (uint)thish.bits +
                                 ((uint)state_00->distcode
                                        [((uint)cVar3 >> 0x10) +
                                         (uVar6 >> (ulong)(thish.bits & 0x1f))] >> 8 & 0xff);
                          bits = bits + 8) {
                        if (have == 0) goto LAB_00194448;
                        have = have - 1;
                        hold = hold + ((uint)*next << (ulong)(bits & 0x1f));
                        next = next + 1;
                      }
                      hold = hold >> (ulong)(thish.bits & 0x1f);
                      bits = bits - thish.bits;
                      cVar3 = state_00->distcode
                              [((uint)cVar3 >> 0x10) + (uVar6 >> (ulong)(thish.bits & 0x1f))];
                    }
                    thish = cVar3;
                    hold = hold >> (ulong)(thish.bits & 0x1f);
                    bits = bits - thish.bits;
                    if ((thish.op & 0x40) == 0) {
                      state_00->offset = (uint)thish >> 0x10;
                      state_00->extra = thish.op & 0xf;
                      state_00->mode = DISTEXT;
switchD_00192904_caseD_d:
                      if (state_00->extra != 0) {
                        for (; bits < state_00->extra; bits = bits + 8) {
                          if (have == 0) goto LAB_00194448;
                          have = have - 1;
                          hold = hold + ((uint)*next << (ulong)(bits & 0x1f));
                          next = next + 1;
                        }
                        state_00->offset =
                             state_00->offset + (~(-1 << (ulong)(state_00->extra & 0x1f)) & hold);
                        hold = hold >> (ulong)(state_00->extra & 0x1f);
                        bits = bits - state_00->extra;
                      }
                      if ((state_00->whave + out) - left < state_00->offset) {
                        state_00->mode = BAD;
                      }
                      else {
                        state_00->mode = MATCH;
switchD_00192904_caseD_e:
                        if (left == 0) goto LAB_00194448;
                        if (out - left < state_00->offset) {
                          copy = state_00->offset - (out - left);
                          if (state_00->write < copy) {
                            copy = copy - state_00->write;
                            from = state_00->window + (state_00->wsize - copy);
                          }
                          else {
                            from = state_00->window + (state_00->write - copy);
                          }
                          if (state_00->length < copy) {
                            copy = state_00->length;
                          }
                        }
                        else {
                          from = put + -(ulong)state_00->offset;
                          copy = state_00->length;
                        }
                        if (left < copy) {
                          copy = left;
                        }
                        left = left - copy;
                        state_00->length = state_00->length - copy;
                        do {
                          puVar1 = put + 1;
                          *put = *from;
                          copy = copy - 1;
                          from = from + 1;
                          put = puVar1;
                        } while (copy != 0);
                        if (state_00->length == 0) {
                          state_00->mode = LEN;
                        }
                      }
                    }
                    else {
                      state_00->mode = BAD;
                    }
                  }
                  else {
                    state_00->mode = BAD;
                  }
                }
                else {
                  state_00->mode = TYPE;
                }
              }
              else {
                strm->next_out = put;
                strm->avail_out = left;
                strm->next_in = next;
                strm->avail_in = have;
                state_00->hold = hold;
                state_00->bits = bits;
                if ((state_00->lencode == (code *)0x0) || (state_00->distcode == (code *)0x0)) {
                  state_00->mode = BAD;
                }
                else {
                  inflate_fast(strm,out);
                  put = strm->next_out;
                  left = strm->avail_out;
                  next = strm->next_in;
                  have = strm->avail_in;
                  hold = state_00->hold;
                  bits = state_00->bits;
                }
              }
            }
            else {
              state_00->mode = BAD;
            }
          }
          else {
            state_00->mode = BAD;
          }
        }
      }
      else {
        state_00->mode = BAD;
      }
      break;
    case CODELENS:
      goto switchD_00192904_caseD_9;
    case LEN:
      goto switchD_00192904_caseD_a;
    case LENEXT:
      goto switchD_00192904_caseD_b;
    case DIST:
      goto switchD_00192904_caseD_c;
    case DISTEXT:
      goto switchD_00192904_caseD_d;
    case MATCH:
      goto switchD_00192904_caseD_e;
    case LIT:
      if (left == 0) goto LAB_00194448;
      *put = (uchar)state_00->length;
      left = left - 1;
      state_00->mode = LEN;
      put = put + 1;
      break;
    case CHECK:
      if (state_00->wrap == 0) {
LAB_00194358:
        state_00->mode = DONE;
        goto switchD_00192904_caseD_11;
      }
      for (; bits < 0x20; bits = bits + 8) {
        if (have == 0) goto LAB_00194448;
        have = have - 1;
        hold = hold + ((uint)*next << (ulong)(bits & 0x1f));
        next = next + 1;
      }
      uVar6 = out - left;
      strm->total_out = strm->total_out + uVar6;
      state_00->total = state_00->total + uVar6;
      if (uVar6 != 0) {
        uVar6 = adler32(state_00->check,put + -(ulong)uVar6,uVar6);
        state_00->check = uVar6;
        strm->adler = state_00->check;
      }
      out = left;
      if ((hold >> 0x18) + (hold >> 8 & 0xff00) + (hold & 0xff00) * 0x100 + hold * 0x1000000 ==
          state_00->check) {
        hold = 0;
        bits = 0;
        goto LAB_00194358;
      }
      state_00->mode = BAD;
      break;
    case DONE:
switchD_00192904_caseD_11:
      ret = 1;
LAB_00194448:
      strm->next_out = put;
      strm->avail_out = left;
      strm->next_in = next;
      strm->avail_in = have;
      state_00->hold = hold;
      state_00->bits = bits;
      if (((state_00->wsize != 0) || ((state_00->mode < CHECK && (out != strm->avail_out)))) &&
         (iVar5 = updatewindow(strm,out), iVar5 != 0)) {
        state_00->mode = MEM;
        return -4;
      }
      iVar5 = uVar2 - strm->avail_in;
      uVar2 = out - strm->avail_out;
      strm->total_in = strm->total_in + iVar5;
      strm->total_out = strm->total_out + uVar2;
      state_00->total = state_00->total + uVar2;
      if ((state_00->wrap != 0) && (uVar2 != 0)) {
        uVar6 = adler32(state_00->check,strm->next_out + -(ulong)uVar2,uVar2);
        state_00->check = uVar6;
        strm->adler = state_00->check;
      }
      if (state_00->last == 0) {
        iVar7 = 0;
      }
      else {
        iVar7 = 0x40;
      }
      if (state_00->mode == TYPE) {
        iVar8 = 0x80;
      }
      else {
        iVar8 = 0;
      }
      strm->data_type = iVar8 + iVar7 + state_00->bits;
      if ((((iVar5 == 0) && (uVar2 == 0)) || (flush == 4)) && (ret == 0)) {
        ret = -5;
      }
      return ret;
    case BAD:
      ret = -3;
      goto LAB_00194448;
    case MEM:
      return -4;
    default:
      return -2;
    }
  } while( true );
}

