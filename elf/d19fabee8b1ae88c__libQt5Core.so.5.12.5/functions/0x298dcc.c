// 功能：功能未能确认；可见对 getmntent_r、fgets 的调用。
// rea decompile_all
// name: FUN_00298dcc
// address: 0x298dcc
// body: available
// range: 0x298dcc-0x299077 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00298dcc(undefined8 *param_1)

{
  QByteArray *this;
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  long lVar5;
  char *pcVar6;
  size_t sVar7;
  size_t sVar8;
  undefined1 *puVar9;
  undefined8 uVar10;
  undefined1 auStack_10 [7];
  char local_9;
  char *local_8;
  
  this = (QByteArray *)(param_1 + 1);
  param_1[8] = 0;
  param_1[9] = 0;
  if (*(char *)(param_1 + 10) == '\0') {
    uVar10 = *param_1;
    uVar4 = FUN_001aed88(this);
    lVar5 = getmntent_r(uVar10,param_1 + 2,uVar4,*(undefined4 *)(param_1[1] + 4));
    bVar1 = lVar5 != 0;
  }
  else {
    local_8 = (char *)FUN_001aed88(this);
    pcVar6 = fgets(local_8,*(int *)(param_1[1] + 4),(FILE *)*param_1);
    if (pcVar6 != (char *)0x0) {
      pcVar6 = (char *)FUN_001aed88(this);
      sVar7 = strlen(pcVar6);
      if (sVar7 != 0) {
        while ((local_8[sVar7 - 1] != '\n' && (iVar2 = feof((FILE *)*param_1), iVar2 == 0))) {
          QByteArray::resize(this,*(int *)(*(long *)this + 4) + 0x1000U & 0xfffff000);
          local_8 = (char *)FUN_001aed88(this);
          pcVar6 = fgets(local_8 + sVar7,*(int *)(*(long *)this + 4) - (int)sVar7,(FILE *)*param_1);
          if (pcVar6 == (char *)0x0) goto LAB_00298e4c;
          sVar8 = strlen(local_8 + sVar7);
          sVar7 = sVar7 + sVar8;
        }
        local_8[sVar7 - 1] = '\0';
        param_1[6] = 0;
        uVar3 = FUN_001ea424(local_8,&local_8,10,&local_9);
        *(undefined4 *)(param_1 + 7) = uVar3;
        if ((((((local_8 != (char *)0x0) && (local_9 != '\0')) &&
              (FUN_001ea424(local_8,&local_8,10,&local_9), local_8 != (char *)0x0)) &&
             ((local_9 != '\0' &&
              (FUN_001ea424(local_8,&local_8,10,&local_9), local_8 != (char *)0x0)))) &&
            ((local_9 != '\0' &&
             ((*local_8 == ':' &&
              (FUN_001ea424(local_8 + 1,&local_8,10,&local_9), local_8 != (char *)0x0)))))) &&
           ((local_9 != '\0' && (*local_8 == ' ')))) {
          local_8 = local_8 + 1;
          param_1[8] = local_8;
          puVar9 = (undefined1 *)FUN_00298d58(auStack_10);
          if (puVar9 != (undefined1 *)0x0) {
            if (puVar9 == (undefined1 *)param_1[8] + 1) {
              *(undefined1 *)param_1[8] = 0;
            }
            local_8 = puVar9 + 1;
            param_1[3] = local_8;
            lVar5 = FUN_00298d58(auStack_10);
            if (lVar5 != 0) {
              local_8 = (char *)(lVar5 + 1);
              param_1[5] = local_8;
              pcVar6 = strchr(local_8,0x20);
              if ((pcVar6 != (char *)0x0) &&
                 (local_8 = pcVar6, local_8 = strstr(pcVar6," - "), local_8 != (char *)0x0)) {
                *pcVar6 = '\0';
                local_8 = local_8 + 3;
                param_1[4] = local_8;
                local_8 = strchr(local_8,0x20);
                if (local_8 != (char *)0x0) {
                  *local_8 = '\0';
                  local_8 = local_8 + 1;
                  param_1[2] = local_8;
                  lVar5 = FUN_00298d58(auStack_10);
                  if (lVar5 != 0) {
                    pcVar6 = (char *)(lVar5 + 1);
                    param_1[9] = pcVar6;
                    local_8 = pcVar6;
                    sVar7 = strcspn(pcVar6," \n");
                    pcVar6[sVar7] = '\0';
                    return (bool)local_9;
                  }
                }
              }
            }
          }
        }
      }
    }
LAB_00298e4c:
    bVar1 = false;
  }
  return bVar1;
}

