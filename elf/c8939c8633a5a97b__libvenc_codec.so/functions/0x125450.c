// 功能：初始化 smart_func。
// rea decompile_all
// name: init_smart_func
// address: 0x125450
// body: available
// range: 0x125450-0x125aff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void init_smart_func(long param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar1 = *(undefined8 *)(param_1 + 0x1660);
  uVar2 = *(undefined8 *)(param_1 + 0x1668);
  uVar3 = *(undefined8 *)(param_1 + 0x1670);
  if (*(long *)(param_1 + 0x1a30) == 0) {
    *(uint *)(param_1 + 0x1a38) =
         (*(int *)(param_1 + 0xf38) * *(int *)(param_1 + 0xf3c) & 0x3fffffffU) >> 1;
    uVar4 = __EncAdapterMemPalloc(uVar1,*(undefined4 *)(param_1 + 0x1a38),uVar2,uVar3);
    *(undefined8 *)(param_1 + 0x1a30) = uVar4;
    if ((*(long *)(param_1 + 0x1a30) == 0) && (_GLOBAL_LOG_LEVEL < 7)) {
      printf("%s: %s <%s:%u>: \x1b[40;31mh264Context->img_binary_addr_vir Palloc failed\x1b[0m\n",
             CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","init_smart_func",0x36d);
    }
    __EncAdapterMemFlushCache
              (uVar1,*(undefined8 *)(param_1 + 0x1a30),*(undefined4 *)(param_1 + 0x1a38));
    uVar4 = __EncAdapterMemGetPhysicAddress(uVar1,*(undefined8 *)(param_1 + 0x1a30));
    *(undefined8 *)(param_1 + 0x1a28) = uVar4;
    *(ulong *)(param_1 + 0x1a28) = *(ulong *)(param_1 + 0x1a28) >> 8;
    *(int *)(param_1 + 0x1a50) = *(int *)(param_1 + 0xf38) * *(int *)(param_1 + 0xf3c) * 4;
    uVar4 = cdc_malloc(*(undefined4 *)(param_1 + 0x1a50),"init_smart_func",0x376);
    *(undefined8 *)(param_1 + 0x1a40) = uVar4;
    if ((*(long *)(param_1 + 0x1a40) == 0) && (_GLOBAL_LOG_LEVEL < 7)) {
      printf("%s: %s <%s:%u>: \x1b[40;31mbin_img malloc failed\x1b[0m\n",
             CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","init_smart_func",0x378);
    }
    memset(*(void **)(param_1 + 0x1a40),0,(ulong)*(uint *)(param_1 + 0x1a50));
    uVar4 = cdc_malloc(*(undefined4 *)(param_1 + 0x1a50),"init_smart_func",0x37c);
    *(undefined8 *)(param_1 + 0x1a48) = uVar4;
    if ((*(long *)(param_1 + 0x1a48) == 0) && (_GLOBAL_LOG_LEVEL < 7)) {
      printf("%s: %s <%s:%u>: \x1b[40;31mbin_img_neibour malloc failed\x1b[0m\n",
             CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","init_smart_func",0x37e);
    }
    memset(*(void **)(param_1 + 0x1a48),0,(ulong)*(uint *)(param_1 + 0x1a50));
    *(int *)(param_1 + 0x1a60) = *(int *)(param_1 + 0xf38) * *(int *)(param_1 + 0xf3c) * 4;
    uVar4 = cdc_malloc(*(undefined4 *)(param_1 + 0x1a60),"init_smart_func",900);
    *(undefined8 *)(param_1 + 0x1a58) = uVar4;
    if ((*(long *)(param_1 + 0x1a58) == 0) && (_GLOBAL_LOG_LEVEL < 7)) {
      printf("%s: %s <%s:%u>: \x1b[40;31mptr_true malloc failed\x1b[0m\n",
             CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","init_smart_func",0x386);
    }
    memset(*(void **)(param_1 + 0x1a58),0,(ulong)*(uint *)(param_1 + 0x1a60));
    *(int *)(param_1 + 0x1a70) = *(int *)(param_1 + 0xf38) * *(int *)(param_1 + 0xf3c);
    uVar4 = cdc_malloc(*(undefined4 *)(param_1 + 0x1a70),"init_smart_func",0x38c);
    *(undefined8 *)(param_1 + 0x1a68) = uVar4;
    if ((*(long *)(param_1 + 0x1a68) == 0) && (_GLOBAL_LOG_LEVEL < 7)) {
      printf("%s: %s <%s:%u>: \x1b[40;31moutput_bin malloc failed\x1b[0m\n",
             CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","init_smart_func",0x38e);
    }
    memset(*(void **)(param_1 + 0x1a68),0,(ulong)*(uint *)(param_1 + 0x1a70));
  }
  if (*(long *)(param_1 + 0x15f0) == 0) {
    *(uint *)(param_1 + 0x1600) =
         (*(int *)(param_1 + 0xf38) + 3U & 0xfffffffc) * *(int *)(param_1 + 0xf3c) * 8;
    uVar2 = __EncAdapterMemPalloc(uVar1,*(undefined4 *)(param_1 + 0x1600),uVar2,uVar3);
    *(undefined8 *)(param_1 + 0x15f0) = uVar2;
    if ((*(long *)(param_1 + 0x15f0) == 0) && (_GLOBAL_LOG_LEVEL < 7)) {
      printf("%s: %s <%s:%u>: \x1b[40;31mpEnc->mvAddrVir == NULL\x1b[0m\n",
             CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","init_smart_func",0x39b);
    }
    __EncAdapterMemFlushCache
              (uVar1,*(undefined8 *)(param_1 + 0x15f0),*(undefined4 *)(param_1 + 0x1600));
    uVar2 = __EncAdapterMemGetPhysicAddress(uVar1,*(undefined8 *)(param_1 + 0x15f0));
    *(undefined8 *)(param_1 + 0x15e8) = uVar2;
    *(ulong *)(param_1 + 0x15e8) = *(ulong *)(param_1 + 0x15e8) >> 8;
    uVar2 = cdc_malloc(*(int *)(param_1 + 0xf38) * *(int *)(param_1 + 0xf3c) * 0x10,
                       "init_smart_func",0x3a4);
    *(undefined8 *)(param_1 + 0x15f8) = uVar2;
    if ((*(long *)(param_1 + 0x15f8) == 0) && (_GLOBAL_LOG_LEVEL < 7)) {
      printf("%s: %s <%s:%u>: \x1b[40;31mmalloc mv_list error\n\x1b[0m\n",
             CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","init_smart_func",0x3a7);
    }
  }
  __EncAdapterMemFlushCache
            (uVar1,*(undefined8 *)(param_1 + 0x1a30),*(undefined4 *)(param_1 + 0x1a38));
  *(int *)(param_2 + 0xf8) = (int)*(undefined8 *)(param_1 + 0x1a28);
  *(undefined2 *)(param_1 + 0x100c) = 0;
  *(char *)(param_1 + 0x100e) = (char)*(undefined4 *)(param_1 + 0x1a94);
  *(char *)(param_1 + 0x100f) = (char)*(undefined4 *)(param_1 + 0x1a90);
  *(undefined4 *)(param_2 + 0x6c) = *(undefined4 *)(param_1 + 0x100c);
  *(byte *)(param_1 + 0x1002) =
       *(byte *)(param_1 + 0x1002) & 0x80 | (byte)*(undefined4 *)(param_1 + 0x1aa0) & 0x7f;
  *(ushort *)(param_1 + 0x1002) =
       *(ushort *)(param_1 + 0x1002) & 0xc000 |
       *(ushort *)(param_1 + 0x1002) & 0x7f |
       (ushort)((byte)*(undefined4 *)(param_1 + 0x1aa4) & 0x7f) << 7;
  *(byte *)(param_1 + 0xfe2) = *(byte *)(param_1 + 0xfe2) & 0xfe | *(long *)(param_1 + 0x15f0) == 0;
  return;
}

