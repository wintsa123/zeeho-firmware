// 功能：功能未能确认；可见对 strlen、BIO_clear_flags 的调用。
// rea decompile_all
// name: FUN_002e50c8
// address: 0x2e50c8
// body: available
// range: 0x2e50c8-0x2e5403 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002e50c8(BIO *param_1,char *param_2)

{
  uint uVar1;
  int iVar2;
  size_t sVar3;
  uint *puVar4;
  uint uVar5;
  uint length;
  ulong uVar6;
  int iVar7;
  code *pcVar8;
  uchar *local_8;
  
  sVar3 = strlen(param_2);
  if ((int)sVar3 < 0) {
    return 0;
  }
  uVar6 = sVar3 & 0xffffffff;
  if ((param_1->next_bio == (bio_st *)0x0) || (puVar4 = param_1->ptr, puVar4 == (uint *)0x0)) {
    return 0;
  }
  uVar1 = *puVar4;
  iVar7 = 0;
  do {
    while (length = (uint)uVar6, uVar1 != 2) {
      if (uVar1 < 3) {
        if (uVar1 == 0) {
          if ((*(code **)(puVar4 + 10) != (code *)0x0) &&
             (iVar2 = (**(code **)(puVar4 + 10))(param_1,puVar4 + 0x12,puVar4 + 0x14,puVar4 + 0x16),
             iVar2 == 0)) {
            BIO_clear_flags(param_1,0xf);
            return 0;
          }
          uVar1 = puVar4[0x14];
          if ((int)uVar1 < 1) {
            *puVar4 = 2;
            break;
          }
          *puVar4 = 1;
        }
        else {
          if (uVar1 != 1) goto LAB_002e5234;
          uVar1 = puVar4[0x14];
          do {
          } while ((int)uVar1 < 1);
        }
        uVar5 = puVar4[0x15];
        pcVar8 = *(code **)(puVar4 + 0xc);
        while( true ) {
          iVar2 = BIO_write(param_1->next_bio,(void *)(*(long *)(puVar4 + 0x12) + (long)(int)uVar5),
                            uVar1);
          if (iVar2 < 1) goto LAB_002e51c8;
          uVar1 = puVar4[0x14] - iVar2;
          puVar4[0x14] = uVar1;
          if ((int)uVar1 < 1) break;
          uVar5 = iVar2 + puVar4[0x15];
          puVar4[0x15] = uVar5;
        }
        if (pcVar8 != (code *)0x0) {
          (*pcVar8)(param_1,puVar4 + 0x12,puVar4 + 0x14,puVar4 + 0x16);
        }
        *puVar4 = 2;
        puVar4[0x15] = 0;
        break;
      }
      if (uVar1 == 3) goto LAB_002e52ec;
      if (uVar1 != 4) {
LAB_002e5234:
        BIO_clear_flags(param_1,0xf);
        return 0;
      }
LAB_002e532c:
      uVar1 = puVar4[7];
      if ((int)length < (int)puVar4[7]) {
        uVar1 = length;
      }
      iVar2 = BIO_write(param_1->next_bio,param_2,uVar1);
      if (0 < iVar2) {
        uVar1 = puVar4[7];
        iVar7 = iVar7 + iVar2;
        param_2 = param_2 + iVar2;
        uVar6 = (ulong)(length - iVar2);
        puVar4[7] = uVar1 - iVar2;
        if (uVar1 - iVar2 == 0) {
          *puVar4 = 2;
        }
        if (length - iVar2 == 0) {
          BIO_clear_flags(param_1,0xf);
          BIO_copy_next_retry(param_1);
          return iVar7;
        }
      }
      uVar1 = *puVar4;
    }
    iVar2 = ASN1_object_size(0,length,puVar4[9]);
    puVar4[6] = iVar2 - length;
    if ((int)puVar4[4] < (int)(iVar2 - length)) {
      OpenSSLDie("bio_asn1.c",0xea,"ctx->buflen <= ctx->bufsize");
    }
    local_8 = *(uchar **)(puVar4 + 2);
    ASN1_put_object(&local_8,0,length,puVar4[9],puVar4[8]);
    puVar4[7] = length;
    *puVar4 = 3;
LAB_002e52ec:
    iVar2 = BIO_write(param_1->next_bio,(void *)(*(long *)(puVar4 + 2) + (long)(int)puVar4[5]),
                      puVar4[6]);
    if (iVar2 < 1) {
LAB_002e51c8:
      BIO_clear_flags(param_1,0xf);
      BIO_copy_next_retry(param_1);
      if (iVar7 != 0) {
        iVar2 = iVar7;
      }
      return iVar2;
    }
    uVar1 = puVar4[6];
    puVar4[6] = uVar1 - iVar2;
    if (uVar1 - iVar2 == 0) {
      *puVar4 = 4;
      puVar4[5] = 0;
      goto LAB_002e532c;
    }
    uVar1 = *puVar4;
    puVar4[5] = puVar4[5] + iVar2;
  } while( true );
}

