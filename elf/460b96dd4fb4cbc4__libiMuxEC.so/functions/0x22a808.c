// 功能：功能未能确认；可见对 BIO_write 的调用。
// rea decompile_all
// name: BN_print
// address: 0x22a808
// body: available
// range: 0x22a808-0x22aa8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int BN_print(void *fp,BIGNUM *a)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  
  if (a->neg == 0) {
    iVar4 = a->top;
  }
  else {
    iVar4 = BIO_write(fp,&DAT_002e8df8,1);
    if (iVar4 != 1) {
      return 0;
    }
    iVar4 = a->top;
  }
  if (iVar4 == 0) {
    iVar4 = BIO_write(fp,"0",1);
    if (iVar4 != 1) {
      return 0;
    }
    iVar4 = a->top;
  }
  uVar2 = iVar4 - 1;
  if (-1 < (int)uVar2) {
    lVar7 = (long)(int)uVar2 << 2;
    bVar3 = false;
    do {
      uVar1 = *(uint *)((long)a->d + lVar7);
      if (uVar1 >> 0x1c != 0 || bVar3) {
        iVar4 = BIO_write(fp,"0123456789ABCDEF" + (uVar1 >> 0x1c),1);
        if (iVar4 != 1) {
          return 0;
        }
        uVar1 = *(uint *)((long)a->d + lVar7);
        uVar6 = uVar1 >> 0x18 & 0xf;
        uVar5 = uVar6 | 1;
      }
      else {
        uVar5 = uVar1 >> 0x18 & 0xf;
        uVar6 = uVar5;
      }
      if (uVar5 == 0) {
        uVar5 = uVar1 >> 0x14 & 0xf;
        uVar6 = uVar5;
      }
      else {
        iVar4 = BIO_write(fp,"0123456789ABCDEF" + (int)uVar6,1);
        if (iVar4 != 1) {
          return 0;
        }
        uVar1 = *(uint *)((long)a->d + lVar7);
        uVar5 = uVar1 >> 0x14 & 0xf;
        uVar6 = uVar5 | 1;
      }
      if (uVar6 == 0) {
        uVar5 = uVar1 >> 0x10 & 0xf;
        uVar6 = uVar5;
      }
      else {
        iVar4 = BIO_write(fp,"0123456789ABCDEF" + (int)uVar5,1);
        if (iVar4 != 1) {
          return 0;
        }
        uVar1 = *(uint *)((long)a->d + lVar7);
        uVar5 = uVar1 >> 0x10 & 0xf;
        uVar6 = uVar5 | 1;
      }
      if (uVar6 == 0) {
        uVar5 = uVar1 >> 0xc & 0xf;
        if (uVar5 == 0) goto LAB_0022a89c;
LAB_0022a994:
        iVar4 = BIO_write(fp,"0123456789ABCDEF" + (int)uVar5,1);
        if (iVar4 != 1) {
          return 0;
        }
        uVar1 = *(uint *)((long)a->d + lVar7);
        uVar5 = uVar1 >> 8 & 0xf;
        uVar6 = uVar5 | 1;
      }
      else {
        iVar4 = BIO_write(fp,"0123456789ABCDEF" + (int)uVar5,1);
        if (iVar4 != 1) {
          return 0;
        }
        uVar1 = *(uint *)((long)a->d + lVar7);
        uVar5 = uVar1 >> 0xc & 0xf;
        if ((uVar5 | 1) != 0) goto LAB_0022a994;
LAB_0022a89c:
        uVar5 = uVar1 >> 8 & 0xf;
        uVar6 = uVar5;
      }
      if (uVar6 == 0) {
        uVar5 = uVar1 >> 4 & 0xf;
        uVar6 = uVar5;
      }
      else {
        iVar4 = BIO_write(fp,"0123456789ABCDEF" + (int)uVar5,1);
        if (iVar4 != 1) {
          return 0;
        }
        uVar1 = *(uint *)((long)a->d + lVar7);
        uVar5 = uVar1 >> 4 & 0xf;
        uVar6 = uVar5 | 1;
      }
      if (uVar6 == 0) {
        uVar1 = uVar1 & 0xf;
        uVar5 = uVar1;
      }
      else {
        iVar4 = BIO_write(fp,"0123456789ABCDEF" + (int)uVar5,1);
        if (iVar4 != 1) {
          return 0;
        }
        uVar1 = *(uint *)((long)a->d + lVar7) & 0xf;
        uVar5 = uVar1 | 1;
      }
      bVar3 = false;
      if (uVar5 != 0) {
        iVar4 = BIO_write(fp,"0123456789ABCDEF" + (int)uVar1,1);
        bVar3 = true;
        if (iVar4 != 1) {
          return 0;
        }
      }
      lVar7 = lVar7 + -4;
    } while (((long)(int)uVar2 - (ulong)uVar2) * 4 + -4 != lVar7);
  }
  return 1;
}

