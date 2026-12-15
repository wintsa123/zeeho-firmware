// 功能：功能未能确认；可见对 __EncAdapterMemPalloc、__EncAdapterMemFlushCache 的调用。
// rea decompile_all
// name: h265InitSmart
// address: 0x144bc8
// body: available
// range: 0x144bc8-0x1452a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void h265InitSmart(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = *param_1;
  if (param_1[0xeca] == 0) {
    *(uint *)((long)param_1 + 0x766c) =
         (*(int *)(param_1 + 0xc0e) * *(int *)((long)param_1 + 0x6044) + 1U & 0xfffffffe) << 1;
    *(int *)(param_1 + 0xecd) = *(int *)(param_1 + 0xc0e) * *(int *)((long)param_1 + 0x6044) * 0x10;
    *(int *)(param_1 + 0xecf) = *(int *)((long)param_1 + 0x6044) * *(int *)(param_1 + 0xc0e) * 0x10;
    *(int *)(param_1 + 0xed1) = *(int *)((long)param_1 + 0x6044) * *(int *)(param_1 + 0xc0e) * 4;
    uVar2 = __EncAdapterMemPalloc
                      (uVar1,*(undefined4 *)((long)param_1 + 0x766c),param_1[1],param_1[2]);
    param_1[0xeca] = uVar2;
    if ((param_1[0xeca] == 0) && (_GLOBAL_LOG_LEVEL < 7)) {
      printf("%s: %s <%s:%u>: \x1b[40;31mp_enc->img_binary_addr_vir Palloc failed\x1b[0m\n",
             CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","h265InitSmart",0x1d5);
    }
    memset((void *)param_1[0xeca],0,(ulong)*(uint *)((long)param_1 + 0x766c));
    __EncAdapterMemFlushCache(uVar1,param_1[0xeca],*(undefined4 *)((long)param_1 + 0x766c));
    uVar1 = __EncAdapterMemGetPhysicAddress(uVar1,param_1[0xeca]);
    param_1[0xec9] = uVar1;
    param_1[0xec9] = (ulong)param_1[0xec9] >> 8;
    uVar1 = cdc_malloc(*(undefined4 *)(param_1 + 0xecd),"h265InitSmart",0x1de);
    param_1[0xecb] = uVar1;
    if ((param_1[0xecb] == 0) && (_GLOBAL_LOG_LEVEL < 7)) {
      printf("%s: %s <%s:%u>: \x1b[40;31mbin_img malloc failed\x1b[0m\n",
             CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","h265InitSmart",0x1e0);
    }
    memset((void *)param_1[0xecb],0,(ulong)*(uint *)(param_1 + 0xecd));
    uVar1 = cdc_malloc(*(undefined4 *)(param_1 + 0xecf),"h265InitSmart",0x1e4);
    param_1[0xece] = uVar1;
    if ((param_1[0xece] == 0) && (_GLOBAL_LOG_LEVEL < 7)) {
      printf("%s: %s <%s:%u>: \x1b[40;31mptr_true malloc failed\x1b[0m\n",
             CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","h265InitSmart",0x1e6);
    }
    memset((void *)param_1[0xece],0,(ulong)*(uint *)(param_1 + 0xecf));
    uVar1 = cdc_malloc(*(undefined4 *)(param_1 + 0xed1),"h265InitSmart",0x1ea);
    param_1[0xed0] = uVar1;
    if ((param_1[0xed0] == 0) && (_GLOBAL_LOG_LEVEL < 7)) {
      printf("%s: %s <%s:%u>: \x1b[40;31moutput_bin malloc failed\x1b[0m\n",
             CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","h265InitSmart",0x1ec);
    }
    memset((void *)param_1[0xed0],0,(ulong)*(uint *)(param_1 + 0xed1));
    uVar1 = cdc_malloc(*(undefined4 *)(param_1 + 0xecd),"h265InitSmart",0x1f0);
    param_1[0xecc] = uVar1;
    if ((param_1[0xecc] == 0) && (_GLOBAL_LOG_LEVEL < 7)) {
      printf("%s: %s <%s:%u>: \x1b[40;31mbin_img_neibour malloc failed\x1b[0m\n",
             CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","h265InitSmart",0x1f2);
    }
    memset((void *)param_1[0xecc],0,(ulong)*(uint *)(param_1 + 0xecd));
  }
  if (param_1[0xed6] == 0) {
    uVar1 = cdc_malloc(*(int *)((long)param_1 + 0x605c) << 2,"h265InitSmart",0x1f9);
    param_1[0xed6] = uVar1;
    if ((param_1[0xed6] == 0) && (_GLOBAL_LOG_LEVEL < 7)) {
      printf("%s: %s <%s:%u>: \x1b[40;31mtmp_mv_addr_vir malloc failed\x1b[0m\n",
             CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","h265InitSmart",0x1fc);
    }
    memset((void *)param_1[0xed6],0,(long)(*(int *)((long)param_1 + 0x605c) << 2));
    uVar1 = cdc_malloc(*(undefined4 *)((long)param_1 + 0x766c),"h265InitSmart",0x200);
    param_1[0xed7] = uVar1;
    if ((param_1[0xed7] == 0) && (_GLOBAL_LOG_LEVEL < 7)) {
      printf("%s: %s <%s:%u>: \x1b[40;31mtmp_img_binary_addr_vir malloc failed\x1b[0m\n",
             CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","h265InitSmart",0x203);
    }
    memset((void *)param_1[0xed7],0,(ulong)*(uint *)((long)param_1 + 0x766c));
    uVar1 = cdc_malloc(*(undefined4 *)(param_1 + 0xd8f),"h265InitSmart",0x207);
    param_1[0xed8] = uVar1;
    if ((param_1[0xed8] == 0) && (_GLOBAL_LOG_LEVEL < 7)) {
      printf("%s: %s <%s:%u>: \x1b[40;31mtmp_ctu_info_output_addr_vir malloc failed\x1b[0m\n",
             CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","h265InitSmart",0x20a);
    }
    memset((void *)param_1[0xed8],0,(ulong)*(uint *)(param_1 + 0xd8f));
  }
  *(int *)(param_1[0xcd6] + 0xf8) = (int)param_1[0xec9];
  return;
}

