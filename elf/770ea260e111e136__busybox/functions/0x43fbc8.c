// 功能：功能未能确认；可见对 getopt、getrlimit64 的调用。
// rea decompile_all
// name: FUN_0043fbc8
// address: 0x43fbc8
// body: available
// range: 0x43fbc8-0x43fdcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Enum "__rlimit_resource": Some values do not have unique names */

undefined8 FUN_0043fbc8(char **param_1)

{
  int ___argc;
  uint uVar1;
  int iVar2;
  long lVar3;
  rlim64_t rVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined **ppuVar7;
  char *__s1;
  rlimit64 local_10;
  
  uVar5 = 0;
  optind = 0;
  ___argc = FUN_0040771c();
LAB_0043fc0c:
  do {
    while( true ) {
      while( true ) {
        while( true ) {
          uVar1 = getopt(___argc,param_1,"-HSaf::t::d::s::c::m::l::p::n::v::w::e::r::");
          if (uVar1 == 0xffffffff) {
            return 0;
          }
          if (uVar1 != 0x48) break;
          uVar5 = uVar5 | 1;
        }
        if (uVar1 != 0x53) break;
        uVar5 = uVar5 | 2;
      }
      if (uVar1 != 0x61) break;
      puVar6 = &DAT_00488ff9;
      do {
        getrlimit64((uint)(byte)puVar6[-1],&local_10);
        printf("-%c: %-30s ",puVar6[1],*(char **)(puVar6 + 7));
        FUN_0043f590(uVar5,&local_10,puVar6);
        puVar6 = puVar6 + 0x10;
      } while (puVar6 != (undefined1 *)((long)&PTR_s__var_log_messages_004890c8 + 1));
    }
    ppuVar7 = (undefined **)&DAT_00488ff8;
    if (uVar1 == 1) {
      uVar1 = 0x66;
    }
    while (*(byte *)((long)ppuVar7 + 2) != uVar1) {
      ppuVar7 = ppuVar7 + 2;
      if (ppuVar7 == &PTR_s__var_log_messages_004890c8) {
        return 0;
      }
    }
    getrlimit64((uint)*(byte *)ppuVar7,&local_10);
    __s1 = optarg;
    if (optarg == (char *)0x0) {
      __s1 = param_1[optind];
      if ((__s1 == (char *)0x0) || (*__s1 == '-')) {
        FUN_0043f590(uVar5,&local_10,(byte *)((long)ppuVar7 + 1));
        goto LAB_0043fc0c;
      }
      optind = optind + 1;
    }
    iVar2 = strcmp(__s1,"unlimited");
    if (iVar2 == 0) {
      rVar4 = 0xffffffffffffffff;
    }
    else {
      lVar3 = FUN_0040a32c(__s1,0,10);
      if (*DAT_004be030 != 0) {
        FUN_00408420("invalid number \'%s\'",__s1);
        return 1;
      }
      rVar4 = lVar3 << ((ulong)*(byte *)((long)ppuVar7 + 1) & 0x3f);
    }
    if (uVar5 == 0) {
      uVar5 = 3;
    }
    if ((uVar5 & 1) != 0) {
      local_10.rlim_max = rVar4;
    }
    if (uVar5 >> 1 != 0) {
      local_10.rlim_cur = rVar4;
    }
    iVar2 = setrlimit64((uint)*(byte *)ppuVar7,&local_10);
    if (iVar2 < 0) {
      FUN_0040801c("error setting limit");
      return 1;
    }
  } while( true );
}

