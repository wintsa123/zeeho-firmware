// 功能：功能未能确认；可见对 ERR_put_error、BUF_MEM_grow_clean 的调用。
// rea decompile_all
// name: FUN_00188688
// address: 0x188688
// body: available
// range: 0x188688-0x18887b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00188688(BUF_MEM *param_1,long *param_2,long param_3,uint param_4,int param_5)

{
  void *pvVar1;
  size_t __n;
  int iVar2;
  int func;
  int line;
  long lVar3;
  undefined4 uVar4;
  char local_12;
  undefined1 local_11;
  void *local_10;
  size_t local_8;
  
  local_10 = (void *)*param_2;
  do {
    pvVar1 = local_10;
    if (param_3 < 1) {
      if ((param_4 & 1) == 0) {
LAB_0018886c:
        uVar4 = 1;
        *param_2 = (long)local_10;
      }
      else {
        line = 0x40a;
        iVar2 = 0x89;
LAB_00188724:
        func = 0x6a;
LAB_00188838:
        ERR_put_error(0xd,func,iVar2,"crypto/asn1/tasn_dec.c",line);
        uVar4 = 0;
      }
      return uVar4;
    }
    if ((param_3 != 1) && (iVar2 = FUN_0018865c(&local_10), iVar2 != 0)) {
      if ((param_4 & 1) != 0) goto LAB_0018886c;
      line = 0x3f0;
      iVar2 = 0x9f;
      goto LAB_00188724;
    }
    iVar2 = FUN_00188448(&local_8,0,0,&local_11,&local_12,&local_10,param_3,0xffffffff,0,0,0);
    __n = local_8;
    if (iVar2 == 0) {
      ERR_put_error(0xd,0x6a,0x3a,"crypto/asn1/tasn_dec.c",0x3f9);
      return 0;
    }
    if (local_12 == '\0') {
      if (local_8 != 0) {
        lVar3 = (long)(int)param_1->length;
        iVar2 = BUF_MEM_grow_clean(param_1,lVar3 + local_8);
        if (iVar2 == 0) {
          line = 0x417;
          iVar2 = 0x41;
          func = 0x8c;
          goto LAB_00188838;
        }
        memcpy(param_1->data + lVar3,local_10,__n);
        local_10 = (void *)((long)local_10 + __n);
      }
    }
    else {
      if (param_5 == 5) {
        line = 0x400;
        iVar2 = 0xc5;
        goto LAB_00188724;
      }
      iVar2 = FUN_00188688(param_1,&local_10,local_8,local_11,param_5 + 1);
      if (iVar2 == 0) {
        return 0;
      }
    }
    param_3 = param_3 - ((long)local_10 - (long)pvVar1);
  } while( true );
}

