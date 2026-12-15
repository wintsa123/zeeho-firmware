// 功能：功能未能确认；可见对 sk_new_null、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_002dbe7c
// address: 0x2dbe7c
// body: available
// range: 0x2dbe7c-0x2dbe7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


_STACK * FUN_002dbe7c(long *param_1,ulong *param_2,long param_3,code *param_4,func *param_5,
                     int param_6,int param_7)

{
  bool bVar1;
  int iVar2;
  void *data;
  uchar *puVar3;
  _STACK *st;
  uchar *puStack_48;
  int iStack_40;
  uint uStack_38;
  int iStack_34;
  int aiStack_30 [2];
  long lStack_28;
  uchar *puStack_20;
  
  if (((param_1 == (long *)0x0) || (st = (_STACK *)*param_1, st == (_STACK *)0x0)) &&
     (st = sk_new_null(), st == (_STACK *)0x0)) {
    ERR_put_error(0xd,0x94,0x41,"a_set.c",0xb4);
  }
  else {
    puStack_48 = (uchar *)*param_2;
    if (param_3 == 0) {
      puStack_20 = (uchar *)0x0;
    }
    else {
      puStack_20 = puStack_48 + param_3;
    }
    uStack_38 = ASN1_get_object(&puStack_48,&lStack_28,&iStack_34,aiStack_30,
                                (long)puStack_20 - (long)puStack_48);
    if ((uStack_38 >> 7 & 1) == 0) {
      if (aiStack_30[0] == param_7) {
        if (iStack_34 == param_6) {
          puVar3 = puStack_48 + lStack_28;
          if (puStack_20 < puVar3) {
            ERR_put_error(0xd,0x94,0x88,"a_set.c",0xc9);
          }
          else {
            if (uStack_38 == 0x21) {
              puVar3 = (uchar *)(*param_2 + param_3);
              lStack_28 = (long)puVar3 - (long)puStack_48;
            }
            puStack_20 = puVar3;
            do {
              if (puStack_20 <= puStack_48) {
LAB_002dc088:
                if (param_1 != (long *)0x0) {
                  *param_1 = (long)st;
                }
                *param_2 = (ulong)puStack_48;
                return st;
              }
              if ((uStack_38 & 1) == 0) {
                bVar1 = lStack_28 < 1;
              }
              else {
                iStack_40 = ASN1_const_check_infinite_end(&puStack_48,lStack_28);
                bVar1 = iStack_40 != 0;
              }
              if (bVar1) goto LAB_002dc088;
              data = (void *)(*param_4)(0,&puStack_48,lStack_28);
              if (data == (void *)0x0) {
                ERR_put_error(0xd,0x94,0x71,"a_set.c",0xde);
                asn1_add_error((uchar *)*param_2,(int)puStack_48 - (int)(uchar *)*param_2);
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
    if ((param_1 == (long *)0x0) || ((_STACK *)*param_1 != st)) {
      if (param_5 == (func *)0x0) {
        sk_free(st);
        return (_STACK *)0x0;
      }
      sk_pop_free(st,param_5);
    }
  }
  return (_STACK *)0x0;
}

