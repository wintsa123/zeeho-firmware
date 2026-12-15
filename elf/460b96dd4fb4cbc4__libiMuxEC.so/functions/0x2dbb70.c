// 功能：功能未能确认；可见对 sk_num、ASN1_object_size 的调用。
// rea decompile_all
// name: i2d_ASN1_SET
// address: 0x2dbb70
// body: available
// range: 0x2dbb70-0x2dbe7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int i2d_ASN1_SET(stack_st_OPENSSL_BLOCK *a,uchar **pp,undefined1 *i2d,int ex_tag,int ex_class,
                int is_set)

{
  uchar *__dest;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  undefined8 *__base;
  uchar *__src;
  undefined8 *puVar6;
  int *piVar7;
  uchar *local_8;
  
  iVar1 = 0;
  if (a != (stack_st_OPENSSL_BLOCK *)0x0) {
    iVar3 = 0;
    iVar1 = sk_num(&a->stack);
    iVar1 = iVar1 + -1;
    if (iVar1 < 0) {
LAB_002dbc40:
      iVar1 = ASN1_object_size(1,iVar3,ex_tag);
      if (pp == (uchar **)0x0 || iVar1 == -1) {
        return iVar1;
      }
      local_8 = *pp;
      ASN1_put_object(&local_8,1,iVar3,ex_tag,ex_class);
      if ((is_set == 0) || (iVar3 = sk_num(&a->stack), __dest = local_8, iVar3 < 2)) {
        iVar3 = 0;
        while( true ) {
          iVar2 = sk_num(&a->stack);
          if (iVar2 <= iVar3) break;
          pvVar5 = sk_value(&a->stack,iVar3);
          (*(code *)i2d)(pvVar5,&local_8);
          iVar3 = iVar3 + 1;
        }
        *pp = local_8;
      }
      else {
        iVar3 = sk_num(&a->stack);
        __base = CRYPTO_malloc(iVar3 << 4,"a_set.c",0x81);
        if (__base == (undefined8 *)0x0) {
          iVar3 = 0x83;
        }
        else {
          puVar6 = __base;
          iVar3 = 0;
          while( true ) {
            iVar2 = sk_num(&a->stack);
            if (iVar2 <= iVar3) break;
            *puVar6 = local_8;
            pvVar5 = sk_value(&a->stack,iVar3);
            (*(code *)i2d)(pvVar5,&local_8);
            *(int *)(puVar6 + 1) = (int)local_8 - (int)*puVar6;
            puVar6 = puVar6 + 2;
            iVar3 = iVar3 + 1;
          }
          *pp = local_8;
          iVar3 = (int)local_8 - (int)__dest;
          iVar2 = sk_num(&a->stack);
          qsort(__base,(long)iVar2,0x10,FUN_002dbb30);
          __src = CRYPTO_malloc(iVar3,"a_set.c",0x95);
          if (__src != (uchar *)0x0) {
            piVar7 = (int *)(__base + 1);
            iVar2 = 0;
            local_8 = __src;
            while( true ) {
              iVar4 = sk_num(&a->stack);
              if (iVar4 <= iVar2) break;
              memcpy(local_8,*(void **)(piVar7 + -2),(long)*piVar7);
              local_8 = local_8 + *piVar7;
              piVar7 = piVar7 + 4;
              iVar2 = iVar2 + 1;
            }
            memcpy(__dest,__src,(long)iVar3);
            CRYPTO_free(__src);
            CRYPTO_free(__base);
            return iVar1;
          }
          iVar3 = 0x96;
        }
        iVar1 = 0;
        ERR_put_error(0xd,0xbc,0x41,"a_set.c",iVar3);
      }
    }
    else {
      pvVar5 = sk_value(&a->stack,iVar1);
      iVar3 = 0;
      (*(code *)i2d)(pvVar5,0);
      do {
        pvVar5 = sk_value(&a->stack,iVar1);
        iVar1 = iVar1 + -1;
        iVar2 = (*(code *)i2d)(pvVar5,0);
        iVar3 = iVar3 + iVar2;
        if (iVar1 == -1) goto LAB_002dbc40;
        pvVar5 = sk_value(&a->stack,iVar1);
        iVar2 = (*(code *)i2d)(pvVar5,0);
      } while (iVar2 <= 0x7fffffff - iVar3);
      iVar1 = -1;
    }
  }
  return iVar1;
}

