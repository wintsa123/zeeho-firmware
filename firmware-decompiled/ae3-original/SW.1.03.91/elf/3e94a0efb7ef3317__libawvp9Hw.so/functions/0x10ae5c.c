// 功能：功能未能确认；可见对 s32、CdcMemSet 的调用。
// rea decompile_all
// name: Vp9AsicSetSegmentation
// address: 0x10ae5c
// body: available
// range: 0x10ae5c-0x10b6df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 56f0d2d87119cd2f6c3adcc78bc77bd75d32860f0d2b023f02b4a957882000cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Vp9AsicSetSegmentation(void *decCont)

{
  u32 *reg_base;
  u32 uVar1;
  void *decCont_local;
  u32 segval [8] [4];
  s32 (*segdata) [4];
  Vp9Decoder *dec;
  Vp9DecContainer *dec_cont;
  DecAsicBuffers *pAnciBuffer;
  u32 *vp9_regs;
  u32 s;
  
  reg_base = (u32 *)((long)decCont + 0x20);
  if (*(int *)((long)decCont + 0x11d8) != 0) {
    CdcMemSet(*(ScMemOpsS **)((long)decCont + 0x9d70),*(void **)((long)decCont + 0x398),0,
              *(int *)((long)decCont + 0x1180));
    CdcMemSet(*(ScMemOpsS **)((long)decCont + 0x9d70),*(void **)((long)decCont + 0x3b0),0,
              *(int *)((long)decCont + 0x1180));
    CdcMemFlushCache(*(ScMemOpsS **)((long)decCont + 0x9d70),*(void **)((long)decCont + 0x398),
                     *(int *)((long)decCont + 0x1180));
    CdcMemFlushCache(*(ScMemOpsS **)((long)decCont + 0x9d70),*(void **)((long)decCont + 0x3b0),
                     *(int *)((long)decCont + 0x1180));
  }
  SetDecRegister(reg_base,0x68,*(u32 *)((long)decCont + 0x9a48));
  SetDecRegister(reg_base,0x67,*(u32 *)((long)decCont + 0x9a4c));
  SetDecRegister(reg_base,0x66,*(u32 *)((long)decCont + 0x9a50));
  for (s = 0; s < 8; s = s + 1) {
    segval[s][0] = *(u32 *)((long)decCont + 0x1260);
    segval[s][1] = *(u32 *)((long)decCont + 0x1258);
    segval[s][2] = 0;
    segval[s][3] = 0;
  }
  if (_GLOBAL_LOG_LEVEL < 5) {
    printf("%s: %s <%s:%u>: here2: segval[0][0]=%x, segval[0][1]=%x, segval[0][2]=%x,          segval[0][3]=%x\n\n"
           ,___gmon_start__,"cedarc","Vp9AsicSetSegmentation",0x177,segval[0][0],segval[0][1],
           segval[0][2],segval[0][3]);
  }
  if (*(int *)((long)decCont + 0x9a48) != 0) {
    if (*(int *)((long)decCont + 0x9a54) == 1) {
      for (s = 0; s < 8; s = s + 1) {
        if (*(int *)((long)decCont + ((ulong)s + 0x88b) * 0x10 + 0x11a8) != 0) {
          segval[s][0] = *(u32 *)((long)decCont + (ulong)s * 0x10 + 0x9ad8);
        }
        if (*(int *)((long)decCont + (ulong)s * 0x10 + 0x9a5c) != 0) {
          segval[s][1] = *(u32 *)((long)decCont + (ulong)s * 0x10 + 0x9adc);
        }
        if ((*(int *)((long)decCont + 0x11cc) == 0) &&
           (*(int *)((long)decCont + (ulong)s * 0x10 + 0x9a60) != 0)) {
          segval[s][2] = *(int *)((long)decCont + (ulong)s * 0x10 + 0x9ae0) + 1;
        }
        if (*(int *)((long)decCont + (ulong)s * 0x10 + 0x9a64) != 0) {
          segval[s][3] = 1;
        }
      }
    }
    else {
      for (s = 0; s < 8; s = s + 1) {
        if (*(int *)((long)decCont + ((ulong)s + 0x88b) * 0x10 + 0x11a8) != 0) {
          if (*(int *)((long)decCont + 0x1260) + *(int *)((long)decCont + (ulong)s * 0x10 + 0x9ad8)
              < 0) {
            uVar1 = 0;
          }
          else {
            uVar1 = *(int *)((long)decCont + 0x1260) +
                    *(int *)((long)decCont + (ulong)s * 0x10 + 0x9ad8);
            if (0xff < (int)uVar1) {
              uVar1 = 0xff;
            }
          }
          segval[s][0] = uVar1;
        }
        if (*(int *)((long)decCont + (ulong)s * 0x10 + 0x9a5c) != 0) {
          if (*(int *)((long)decCont + 0x1258) + *(int *)((long)decCont + (ulong)s * 0x10 + 0x9adc)
              < 0) {
            uVar1 = 0;
          }
          else {
            uVar1 = *(int *)((long)decCont + 0x1258) +
                    *(int *)((long)decCont + (ulong)s * 0x10 + 0x9adc);
            if (0x3f < (int)uVar1) {
              uVar1 = 0x3f;
            }
          }
          segval[s][1] = uVar1;
        }
        if ((*(int *)((long)decCont + 0x11cc) == 0) &&
           (*(int *)((long)decCont + (ulong)s * 0x10 + 0x9a60) != 0)) {
          segval[s][2] = *(int *)((long)decCont + (ulong)s * 0x10 + 0x9ae0) + 1;
        }
        if (*(int *)((long)decCont + (ulong)s * 0x10 + 0x9a64) != 0) {
          segval[s][3] = 1;
        }
      }
    }
  }
  if (_GLOBAL_LOG_LEVEL < 5) {
    printf("%s: %s <%s:%u>: here3: segval[0][0]=%x, segval[0][1]=%x, segval[0][2]=%x,          segval[0][3]=%x\n\n"
           ,___gmon_start__,"cedarc","Vp9AsicSetSegmentation",0x19e,segval[0][0],segval[0][1],
           segval[0][2],segval[0][3]);
  }
  SetDecRegister(reg_base,0x73,segval[0][0]);
  SetDecRegister(reg_base,0x72,segval[0][1]);
  SetDecRegister(reg_base,0x70,segval[0][2]);
  SetDecRegister(reg_base,0x71,segval[0][3]);
  SetDecRegister(reg_base,0x7d,segval[1][0]);
  SetDecRegister(reg_base,0x7c,segval[1][1]);
  SetDecRegister(reg_base,0x7a,segval[1][2]);
  SetDecRegister(reg_base,0x7b,segval[1][3]);
  SetDecRegister(reg_base,0x87,segval[2][0]);
  SetDecRegister(reg_base,0x86,segval[2][1]);
  SetDecRegister(reg_base,0x84,segval[2][2]);
  SetDecRegister(reg_base,0x85,segval[2][3]);
  SetDecRegister(reg_base,0x91,segval[3][0]);
  SetDecRegister(reg_base,0x90,segval[3][1]);
  SetDecRegister(reg_base,0x8e,segval[3][2]);
  SetDecRegister(reg_base,0x8f,segval[3][3]);
  SetDecRegister(reg_base,0x9b,segval[4][0]);
  SetDecRegister(reg_base,0x9a,segval[4][1]);
  SetDecRegister(reg_base,0x98,segval[4][2]);
  SetDecRegister(reg_base,0x99,segval[4][3]);
  SetDecRegister(reg_base,0xa1,segval[5][0]);
  SetDecRegister(reg_base,0xa0,segval[5][1]);
  SetDecRegister(reg_base,0x9e,segval[5][2]);
  SetDecRegister(reg_base,0x9f,segval[5][3]);
  SetDecRegister(reg_base,0xa9,segval[6][0]);
  SetDecRegister(reg_base,0xa8,segval[6][1]);
  SetDecRegister(reg_base,0xa6,segval[6][2]);
  SetDecRegister(reg_base,0xa7,segval[6][3]);
  SetDecRegister(reg_base,0xad,segval[7][0]);
  SetDecRegister(reg_base,0xac,segval[7][1]);
  SetDecRegister(reg_base,0xaa,segval[7][2]);
  SetDecRegister(reg_base,0xab,segval[7][3]);
  return;
}

