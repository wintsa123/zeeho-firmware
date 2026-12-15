// 功能：功能未能确认；可见对 cdc_malloc、cdc_free 的调用。
// rea decompile_all
// name: vp6_create_ac_model_buf
// address: 0x109bac
// body: available
// range: 0x109bac-0x10a2c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: afa681783e3ba5466788966f714838477fd1621be6d013a9c851ad5bd9de6c97
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void vp6_create_ac_model_buf(Mp4Vp62Inf *pVP62)

{
  s32 sVar1;
  u8 *__s;
  Mp4Vp62Inf *pVP62_local;
  s32 idx0;
  u8 *ac_model_buf;
  u8 *mptr0;
  u32 *mptr1;
  s32 idx;
  s32 l;
  s32 k;
  s32 j;
  s32 i;
  
  __s = (u8 *)cdc_malloc(0x400,"vp6_create_ac_model_buf",0x17c);
  memset(__s,0,0x400);
  idx = 0;
  for (i = 0; i < 2; i = i + 1) {
    for (j = 0; j < 0xb; j = j + 1) {
      __s[idx] = pVP62->dccvCoeffModel[i][j];
      idx = idx + 1;
    }
  }
  for (i = 0; i < 2; i = i + 1) {
    for (j = 0; j < 3; j = j + 1) {
      for (k = 0; k < 6; k = k + 1) {
        for (l = 0; l < 0xb; l = l + 1) {
          __s[idx] = pVP62->ractCoeffModel[i][j][k][l];
          idx = idx + 1;
        }
      }
    }
  }
  for (i = 0; i < 2; i = i + 1) {
    for (j = 0; j < 3; j = j + 1) {
      for (k = 0; k < 5; k = k + 1) {
        __s[idx] = pVP62->dcctCoeffModel[i][j][k];
        idx = idx + 1;
      }
    }
  }
  for (i = 0; sVar1 = idx, i < 2; i = i + 1) {
    for (j = 0; j < 0xe; j = j + 1) {
      __s[idx] = pVP62->runvCoeffModel[i][j];
      idx = idx + 1;
    }
  }
  idx = 0x200;
  for (i = 0; i < 0x40; i = i + 1) {
    __s[idx] = vp6_create_ac_model_buf::zigzag[pVP62->coeffIndexToPos[i]];
    idx = idx + 1;
  }
  if (pVP62->frameType != 0) {
    for (i = 0; i < 2; i = i + 1) {
      __s[idx] = pVP62->sigVectorModel[i];
      idx = idx + 1;
    }
    for (i = 0; i < 2; i = i + 1) {
      __s[idx] = pVP62->dctVectorModel[i];
      idx = idx + 1;
    }
    for (i = 0; i < 2; i = i + 1) {
      for (j = 0; j < 7; j = j + 1) {
        __s[idx] = pVP62->pdvVectorModel[i][j];
        idx = idx + 1;
      }
    }
    for (i = 0; i < 2; i = i + 1) {
      for (j = 0; j < 8; j = j + 1) {
        __s[idx] = pVP62->fdvVectorModel[i][j];
        idx = idx + 1;
      }
    }
    for (i = 0; i < 3; i = i + 1) {
      for (j = 0; j < 10; j = j + 1) {
        __s[idx] = pVP62->sameMbTypeModel[i][j];
        idx = idx + 1;
      }
    }
    for (i = 0; i < 3; i = i + 1) {
      for (j = 0; j < 10; j = j + 1) {
        for (k = 0; k < 9; k = k + 1) {
          __s[idx] = pVP62->nextMbTypeModel[i][j][k];
          idx = idx + 1;
        }
      }
    }
  }
  if (pVP62->use_huffman == 0) {
    *(undefined4 *)(_nMp4BaseMpegRegisterAddr + 0xe0) = 0x20000;
    mptr0 = __s;
    for (i = 0; i < sVar1; i = i + 1) {
      *(uint *)(_nMp4BaseMpegRegisterAddr + 0xe4) = (uint)*mptr0;
      mptr0 = mptr0 + 1;
    }
  }
  *(undefined4 *)(_nMp4BaseMpegRegisterAddr + 0xe0) = 0x20800;
  mptr1 = (u32 *)(__s + 0x200);
  for (i = 0x200; i < idx; i = i + 4) {
    *(u32 *)(_nMp4BaseMpegRegisterAddr + 0xe4) = *mptr1;
    mptr1 = mptr1 + 1;
  }
  cdc_free(__s);
  return;
}

