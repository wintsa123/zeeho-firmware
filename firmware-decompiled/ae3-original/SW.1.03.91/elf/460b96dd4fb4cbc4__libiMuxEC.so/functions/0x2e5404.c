// 功能：功能未能确认；可见对 BIO_clear_flags、BIO_write 的调用。
// rea decompile_all
// name: FUN_002e5404
// address: 0x2e5404
// body: available
// range: 0x2e5404-0x2e5737 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002e5404(BIO *param_1,void *param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  code *pcVar6;
  uchar *local_8;
  
  if ((param_2 != (void *)0x0 && (int)param_3 < 0) != (param_2 == (void *)0x0)) {
    return 0;
  }
  if ((param_1->next_bio == (bio_st *)0x0) || (puVar3 = param_1->ptr, puVar3 == (uint *)0x0)) {
    return 0;
  }
  uVar1 = *puVar3;
  iVar5 = 0;
  do {
    while (uVar1 != 2) {
      if (uVar1 < 3) {
        if (uVar1 == 0) {
          if ((*(code **)(puVar3 + 10) != (code *)0x0) &&
             (iVar2 = (**(code **)(puVar3 + 10))(param_1,puVar3 + 0x12,puVar3 + 0x14,puVar3 + 0x16),
             iVar2 == 0)) {
LAB_002e5584:
            BIO_clear_flags(param_1,0xf);
            return 0;
          }
          uVar1 = puVar3[0x14];
          if ((int)uVar1 < 1) {
            *puVar3 = 2;
            break;
          }
          *puVar3 = 1;
        }
        else {
          if (uVar1 != 1) goto LAB_002e5584;
          uVar1 = puVar3[0x14];
          do {
          } while ((int)uVar1 < 1);
        }
        uVar4 = puVar3[0x15];
        pcVar6 = *(code **)(puVar3 + 0xc);
        while( true ) {
          iVar2 = BIO_write(param_1->next_bio,(void *)(*(long *)(puVar3 + 0x12) + (long)(int)uVar4),
                            uVar1);
          if (iVar2 < 1) goto LAB_002e5510;
          uVar1 = puVar3[0x14] - iVar2;
          puVar3[0x14] = uVar1;
          if ((int)uVar1 < 1) break;
          uVar4 = iVar2 + puVar3[0x15];
          puVar3[0x15] = uVar4;
        }
        if (pcVar6 != (code *)0x0) {
          (*pcVar6)(param_1,puVar3 + 0x12,puVar3 + 0x14,puVar3 + 0x16);
        }
        *puVar3 = 2;
        puVar3[0x15] = 0;
        break;
      }
      if (uVar1 == 3) goto LAB_002e5630;
      if (uVar1 != 4) goto LAB_002e5584;
LAB_002e5670:
      uVar1 = puVar3[7];
      if ((int)param_3 < (int)puVar3[7]) {
        uVar1 = param_3;
      }
      iVar2 = BIO_write(param_1->next_bio,param_2,uVar1);
      if (0 < iVar2) {
        uVar1 = puVar3[7];
        iVar5 = iVar5 + iVar2;
        param_2 = (void *)((long)param_2 + (long)iVar2);
        param_3 = param_3 - iVar2;
        puVar3[7] = uVar1 - iVar2;
        if (uVar1 - iVar2 == 0) {
          *puVar3 = 2;
        }
        if (param_3 == 0) {
          BIO_clear_flags(param_1,0xf);
          BIO_copy_next_retry(param_1);
          return iVar5;
        }
      }
      uVar1 = *puVar3;
    }
    iVar2 = ASN1_object_size(0,param_3,puVar3[9]);
    puVar3[6] = iVar2 - param_3;
    if ((int)puVar3[4] < (int)(iVar2 - param_3)) {
      OpenSSLDie("bio_asn1.c",0xea,"ctx->buflen <= ctx->bufsize");
    }
    local_8 = *(uchar **)(puVar3 + 2);
    ASN1_put_object(&local_8,0,param_3,puVar3[9],puVar3[8]);
    puVar3[7] = param_3;
    *puVar3 = 3;
LAB_002e5630:
    iVar2 = BIO_write(param_1->next_bio,(void *)(*(long *)(puVar3 + 2) + (long)(int)puVar3[5]),
                      puVar3[6]);
    if (iVar2 < 1) {
LAB_002e5510:
      BIO_clear_flags(param_1,0xf);
      BIO_copy_next_retry(param_1);
      if (iVar5 != 0) {
        iVar2 = iVar5;
      }
      return iVar2;
    }
    uVar1 = puVar3[6];
    puVar3[6] = uVar1 - iVar2;
    if (uVar1 - iVar2 == 0) {
      *puVar3 = 4;
      puVar3[5] = 0;
      goto LAB_002e5670;
    }
    uVar1 = *puVar3;
    puVar3[5] = puVar3[5] + iVar2;
  } while( true );
}

