// 功能：功能未能确认；记录 DataLinkTcp 日志“invalid SOF, drop 1 byte”。
// rea decompile_all
// name: FUN_00441050
// address: 0x441050
// body: available
// range: 0x441050-0x44123f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00441050(long param_1,undefined1 *param_2,char *param_3,
                 vector<unsigned_char,std::allocator<unsigned_char>> *param_4)

{
  void *__src;
  long lVar1;
  char cVar2;
  void *pvVar3;
  ulong __n;
  undefined1 uVar4;
  void *pvVar5;
  undefined1 local_49;
  void *local_48;
  long local_40;
  long local_38;
  undefined2 local_30;
  undefined1 local_2e;
  undefined4 local_2c;
  undefined2 local_28;
  undefined4 local_24;
  undefined2 local_20;
  undefined1 local_1e;
  char local_1d;
  undefined1 local_1c;
  void *local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  pvVar3 = *(void **)param_4;
  pvVar5 = *(void **)(param_4 + 8);
  do {
    if (pvVar3 == pvVar5) {
      return;
    }
    while( true ) {
      __n = FUN_00446008(param_4);
      if (__n == 0) {
        return;
      }
      if (__n == 1) break;
      pvVar3 = *(void **)param_4;
      if ((ulong)(*(long *)(param_4 + 8) - (long)pvVar3) < __n) {
        return;
      }
      local_48 = (void *)0x0;
      local_40 = 0;
      local_38 = 0;
                    /* try { // try from 004410bc to 004410bf has its CatchHandler @ 00441240 */
      local_48 = operator_new(__n);
      lVar1 = (long)local_48 + __n;
      local_38 = lVar1;
      memcpy(local_48,pvVar3,__n);
      local_30 = 1;
      local_2e = 0;
      local_2c = 0;
      local_28 = 0;
      local_24 = 0;
      local_20 = 0;
      local_1e = 0;
      local_1d = '\0';
      local_1c = 0;
      local_18 = (void *)0x0;
      uStack_10 = 0;
      local_8 = 0;
      local_40 = lVar1;
                    /* try { // try from 00441114 to 004411e7 has its CatchHandler @ 0044125c */
      cVar2 = FUN_00446080(&local_48,&local_30);
      if (cVar2 == '\0') {
        _mmi_vlog(4,"DataLinkTcp",0xce,"parse_frame failed, drop %zu bytes",__n);
      }
      else if (local_1d == '\0') {
        if (*(long *)(param_1 + 0x68) != 0) {
          uVar4 = *param_2;
          goto LAB_00441148;
        }
      }
      else {
        uVar4 = (undefined1)local_20;
        if (*param_3 == '\0') {
          *param_2 = (undefined1)local_20;
          *param_3 = '\x01';
          if (*(long *)(param_1 + 0x68) != 0) goto LAB_00441148;
        }
        else if (*(long *)(param_1 + 0x68) != 0) {
LAB_00441148:
          local_49 = uVar4;
          (**(code **)(param_1 + 0x70))(param_1 + 0x58,&local_49,&local_30);
        }
      }
      std::vector<unsigned_char,std::allocator<unsigned_char>>::_M_erase
                (param_4,*(long *)param_4,*(long *)param_4 + __n);
      if (local_18 != (void *)0x0) {
        operator_delete(local_18);
      }
      if (local_48 != (void *)0x0) {
        operator_delete(local_48);
      }
      if (*(long *)param_4 == *(long *)(param_4 + 8)) {
        return;
      }
    }
    _mmi_vlog(4,"DataLinkTcp",0xc2,"invalid SOF, drop 1 byte");
    pvVar3 = *(void **)param_4;
    pvVar5 = *(void **)(param_4 + 8);
    __src = (void *)((long)pvVar3 + 1);
    if ((__src == pvVar5) || ((long)pvVar5 - (long)__src == 0)) {
      pvVar5 = (void *)((long)pvVar5 + -1);
      *(void **)(param_4 + 8) = pvVar5;
    }
    else {
      memmove(pvVar3,__src,(long)pvVar5 - (long)__src);
      pvVar3 = *(void **)param_4;
      pvVar5 = (void *)(*(long *)(param_4 + 8) + -1);
      *(void **)(param_4 + 8) = pvVar5;
    }
  } while( true );
}

