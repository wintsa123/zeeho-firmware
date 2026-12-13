// 功能：功能未能确认；可见将 0 写入 DAT_00526cd0 的操作。
// rea decompile_all
// name: FUN_004bd708
// address: 0x4bd708
// body: available
// range: 0x4bd708-0x4bd913 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004bd708(long param_1)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined8 *puVar8;
  char *pcVar9;
  long local_10;
  long local_8;
  
  uVar6 = 0;
  DAT_00526cd0 = 0;
  uVar2 = FUN_004a3e60();
LAB_004bd74c:
  do {
    while( true ) {
      while( true ) {
        while( true ) {
          uVar3 = FUN_0045ace0(uVar2,param_1,"-HSaf::t::d::s::c::m::l::p::n::v::w::e::r::");
          if (uVar3 == 0xffffffff) {
            return 0;
          }
          if (uVar3 != 0x48) break;
          uVar6 = uVar6 | 1;
        }
        if (uVar3 != 0x53) break;
        uVar6 = uVar6 | 2;
      }
      if (uVar3 != 0x61) break;
      puVar7 = &DAT_004cdb69;
      do {
        FUN_004025d0(puVar7[-1],&local_10);
        FUN_00429608("-%c: %-30s ",puVar7[1],*(undefined8 *)(puVar7 + 7));
        puVar1 = puVar7 + 0x10;
        FUN_004bd0a0(uVar6,&local_10,puVar7);
        puVar7 = puVar1;
      } while (puVar1 != (undefined1 *)((long)&DAT_004cdc38 + 1));
    }
    if (uVar3 == 1) {
      uVar3 = 0x66;
    }
    puVar8 = (undefined8 *)&DAT_004cdb68;
    while (uVar3 != *(byte *)((long)puVar8 + 2)) {
      puVar8 = puVar8 + 2;
      if (puVar8 == &DAT_004cdc38) {
        return 0;
      }
    }
    FUN_004025d0(*(undefined1 *)puVar8,&local_10);
    pcVar9 = DAT_00529cb0;
    if (DAT_00529cb0 == (char *)0x0) {
      pcVar9 = *(char **)(param_1 + (long)DAT_00526cd0 * 8);
      if ((pcVar9 == (char *)0x0) || (*pcVar9 == '-')) {
        FUN_004bd0a0(uVar6,&local_10,(undefined1 *)((long)puVar8 + 1));
        goto LAB_004bd74c;
      }
      DAT_00526cd0 = DAT_00526cd0 + 1;
    }
    iVar4 = FUN_00400fc0(pcVar9,"unlimited");
    if (iVar4 == 0) {
      lVar5 = -1;
    }
    else {
      lVar5 = FUN_004a72a8(pcVar9,0,10);
      if (*DAT_00529350 != 0) {
        FUN_004a516c("invalid number \'%s\'",pcVar9);
        return 1;
      }
      lVar5 = lVar5 << ((ulong)*(byte *)((long)puVar8 + 1) & 0x3f);
    }
    if (uVar6 == 0) {
      uVar6 = 3;
    }
    if ((uVar6 & 1) != 0) {
      local_8 = lVar5;
    }
    if (uVar6 >> 1 != 0) {
      local_10 = lVar5;
    }
    iVar4 = FUN_004025f0(*(undefined1 *)puVar8,&local_10);
    if (iVar4 < 0) {
      FUN_004a4cf4("error setting limit");
      return 1;
    }
  } while( true );
}

