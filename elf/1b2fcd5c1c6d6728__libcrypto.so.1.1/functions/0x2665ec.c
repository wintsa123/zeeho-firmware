// 功能：功能未能确认；可见对 OPENSSL_sk_new_null、BIO_s_file 的调用。
// rea decompile_all
// name: SRP_VBASE_init
// address: 0x2665ec
// body: available
// range: 0x2665ec-0x26685b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 SRP_VBASE_init(undefined8 *param_1,void *param_2)

{
  int iVar1;
  undefined8 uVar2;
  BIO_METHOD *type;
  BIO *bp;
  long *plVar3;
  undefined8 *puVar4;
  undefined8 *ptr;
  char *pcVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  TXT_DB *db;
  long lVar9;
  int iVar10;
  
  uVar2 = OPENSSL_sk_new_null();
  type = BIO_s_file();
  bp = BIO_new(type);
  if ((bp == (BIO *)0x0) || (lVar8 = BIO_ctrl(bp,0x6c,3,param_2), (int)lVar8 < 1)) {
    db = (TXT_DB *)0x0;
    lVar8 = 0;
    uVar7 = 3;
  }
  else {
    db = TXT_DB_read(bp,6);
    if (db == (TXT_DB *)0x0) {
      lVar8 = 0;
      uVar7 = 1;
    }
    else {
      lVar9 = 0;
      if (param_1[2] != 0) {
        plVar3 = (long *)SRP_get_default_gN(0);
        lVar9 = *plVar3;
      }
      uVar7 = 4;
      for (iVar10 = 0; iVar1 = OPENSSL_sk_num(db->data), iVar10 < iVar1; iVar10 = iVar10 + 1) {
        puVar4 = (undefined8 *)OPENSSL_sk_value(db->data,iVar10);
        if (*(char *)*puVar4 == 'I') {
          ptr = CRYPTO_malloc(0x18,"crypto/srp/srp_vfy.c",0x1a2);
          if (ptr != (undefined8 *)0x0) {
            pcVar5 = CRYPTO_strdup((char *)puVar4[3],"crypto/srp/srp_vfy.c",0x1a5);
            *ptr = pcVar5;
            if (pcVar5 != (char *)0x0) {
              lVar8 = FUN_002663fc(param_1[1],puVar4[1]);
              ptr[2] = lVar8;
              if (lVar8 != 0) {
                lVar8 = FUN_002663fc(param_1[1],puVar4[2]);
                ptr[1] = lVar8;
                if ((lVar8 != 0) && (iVar1 = OPENSSL_sk_insert(uVar2,ptr,0), iVar1 != 0)) {
                  if (param_1[2] != 0) {
                    lVar9 = puVar4[3];
                  }
                  goto LAB_00266794;
                }
              }
            }
            CRYPTO_free((void *)*ptr);
            CRYPTO_free(ptr);
          }
          lVar8 = 0;
          goto LAB_00266634;
        }
        if ((*(char *)*puVar4 == 'V') && (lVar6 = FUN_00265e28(puVar4[4],uVar2), lVar6 != 0)) {
          lVar8 = FUN_00265df4();
          if (lVar8 != 0) {
            uVar7 = *(undefined8 *)(lVar6 + 0x10);
            *(undefined8 *)(lVar8 + 0x18) = *(undefined8 *)(lVar6 + 8);
            *(undefined8 *)(lVar8 + 0x20) = uVar7;
            iVar1 = FUN_00266054(lVar8,puVar4[3],puVar4[5]);
            if (iVar1 != 0) {
              iVar1 = FUN_00266294(lVar8,puVar4[2],puVar4[1]);
              if (iVar1 != 0) {
                uVar7 = 2;
                iVar1 = OPENSSL_sk_insert(*param_1,lVar8,0);
                if (iVar1 != 0) goto LAB_00266794;
                goto LAB_00266634;
              }
              goto LAB_00266824;
            }
          }
          uVar7 = 4;
          goto LAB_00266634;
        }
LAB_00266794:
      }
      if (lVar9 != 0) {
        lVar8 = FUN_00265e28(lVar9,uVar2);
        if (lVar8 == 0) {
          lVar8 = 0;
LAB_00266824:
          uVar7 = 2;
          goto LAB_00266634;
        }
        uVar7 = *(undefined8 *)(lVar8 + 0x10);
        param_1[3] = *(undefined8 *)(lVar8 + 8);
        param_1[4] = uVar7;
      }
      lVar8 = 0;
      uVar7 = 0;
    }
  }
LAB_00266634:
  SRP_user_pwd_free(lVar8);
  TXT_DB_free(db);
  BIO_free_all(bp);
  OPENSSL_sk_free(uVar2);
  return uVar7;
}

