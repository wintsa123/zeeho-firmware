// 功能：功能未能确认；可见查找字符串中的字符的操作。
// rea decompile_all
// name: FUN_0043ca6c
// address: 0x43ca6c
// body: available
// range: 0x43ca6c-0x43cbab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0043ca6c(void)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  char *pcVar6;
  long lVar7;
  char *__s;
  long lVar8;
  long local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  
  FUN_00434160(DAT_004be048 + 0x54);
  puVar2 = DAT_004be050;
  puVar1 = DAT_004bddd0;
  __s = (char *)*DAT_004bddd0;
  if (__s == (char *)0x0) {
    uVar4 = 2;
  }
  else {
    local_88 = DAT_004be050[0x32] + 5;
    pcVar5 = strchr(__s,0x2f);
    pcVar6 = __s;
    if (pcVar5 == (char *)0x0) {
      while( true ) {
        pcVar6 = (char *)FUN_004368e0(&local_88,__s);
        pcVar5 = pcVar6;
        if (pcVar6 == (char *)0x0) {
          pcVar5 = (char *)FUN_00433874("%s: not found",__s);
        }
        iVar3 = FUN_004076b0(pcVar5,&local_80);
        if ((iVar3 == 0) && (((uint)local_70 & 0xf000) == 0x8000)) break;
        if (__s != pcVar6) {
          FUN_00432294(pcVar6);
        }
      }
    }
    lVar8 = puVar1[1];
    if (lVar8 != 0) {
      local_80 = *puVar2;
      uStack_78 = puVar2[1];
      local_70 = puVar2[2];
      *(undefined1 *)((long)puVar2 + 0xc) = 0;
      lVar7 = 1;
      do {
        uVar4 = (undefined4)lVar7;
        lVar7 = lVar7 + 1;
      } while (puVar1[lVar7] != 0);
      *(undefined4 *)puVar2 = uVar4;
      puVar2[2] = puVar1 + 1;
    }
    FUN_00434030(pcVar6,1);
    DAT_004bde78 = pcVar6;
    uVar4 = FUN_0043c970(0);
    FUN_0043325c();
    if (lVar8 != 0) {
      FUN_00432684(puVar2);
      *puVar2 = local_80;
      puVar2[1] = uStack_78;
      puVar2[2] = local_70;
    }
  }
  return uVar4;
}

