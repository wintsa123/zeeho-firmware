// 功能：功能未能确认；可见对 RSA_size、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_002563a8
// address: 0x2563a8
// body: available
// range: 0x2563a8-0x256687 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_002563a8(int param_1,uchar *param_2,uint param_3,undefined8 *param_4,size_t *param_5,
            uchar *param_6,long param_7,RSA *param_8)

{
  int num;
  int iVar1;
  uint uVar2;
  int iVar3;
  uchar *to;
  size_t sVar4;
  char *name;
  EVP_MD *md;
  undefined8 uVar5;
  ulong __n;
  int local_c;
  void *local_8;
  
  __n = (ulong)param_3;
  local_c = 0;
  local_8 = (void *)0x0;
  num = RSA_size(param_8);
  if (num != param_7) {
    ERR_put_error(4,0x91,0x77,"crypto/rsa/rsa_sign.c",0x84);
    return 0;
  }
  to = CRYPTO_malloc(num,"crypto/rsa/rsa_sign.c",0x89);
  if (to == (uchar *)0x0) {
    iVar3 = 0x8b;
    iVar1 = 0x41;
    goto LAB_002565ac;
  }
  iVar1 = RSA_public_decrypt(num,param_6,to,param_8,1);
  if (0 < iVar1) {
    if (param_1 != 0x72) {
      if (((param_1 == 0x5f && iVar1 == 0x12) && (*to == '\x04')) && (to[1] == '\x10')) {
        if (param_4 == (undefined8 *)0x0) {
          if (param_3 != 0x10) {
            iVar3 = 0xb8;
            iVar1 = 0x83;
            goto LAB_002565ac;
          }
          iVar1 = memcmp(param_2,to + 2,0x10);
          if (iVar1 != 0) {
            iVar3 = 0xbd;
            goto LAB_002564ec;
          }
        }
        else {
          uVar5 = *(undefined8 *)(to + 10);
          *param_4 = *(undefined8 *)(to + 2);
          param_4[1] = uVar5;
          sVar4 = 0x10;
LAB_00256514:
          *param_5 = sVar4;
        }
      }
      else {
        if (param_4 != (undefined8 *)0x0) {
          name = OBJ_nid2sn(param_1);
          md = EVP_get_digestbyname(name);
          if (md == (EVP_MD *)0x0) {
            iVar3 = 0xca;
            iVar1 = 0x75;
          }
          else {
            uVar2 = EVP_MD_size(md);
            __n = (ulong)uVar2;
            if (__n <= (ulong)(long)iVar1) {
              param_2 = to + ((long)iVar1 - __n);
              goto LAB_00256628;
            }
            iVar3 = 0xd0;
            iVar1 = 0x8f;
          }
          goto LAB_002565ac;
        }
LAB_00256628:
        iVar3 = FUN_002561a0(&local_8,&local_c,param_1,param_2,__n);
        if (iVar3 == 0) goto LAB_002564a0;
        if ((local_c != iVar1) || (iVar1 = memcmp(local_8,to,(long)iVar1), iVar1 != 0)) {
          iVar3 = 0xdc;
          goto LAB_002564ec;
        }
        if (param_4 != (undefined8 *)0x0) {
          memcpy(param_4,param_2,__n);
          *param_5 = __n;
        }
      }
LAB_00256548:
      uVar5 = 1;
      goto LAB_002564a4;
    }
    if (iVar1 == 0x24) {
      if (param_4 != (undefined8 *)0x0) {
        uVar5 = *(undefined8 *)(to + 8);
        *param_4 = *(undefined8 *)to;
        param_4[1] = uVar5;
        uVar5 = *(undefined8 *)(to + 0x18);
        param_4[2] = *(undefined8 *)(to + 0x10);
        param_4[3] = uVar5;
        *(undefined4 *)(param_4 + 4) = *(undefined4 *)(to + 0x20);
        sVar4 = 0x24;
        goto LAB_00256514;
      }
      if (param_3 != 0x24) {
        iVar3 = 0xa4;
        iVar1 = 0x83;
        goto LAB_002565ac;
      }
      iVar1 = memcmp(to,param_2,0x24);
      if (iVar1 == 0) goto LAB_00256548;
      iVar3 = 0xa9;
    }
    else {
      iVar3 = 0x9b;
    }
LAB_002564ec:
    iVar1 = 0x68;
LAB_002565ac:
    ERR_put_error(4,0x91,iVar1,"crypto/rsa/rsa_sign.c",iVar3);
  }
LAB_002564a0:
  uVar5 = 0;
LAB_002564a4:
  CRYPTO_clear_free(local_8,(long)local_c,"crypto/rsa/rsa_sign.c",0xea);
  CRYPTO_clear_free(to,(long)num,"crypto/rsa/rsa_sign.c",0xeb);
  return uVar5;
}

