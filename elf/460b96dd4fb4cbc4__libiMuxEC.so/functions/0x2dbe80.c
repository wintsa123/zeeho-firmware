// 功能：功能未能确认；可见对 sk_new_null、ERR_put_error 的调用。
// rea decompile_all
// name: d2i_ASN1_SET
// address: 0x2dbe80
// body: available
// range: 0x2dbe80-0x2dc0f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


stack_st_OPENSSL_BLOCK *
d2i_ASN1_SET(stack_st_OPENSSL_BLOCK **a,uchar **pp,long length,undefined1 *d2i,free_func *free_func,
            int ex_tag,int ex_class)

{
  bool bVar1;
  int iVar2;
  void *data;
  uchar *puVar3;
  _STACK *st;
  uchar *local_48;
  int local_40;
  uint local_38;
  int local_34;
  int local_30 [2];
  long local_28;
  uchar *local_20;
  
  if (((a == (stack_st_OPENSSL_BLOCK **)0x0) || (st = &(*a)->stack, st == (_STACK *)0x0)) &&
     (st = sk_new_null(), st == (_STACK *)0x0)) {
    ERR_put_error(0xd,0x94,0x41,"a_set.c",0xb4);
  }
  else {
    local_48 = *pp;
    if (length == 0) {
      local_20 = (uchar *)0x0;
    }
    else {
      local_20 = local_48 + length;
    }
    local_38 = ASN1_get_object(&local_48,&local_28,&local_34,local_30,
                               (long)local_20 - (long)local_48);
    if ((local_38 >> 7 & 1) == 0) {
      if (local_30[0] == ex_class) {
        if (local_34 == ex_tag) {
          puVar3 = local_48 + local_28;
          if (local_20 < puVar3) {
            ERR_put_error(0xd,0x94,0x88,"a_set.c",0xc9);
          }
          else {
            if (local_38 == 0x21) {
              puVar3 = *pp + length;
              local_28 = (long)puVar3 - (long)local_48;
            }
            local_20 = puVar3;
            do {
              if (local_20 <= local_48) {
LAB_002dc088:
                if (a != (stack_st_OPENSSL_BLOCK **)0x0) {
                  *a = (stack_st_OPENSSL_BLOCK *)st;
                }
                *pp = local_48;
                return (stack_st_OPENSSL_BLOCK *)st;
              }
              if ((local_38 & 1) == 0) {
                bVar1 = local_28 < 1;
              }
              else {
                local_40 = ASN1_const_check_infinite_end(&local_48,local_28);
                bVar1 = local_40 != 0;
              }
              if (bVar1) goto LAB_002dc088;
              data = (void *)(*(code *)d2i)(0,&local_48,local_28);
              if (data == (void *)0x0) {
                ERR_put_error(0xd,0x94,0x71,"a_set.c",0xde);
                asn1_add_error(*pp,(int)local_48 - (int)*pp);
                break;
              }
              iVar2 = sk_push(st,data);
            } while (iVar2 != 0);
          }
        }
        else {
          ERR_put_error(0xd,0x94,0x68,"a_set.c",0xc5);
        }
      }
      else {
        ERR_put_error(0xd,0x94,0x65,"a_set.c",0xc1);
      }
    }
    if ((a == (stack_st_OPENSSL_BLOCK **)0x0) || (&(*a)->stack != st)) {
      if (free_func == (free_func *)0x0) {
        sk_free(st);
        return (stack_st_OPENSSL_BLOCK *)0x0;
      }
      sk_pop_free(st,(func *)free_func);
    }
  }
  return (stack_st_OPENSSL_BLOCK *)0x0;
}

