// 功能：功能未能确认；可见对 stpcpy、sprintf 的调用。
// rea decompile_all
// name: FUN_00445804
// address: 0x445804
// body: available
// range: 0x445804-0x4459df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00445804(undefined8 param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 uVar6;
  char *__ptr;
  char *pcVar7;
  char *__src;
  uint uVar8;
  uint local_68;
  uint local_64;
  undefined8 local_60;
  undefined8 local_58;
  char acStack_50 [80];
  
  local_64 = 0;
  local_68 = 2;
  puVar4 = (undefined8 *)FUN_0047ad7c();
  uVar2 = FUN_0047c67c(param_2,"^l:s:apg:+c:+",&local_60,&local_58,&local_68,&local_64);
  *(undefined4 *)((long)puVar4 + 0xc) = 0;
  lVar5 = (long)optind;
  if ((uVar2 & 1) != 0) {
    uVar3 = FUN_004864ec(local_60,0,0,0x7fffffff);
    *(undefined4 *)(puVar4 + 1) = uVar3;
  }
  if ((uVar2 >> 1 & 1) != 0) {
    uVar6 = FUN_004862bc(local_58,0,0,0x7fffffffffffffff);
    *puVar4 = uVar6;
  }
  if ((uVar2 >> 3 & 1) == 0) {
    if (local_64 == 0) {
      local_64 = 0x10;
    }
    FUN_0047b3a8(puVar4,"\"%08.8_ax: \"");
  }
  else {
    if (local_64 == 0) {
      local_64 = 0x1e;
    }
    local_68 = local_64;
  }
  if ((local_68 == 0) || (local_64 <= local_68)) {
    pcVar7 = "%u/1 \"%%02x\"";
  }
  else {
    if (local_68 != 1) {
      __ptr = (char *)FUN_00408b4c((ulong)local_64 * 10);
      pcVar7 = __ptr;
      for (uVar8 = 1; uVar8 <= local_64; uVar8 = uVar8 + 1) {
        if (local_64 == uVar8) {
LAB_004459bc:
          __src = "/1 \"%02x\"";
        }
        else {
          uVar1 = 0;
          if (local_68 != 0) {
            uVar1 = uVar8 / local_68;
          }
          if (uVar8 != uVar1 * local_68) goto LAB_004459bc;
          __src = "/1 \"%02x \"";
        }
        pcVar7 = stpcpy(pcVar7,__src);
      }
      FUN_0047b3a8(puVar4,__ptr);
      free(__ptr);
      goto LAB_004458e8;
    }
    pcVar7 = "%u/1 \"%%02x \"";
  }
  sprintf(acStack_50,pcVar7);
  FUN_0047b3a8(puVar4,acStack_50);
LAB_004458e8:
  if ((uVar2 & 8) == 0) {
    sprintf(acStack_50,"\"  \"%u/1 \"%%_p\"\"\n\"",local_64);
    pcVar7 = acStack_50;
  }
  else {
    pcVar7 = "\"\n\"";
  }
  FUN_0047b3a8(puVar4,pcVar7);
  FUN_0047ada4(puVar4,param_2 + lVar5 * 8);
  return;
}

