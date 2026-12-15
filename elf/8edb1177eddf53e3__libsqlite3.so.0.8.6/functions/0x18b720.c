// 功能：功能未能确认；可见对 strlen、memcmp 的调用。
// rea decompile_all
// name: FUN_0018b720
// address: 0x18b720
// body: available
// range: 0x18b720-0x18b95b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0018b720(undefined8 param_1,undefined8 param_2,int param_3,long param_4,long *param_5,
                undefined8 *param_6)

{
  int iVar1;
  void *__dest;
  void *__dest_00;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  size_t sVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  char *pcVar11;
  char *__s;
  char *pcVar12;
  int local_20;
  int local_1c;
  undefined *local_18 [3];
  
  local_20 = 0;
  local_18[0] = PTR_s_CREATE_TABlE_vocab_term__col__do_001cbac0;
  local_18[1] = PTR_s_CREATE_TABlE_vocab_term__doc__cn_001cbac8;
  local_18[2] = PTR_s_CREATE_TABlE_vocab_term__doc__co_001cbad0;
  if (param_3 == 6) {
    pcVar11 = *(char **)(param_4 + 8);
    sVar7 = strlen(pcVar11);
    if (sVar7 == 4) {
      iVar4 = memcmp(&DAT_001b12a4,pcVar11,4);
      bVar3 = iVar4 == 0;
      goto LAB_0018b7ac;
    }
  }
  bVar3 = false;
LAB_0018b7ac:
  bVar2 = (bool)(bVar3 ^ 1);
  if (param_3 == 5) {
    bVar2 = false;
  }
  if (bVar2) {
    uVar8 = sqlite3_mprintf("wrong number of vtable arguments");
    *param_6 = uVar8;
    lVar10 = 0;
    local_20 = 1;
  }
  else {
    pcVar11 = *(char **)(param_4 + 0x18);
    pcVar12 = *(char **)(param_4 + 0x20);
    if (bVar3) {
      __s = pcVar11;
      pcVar11 = pcVar12;
      pcVar12 = *(char **)(param_4 + 0x28);
    }
    else {
      __s = *(char **)(param_4 + 8);
    }
    sVar7 = strlen(__s);
    iVar4 = (int)sVar7 + 1;
    sVar7 = strlen(pcVar11);
    iVar1 = (int)sVar7 + 1;
    local_1c = 0;
    uVar8 = FUN_00130a64(&local_1c,pcVar12,0xffffffff);
    if (local_1c == 0) {
      FUN_00118508();
      iVar5 = sqlite3_stricmp(uVar8,"col");
      iVar6 = 0;
      if (iVar5 != 0) {
        iVar6 = sqlite3_stricmp(uVar8,&DAT_001b5598);
        if (iVar6 == 0) {
          iVar6 = 1;
        }
        else {
          iVar6 = sqlite3_stricmp(uVar8,"instance");
          if (iVar6 == 0) {
            iVar6 = 2;
          }
          else {
            uVar9 = sqlite3_mprintf("fts5vocab: unknown table type: %Q",uVar8);
            iVar6 = 0;
            *param_6 = uVar9;
            local_1c = 1;
          }
        }
      }
      sqlite3_free(uVar8);
    }
    else {
      iVar6 = 0;
    }
    local_20 = local_1c;
    if (local_1c == 0) {
      local_20 = sqlite3_declare_vtab(param_1,local_18[iVar6]);
    }
    lVar10 = FUN_0012fe84(&local_20,iVar4 + iVar1 + 0x40);
    if (lVar10 != 0) {
      __dest = (void *)(lVar10 + 0x40);
      *(void **)(lVar10 + 0x18) = __dest;
      *(undefined8 *)(lVar10 + 0x28) = param_1;
      *(undefined8 *)(lVar10 + 0x30) = param_2;
      *(int *)(lVar10 + 0x38) = iVar6;
      __dest_00 = (void *)((long)__dest + (long)iVar1);
      *(void **)(lVar10 + 0x20) = __dest_00;
      memcpy(__dest,pcVar11,(long)iVar1);
      memcpy(__dest_00,__s,(long)iVar4);
      FUN_00118508(*(undefined8 *)(lVar10 + 0x18));
      FUN_00118508(*(undefined8 *)(lVar10 + 0x20));
    }
  }
  *param_5 = lVar10;
  return local_20;
}

