// 功能：功能未能确认；可见对 CRYPTO_lock、CRYPTO_THREADID_current 的调用。
// rea decompile_all
// name: ERR_get_state
// address: 0x23f138
// body: available
// range: 0x23f138-0x23f673 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ERR_STATE * ERR_get_state(void)

{
  undefined **ppuVar1;
  ERR_STATE *pEVar2;
  ERR_STATE *dest;
  void *ptr;
  ERR_STATE *pEVar3;
  char *pcVar4;
  CRYPTO_THREADID CStack_268;
  CRYPTO_THREADID aCStack_258 [37];
  
  if (DAT_0035eb18 == (undefined **)0x0) {
    CRYPTO_lock(9,1,"err.c",0x129);
    if (DAT_0035eb18 == (undefined **)0x0) {
      DAT_0035eb18 = &PTR_FUN_00340988;
    }
    CRYPTO_lock(10,1,"err.c",300);
  }
  CRYPTO_THREADID_current(&CStack_268);
  CRYPTO_THREADID_cpy(aCStack_258,&CStack_268);
  pEVar2 = (ERR_STATE *)(*(code *)DAT_0035eb18[7])(aCStack_258);
  if ((pEVar2 == (ERR_STATE *)0x0) &&
     (dest = CRYPTO_malloc(600,"err.c",0x41d), dest != (ERR_STATE *)0x0)) {
    CRYPTO_THREADID_cpy(&dest->tid,&CStack_268);
    dest->err_data[0] = (char *)0x0;
    dest->err_data[1] = (char *)0x0;
    dest->err_data[2] = (char *)0x0;
    dest->err_data[3] = (char *)0x0;
    dest->err_data[4] = (char *)0x0;
    dest->err_data[5] = (char *)0x0;
    dest->err_data[6] = (char *)0x0;
    dest->err_data[7] = (char *)0x0;
    dest->err_data[8] = (char *)0x0;
    dest->err_data[9] = (char *)0x0;
    dest->err_data[10] = (char *)0x0;
    dest->err_data[0xb] = (char *)0x0;
    dest->err_data[0xc] = (char *)0x0;
    dest->err_data[0xd] = (char *)0x0;
    dest->err_data[0xe] = (char *)0x0;
    dest->err_data[0xf] = (char *)0x0;
    dest->err_data_flags[0] = 0;
    dest->err_data_flags[1] = 0;
    dest->err_data_flags[2] = 0;
    dest->err_data_flags[3] = 0;
    dest->top = 0;
    ppuVar1 = DAT_0035eb18;
    dest->bottom = 0;
    dest->err_data_flags[4] = 0;
    dest->err_data_flags[5] = 0;
    dest->err_data_flags[6] = 0;
    dest->err_data_flags[7] = 0;
    dest->err_data_flags[8] = 0;
    dest->err_data_flags[9] = 0;
    dest->err_data_flags[10] = 0;
    dest->err_data_flags[0xb] = 0;
    dest->err_data_flags[0xc] = 0;
    dest->err_data_flags[0xd] = 0;
    dest->err_data_flags[0xe] = 0;
    dest->err_data_flags[0xf] = 0;
    ptr = (void *)(*(code *)ppuVar1[8])(dest);
    pEVar3 = (ERR_STATE *)(*(code *)DAT_0035eb18[7])(dest);
    if (dest == pEVar3) {
      pEVar2 = dest;
      if (ptr != (void *)0x0) {
        if ((*(void **)((long)ptr + 0xd0) != (void *)0x0) &&
           ((*(uint *)((long)ptr + 0x150) & 1) != 0)) {
          CRYPTO_free(*(void **)((long)ptr + 0xd0));
          *(undefined8 *)((long)ptr + 0xd0) = 0;
        }
        *(undefined4 *)((long)ptr + 0x150) = 0;
        if ((*(void **)((long)ptr + 0xd8) != (void *)0x0) &&
           ((*(uint *)((long)ptr + 0x154) & 1) != 0)) {
          CRYPTO_free(*(void **)((long)ptr + 0xd8));
          *(undefined8 *)((long)ptr + 0xd8) = 0;
        }
        *(undefined4 *)((long)ptr + 0x154) = 0;
        if ((*(void **)((long)ptr + 0xe0) != (void *)0x0) &&
           ((*(uint *)((long)ptr + 0x158) & 1) != 0)) {
          CRYPTO_free(*(void **)((long)ptr + 0xe0));
          *(undefined8 *)((long)ptr + 0xe0) = 0;
        }
        *(undefined4 *)((long)ptr + 0x158) = 0;
        if ((*(void **)((long)ptr + 0xe8) != (void *)0x0) &&
           ((*(uint *)((long)ptr + 0x15c) & 1) != 0)) {
          CRYPTO_free(*(void **)((long)ptr + 0xe8));
          *(undefined8 *)((long)ptr + 0xe8) = 0;
        }
        *(undefined4 *)((long)ptr + 0x15c) = 0;
        if ((*(void **)((long)ptr + 0xf0) != (void *)0x0) &&
           ((*(uint *)((long)ptr + 0x160) & 1) != 0)) {
          CRYPTO_free(*(void **)((long)ptr + 0xf0));
          *(undefined8 *)((long)ptr + 0xf0) = 0;
        }
        *(undefined4 *)((long)ptr + 0x160) = 0;
        if ((*(void **)((long)ptr + 0xf8) != (void *)0x0) &&
           ((*(uint *)((long)ptr + 0x164) & 1) != 0)) {
          CRYPTO_free(*(void **)((long)ptr + 0xf8));
          *(undefined8 *)((long)ptr + 0xf8) = 0;
        }
        *(undefined4 *)((long)ptr + 0x164) = 0;
        if ((*(void **)((long)ptr + 0x100) != (void *)0x0) &&
           ((*(uint *)((long)ptr + 0x168) & 1) != 0)) {
          CRYPTO_free(*(void **)((long)ptr + 0x100));
          *(undefined8 *)((long)ptr + 0x100) = 0;
        }
        *(undefined4 *)((long)ptr + 0x168) = 0;
        if ((*(void **)((long)ptr + 0x108) != (void *)0x0) &&
           ((*(uint *)((long)ptr + 0x16c) & 1) != 0)) {
          CRYPTO_free(*(void **)((long)ptr + 0x108));
          *(undefined8 *)((long)ptr + 0x108) = 0;
        }
        *(undefined4 *)((long)ptr + 0x16c) = 0;
        if ((*(void **)((long)ptr + 0x110) != (void *)0x0) &&
           ((*(uint *)((long)ptr + 0x170) & 1) != 0)) {
          CRYPTO_free(*(void **)((long)ptr + 0x110));
          *(undefined8 *)((long)ptr + 0x110) = 0;
        }
        *(undefined4 *)((long)ptr + 0x170) = 0;
        if ((*(void **)((long)ptr + 0x118) != (void *)0x0) &&
           ((*(uint *)((long)ptr + 0x174) & 1) != 0)) {
          CRYPTO_free(*(void **)((long)ptr + 0x118));
          *(undefined8 *)((long)ptr + 0x118) = 0;
        }
        *(undefined4 *)((long)ptr + 0x174) = 0;
        if ((*(void **)((long)ptr + 0x120) != (void *)0x0) &&
           ((*(uint *)((long)ptr + 0x178) & 1) != 0)) {
          CRYPTO_free(*(void **)((long)ptr + 0x120));
          *(undefined8 *)((long)ptr + 0x120) = 0;
        }
        *(undefined4 *)((long)ptr + 0x178) = 0;
        if ((*(void **)((long)ptr + 0x128) != (void *)0x0) &&
           ((*(uint *)((long)ptr + 0x17c) & 1) != 0)) {
          CRYPTO_free(*(void **)((long)ptr + 0x128));
          *(undefined8 *)((long)ptr + 0x128) = 0;
        }
        *(undefined4 *)((long)ptr + 0x17c) = 0;
        if ((*(void **)((long)ptr + 0x130) != (void *)0x0) &&
           ((*(uint *)((long)ptr + 0x180) & 1) != 0)) {
          CRYPTO_free(*(void **)((long)ptr + 0x130));
          *(undefined8 *)((long)ptr + 0x130) = 0;
        }
        *(undefined4 *)((long)ptr + 0x180) = 0;
        if ((*(void **)((long)ptr + 0x138) != (void *)0x0) &&
           ((*(uint *)((long)ptr + 0x184) & 1) != 0)) {
          CRYPTO_free(*(void **)((long)ptr + 0x138));
          *(undefined8 *)((long)ptr + 0x138) = 0;
        }
        *(undefined4 *)((long)ptr + 0x184) = 0;
        if ((*(void **)((long)ptr + 0x140) != (void *)0x0) &&
           ((*(uint *)((long)ptr + 0x188) & 1) != 0)) {
          CRYPTO_free(*(void **)((long)ptr + 0x140));
          *(undefined8 *)((long)ptr + 0x140) = 0;
        }
        *(undefined4 *)((long)ptr + 0x188) = 0;
        if ((*(void **)((long)ptr + 0x148) != (void *)0x0) &&
           ((*(uint *)((long)ptr + 0x18c) & 1) != 0)) {
          CRYPTO_free(*(void **)((long)ptr + 0x148));
          *(undefined8 *)((long)ptr + 0x148) = 0;
        }
        *(undefined4 *)((long)ptr + 0x18c) = 0;
        CRYPTO_free(ptr);
      }
    }
    else {
      if ((dest->err_data[0] != (char *)0x0) && ((dest->err_data_flags[0] & 1U) != 0)) {
        CRYPTO_free(dest->err_data[0]);
        dest->err_data[0] = (char *)0x0;
      }
      pcVar4 = dest->err_data[1];
      dest->err_data_flags[0] = 0;
      if ((pcVar4 != (char *)0x0) && ((dest->err_data_flags[1] & 1U) != 0)) {
        CRYPTO_free(pcVar4);
        dest->err_data[1] = (char *)0x0;
      }
      pcVar4 = dest->err_data[2];
      dest->err_data_flags[1] = 0;
      if ((pcVar4 != (char *)0x0) && ((dest->err_data_flags[2] & 1U) != 0)) {
        CRYPTO_free(pcVar4);
        dest->err_data[2] = (char *)0x0;
      }
      pcVar4 = dest->err_data[3];
      dest->err_data_flags[2] = 0;
      if ((pcVar4 != (char *)0x0) && ((dest->err_data_flags[3] & 1U) != 0)) {
        CRYPTO_free(pcVar4);
        dest->err_data[3] = (char *)0x0;
      }
      pcVar4 = dest->err_data[4];
      dest->err_data_flags[3] = 0;
      if ((pcVar4 != (char *)0x0) && ((dest->err_data_flags[4] & 1U) != 0)) {
        CRYPTO_free(pcVar4);
        dest->err_data[4] = (char *)0x0;
      }
      pcVar4 = dest->err_data[5];
      dest->err_data_flags[4] = 0;
      if ((pcVar4 != (char *)0x0) && ((dest->err_data_flags[5] & 1U) != 0)) {
        CRYPTO_free(pcVar4);
        dest->err_data[5] = (char *)0x0;
      }
      pcVar4 = dest->err_data[6];
      dest->err_data_flags[5] = 0;
      if ((pcVar4 != (char *)0x0) && ((dest->err_data_flags[6] & 1U) != 0)) {
        CRYPTO_free(pcVar4);
        dest->err_data[6] = (char *)0x0;
      }
      pcVar4 = dest->err_data[7];
      dest->err_data_flags[6] = 0;
      if ((pcVar4 != (char *)0x0) && ((dest->err_data_flags[7] & 1U) != 0)) {
        CRYPTO_free(pcVar4);
        dest->err_data[7] = (char *)0x0;
      }
      pcVar4 = dest->err_data[8];
      dest->err_data_flags[7] = 0;
      if ((pcVar4 != (char *)0x0) && ((dest->err_data_flags[8] & 1U) != 0)) {
        CRYPTO_free(pcVar4);
        dest->err_data[8] = (char *)0x0;
      }
      pcVar4 = dest->err_data[9];
      dest->err_data_flags[8] = 0;
      if ((pcVar4 != (char *)0x0) && ((dest->err_data_flags[9] & 1U) != 0)) {
        CRYPTO_free(pcVar4);
        dest->err_data[9] = (char *)0x0;
      }
      pcVar4 = dest->err_data[10];
      dest->err_data_flags[9] = 0;
      if ((pcVar4 != (char *)0x0) && ((dest->err_data_flags[10] & 1U) != 0)) {
        CRYPTO_free(pcVar4);
        dest->err_data[10] = (char *)0x0;
      }
      pcVar4 = dest->err_data[0xb];
      dest->err_data_flags[10] = 0;
      if ((pcVar4 != (char *)0x0) && ((dest->err_data_flags[0xb] & 1U) != 0)) {
        CRYPTO_free(pcVar4);
        dest->err_data[0xb] = (char *)0x0;
      }
      pcVar4 = dest->err_data[0xc];
      dest->err_data_flags[0xb] = 0;
      if ((pcVar4 != (char *)0x0) && ((dest->err_data_flags[0xc] & 1U) != 0)) {
        CRYPTO_free(pcVar4);
        dest->err_data[0xc] = (char *)0x0;
      }
      pcVar4 = dest->err_data[0xd];
      dest->err_data_flags[0xc] = 0;
      if ((pcVar4 != (char *)0x0) && ((dest->err_data_flags[0xd] & 1U) != 0)) {
        CRYPTO_free(pcVar4);
        dest->err_data[0xd] = (char *)0x0;
      }
      pcVar4 = dest->err_data[0xe];
      dest->err_data_flags[0xd] = 0;
      if ((pcVar4 != (char *)0x0) && ((dest->err_data_flags[0xe] & 1U) != 0)) {
        CRYPTO_free(pcVar4);
        dest->err_data[0xe] = (char *)0x0;
      }
      pcVar4 = dest->err_data[0xf];
      dest->err_data_flags[0xe] = 0;
      if ((pcVar4 != (char *)0x0) && ((dest->err_data_flags[0xf] & 1U) != 0)) {
        CRYPTO_free(pcVar4);
        dest->err_data[0xf] = (char *)0x0;
      }
      dest->err_data_flags[0xf] = 0;
      CRYPTO_free(dest);
    }
  }
  return pEVar2;
}

