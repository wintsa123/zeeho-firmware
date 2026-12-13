// 功能：功能未能确认；可见对 EVP_CipherUpdate、EVP_CipherInit_ex 的调用。
// rea decompile_all
// name: FUN_00248844
// address: 0x248844
// body: available
// range: 0x248844-0x248be7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00248844(long param_1,long param_2,long param_3,long param_4,long param_5,long param_6,
                 long param_7)

{
  long lVar1;
  uchar *puVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  int local_8;
  int local_4;
  
  iVar4 = 0x10;
  lVar1 = param_1 + 0xa8;
  local_8 = 0x10;
  FUN_00248590(lVar1);
  puVar2 = (uchar *)(param_1 + 0xe8);
  iVar4 = EVP_CipherUpdate(*(EVP_CIPHER_CTX **)(param_1 + 0xa8),(uchar *)(param_1 + 200),&local_8,
                           puVar2,iVar4);
  if ((iVar4 == 0) || (local_8 != 0x10)) {
    return false;
  }
  if (*(long *)(param_1 + 0xc0) != 0x10) {
    iVar4 = local_8;
    FUN_00248590(lVar1);
    iVar4 = EVP_CipherUpdate(*(EVP_CIPHER_CTX **)(param_1 + 0xa8),(uchar *)(param_1 + 0xd8),&local_8
                             ,puVar2,iVar4);
    if (iVar4 == 0) {
      return false;
    }
    if (local_8 != 0x10) {
      return false;
    }
  }
  FUN_00248590(lVar1);
  iVar4 = EVP_CipherUpdate(*(EVP_CIPHER_CTX **)(param_1 + 0xa8),puVar2,&local_8,puVar2,0x10);
  if (iVar4 == 0) {
    return false;
  }
  if (local_8 != 0x10) {
    return false;
  }
  if (*(long *)(param_1 + 0xc0) == 0x18) {
    *(undefined8 *)(param_1 + 0xf0) = *(undefined8 *)(param_1 + 0xe8);
    *(undefined8 *)(param_1 + 0xe8) = *(undefined8 *)(param_1 + 0xe0);
  }
  if ((*(ushort *)(param_1 + 0x1c) & 1) == 0) {
    if ((param_2 != 0 || param_6 != 0) || (param_4 != 0)) {
      puVar2 = (uchar *)(param_1 + 0x110);
      *(undefined8 *)(param_1 + 0x110) = 0;
      *(undefined8 *)(param_1 + 0x118) = 0;
      lVar5 = param_1 + 0xb0;
      lVar3 = param_1 + 0xf8;
      *(undefined8 *)(param_1 + 0x120) = 0;
      *(undefined8 *)(param_1 + 0x128) = 0;
      *(undefined8 *)(param_1 + 0x130) = 0;
      *(undefined8 *)(param_1 + 0x138) = 0;
      *(undefined8 *)(param_1 + 0xf8) = 0;
      *(undefined8 *)(param_1 + 0x100) = 0;
      local_4 = 0x10;
      iVar4 = FUN_00248680(lVar5,puVar2,lVar3);
      if (iVar4 == 0) {
        return false;
      }
      *(undefined1 *)(param_1 + 0xfb) = 1;
      iVar4 = FUN_00248680(lVar5,param_1 + 0x120,lVar3);
      if (iVar4 == 0) {
        return false;
      }
      if (*(long *)(param_1 + 0xc0) != 0x10) {
        *(undefined1 *)(param_1 + 0xfb) = 2;
        iVar4 = FUN_00248680(lVar5,param_1 + 0x130,lVar3);
        if (iVar4 == 0) {
          return false;
        }
      }
      *(undefined2 *)(param_1 + 0xfc) = 0;
      lVar5 = param_3;
      if (param_2 == 0) {
        lVar5 = 0;
      }
      if (param_6 == 0) {
        param_7 = 0;
      }
      if (param_4 == 0) {
        param_5 = 0;
      }
      lVar5 = lVar5 + param_7 + param_5;
      *(char *)(param_1 + 0xfb) = (char)lVar5;
      *(undefined1 *)(param_1 + 0xfe) = 0;
      *(char *)(param_1 + 0xf8) = (char)((ulong)lVar5 >> 0x18);
      *(char *)(param_1 + 0xf9) = (char)((ulong)lVar5 >> 0x10);
      *(char *)(param_1 + 0xfa) = (char)((ulong)lVar5 >> 8);
      *(char *)(param_1 + 0xff) = (char)*(undefined8 *)(param_1 + 0xc0) + '\x10';
      *(undefined8 *)(param_1 + 0x108) = 8;
      iVar4 = FUN_0024882c(lVar1,param_2);
      if (iVar4 == 0) {
        return false;
      }
      iVar4 = FUN_0024882c(lVar1,param_6,param_7);
      if (iVar4 == 0) {
        return false;
      }
      iVar4 = FUN_0024882c(lVar1,param_4,param_5);
      if (iVar4 == 0) {
        return false;
      }
      iVar4 = FUN_00248760(lVar1,&DAT_0030dfa8,1);
      if (iVar4 == 0) {
        return false;
      }
      lVar5 = *(long *)(param_1 + 0x108);
      if (lVar5 != 0) {
        memset((void *)(lVar3 + lVar5),0,0x10 - lVar5);
        iVar4 = FUN_002486d8(lVar1,lVar3);
        if (iVar4 == 0) {
          return false;
        }
      }
      iVar4 = EVP_CipherInit_ex(*(EVP_CIPHER_CTX **)(param_1 + 0xa8),
                                *(EVP_CIPHER **)(param_1 + 0xb8),(ENGINE *)0x0,puVar2,(uchar *)0x0,1
                               );
      if (iVar4 == 0) {
        return false;
      }
      iVar4 = EVP_CipherUpdate(*(EVP_CIPHER_CTX **)(param_1 + 0xa8),puVar2,&local_4,
                               puVar2 + *(long *)(param_1 + 0xc0),0x10);
      if (iVar4 == 0) {
        return false;
      }
      if (local_4 != 0x10) {
        return false;
      }
      iVar4 = EVP_CipherUpdate(*(EVP_CIPHER_CTX **)(param_1 + 0xa8),(uchar *)(param_1 + 0x120),
                               &local_4,puVar2,0x10);
      if (iVar4 == 0) {
        return false;
      }
      if (local_4 != 0x10) {
        return false;
      }
      if (*(long *)(param_1 + 0xc0) != 0x10) {
        iVar4 = EVP_CipherUpdate(*(EVP_CIPHER_CTX **)(param_1 + 0xa8),(uchar *)(param_1 + 0x130),
                                 &local_4,(uchar *)(param_1 + 0x120),0x10);
        if (iVar4 == 0) {
          return false;
        }
        if (local_4 != 0x10) {
          return false;
        }
      }
    }
    if (param_3 == 0) goto LAB_00248b54;
    param_5 = *(long *)(param_1 + 0x90);
    param_4 = param_1 + 0x110;
  }
  else {
    FUN_002485f8(lVar1,param_2,param_3);
  }
  FUN_002485f8(lVar1,param_4,param_5);
LAB_00248b54:
  iVar4 = EVP_CipherInit_ex(*(EVP_CIPHER_CTX **)(param_1 + 0xa8),*(EVP_CIPHER **)(param_1 + 0xb8),
                            (ENGINE *)0x0,(uchar *)(param_1 + 200),(uchar *)0x0,1);
  return iVar4 != 0;
}

