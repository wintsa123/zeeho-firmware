// 功能：功能未能确认；可见对 curl_maprintf、strlen 的调用。
// rea decompile_all
// name: FUN_0013352c
// address: 0x13352c
// body: available
// range: 0x13352c-0x13371f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0013352c(long *param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  char *__s;
  size_t sVar4;
  long lVar5;
  long lVar6;
  undefined1 *puVar7;
  undefined1 *local_18;
  long lStack_10;
  undefined8 local_8;
  
  lVar6 = *param_1;
  lVar5 = *(long *)(lVar6 + 0x1578);
  uVar1 = (undefined4)param_1[0x4b];
  local_18 = (undefined1 *)0x0;
  uVar3 = *(undefined8 *)(lVar6 + 0x1570);
  *param_2 = 1;
  if (lVar5 == 0) {
    __s = (char *)(*(code *)PTR_strdup_00161b30)();
  }
  else {
    __s = (char *)curl_maprintf("%s?%s",uVar3);
  }
  if (__s == (char *)0x0) {
    iVar2 = 0x1b;
  }
  else {
    sVar4 = strlen(__s);
    if (sVar4 < 3) {
      local_18 = &DAT_0014e745;
      local_8 = 0;
      (*(code *)PTR_free_00161b20)(__s);
      puVar7 = (undefined1 *)0x0;
    }
    else {
      iVar2 = FUN_0011ce40(lVar6,__s + 2,0,&local_18,&local_8,0);
      (*(code *)PTR_free_00161b20)(__s);
      if (iVar2 != 0) {
        return iVar2;
      }
      puVar7 = local_18;
    }
    lVar5 = FUN_00133284(local_8);
    do {
      iVar2 = FUN_00113978(param_1,uVar1,local_18,lVar5,&lStack_10);
      if (iVar2 != 0) goto LAB_00133630;
      iVar2 = FUN_00114058(param_1,2,local_18,lStack_10);
      if (iVar2 != 0) goto LAB_00133630;
      local_18 = local_18 + lStack_10;
      lVar5 = lVar5 - lStack_10;
      if (lVar5 < 1) goto LAB_00133630;
      iVar2 = FUN_0012a6a4(0xffffffff,0xffffffff,uVar1,100);
    } while (-1 < iVar2);
    iVar2 = 0x37;
LAB_00133630:
    (*(code *)PTR_free_00161b20)(puVar7);
    if (iVar2 == 0) {
      iVar2 = FUN_00114384(uVar1,param_1,"\r\n");
      if (iVar2 == 0) {
        iVar2 = FUN_00114058(param_1,2,"\r\n");
        if (iVar2 == 0) {
          FUN_00121db4(lVar6,0,0xffffffffffffffff,0,0xffffffff);
          return 0;
        }
        return iVar2;
      }
    }
    FUN_00113d60(lVar6,"Failed sending Gopher request");
  }
  return iVar2;
}

