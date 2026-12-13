// 功能：功能未能确认；可见对 ERR_put_error、ASN1_get_object 的调用。
// rea decompile_all
// name: FUN_00252410
// address: 0x252410
// body: available
// range: 0x252410-0x2526b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00252410(BUF_MEM *param_1,long *param_2,long param_3,uint param_4,int param_5)

{
  size_t __n;
  uchar *puVar1;
  uint uVar2;
  int iVar3;
  int line;
  int iVar4;
  long lVar5;
  uint uVar6;
  int iStack_20;
  int iStack_1c;
  uchar *local_18;
  size_t local_10;
  uchar *local_8;
  
  local_18 = (uchar *)*param_2;
  if (0 < param_3) {
    do {
      puVar1 = local_18;
      if (((param_3 != 1) && (*local_18 == '\0')) && (local_18[1] == '\0')) {
        local_18 = local_18 + 2;
        if ((param_4 & 1) == 0) {
          iVar4 = 0x44a;
          iVar3 = 0x9f;
LAB_00252604:
          ERR_put_error(0xd,0x6a,iVar3,"tasn_dec.c",iVar4);
          return 0;
        }
        goto LAB_00252498;
      }
      local_8 = local_18;
      uVar2 = ASN1_get_object(&local_8,(long *)&local_10,&iStack_20,&iStack_1c,param_3);
      uVar6 = uVar2 & 0x80;
      if ((uVar2 >> 7 & 1) != 0) {
        ERR_put_error(0xd,0x68,0x66,"tasn_dec.c",0x4b8);
        iVar4 = 0x453;
        iVar3 = 0x3a;
        goto LAB_00252604;
      }
      local_18 = local_8;
      __n = param_3 - ((long)local_8 - (long)puVar1);
      if ((uVar2 & 1) == 0) {
        __n = local_10;
      }
      if (((uVar2 & 0xff) >> 5 & 1) == 0) {
        if (__n == 0) goto LAB_00252528;
        lVar5 = (long)(int)param_1->length;
        iVar3 = BUF_MEM_grow_clean(param_1,lVar5 + __n);
        if (iVar3 == 0) {
          line = 0x471;
          iVar4 = 0x41;
          iVar3 = 0x8c;
          uVar6 = 0;
          goto LAB_00252648;
        }
        memcpy(param_1->data + lVar5,local_18,__n);
        local_18 = local_18 + __n;
        lVar5 = (long)local_18 - (long)puVar1;
      }
      else {
        if (param_5 == 5) {
          line = 0x45a;
          iVar4 = 0xc5;
          iVar3 = 0x6a;
LAB_00252648:
          ERR_put_error(0xd,iVar3,iVar4,"tasn_dec.c",line);
          return uVar6;
        }
        iVar3 = FUN_00252410(param_1,&local_18,__n,uVar2 & 1,param_5 + 1);
        if (iVar3 == 0) {
          return 0;
        }
LAB_00252528:
        lVar5 = (long)local_18 - (long)puVar1;
      }
      param_3 = param_3 - lVar5;
    } while (0 < param_3);
  }
  if ((param_4 & 1) != 0) {
    ERR_put_error(0xd,0x6a,0x89,"tasn_dec.c",0x464);
    return 0;
  }
LAB_00252498:
  *param_2 = (long)local_18;
  return 1;
}

