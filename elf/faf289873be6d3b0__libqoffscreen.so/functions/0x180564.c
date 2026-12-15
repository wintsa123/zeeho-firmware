// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00180564
// address: 0x180564
// body: available
// range: 0x180564-0x1807d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x180604 to 0x1720ac FUN_001720ac (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x180704 to 0x171bc4 FUN_00171bc4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00180564(long param_1,long param_2,char *param_3,undefined4 param_4,undefined4 param_5,
                 uint param_6,uint param_7,char *param_8,long param_9)

{
  undefined8 *puVar1;
  int iVar2;
  size_t sVar3;
  void *pvVar4;
  size_t sVar5;
  undefined8 uVar6;
  char *pcVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  
  if (((param_1 == 0 || param_2 == 0) || (param_3 == (char *)0x0 || param_8 == (char *)0x0)) ||
     (0 < (int)param_7 && param_9 == 0)) {
    return;
  }
  sVar3 = strlen(param_3);
  if (param_6 < 4) {
    if (param_7 < 0x100) {
      uVar8 = 0;
      do {
        if (param_7 == uVar8) {
          pvVar4 = (void *)FUN_0017341c(param_1,sVar3 + 1);
          *(void **)(param_2 + 0x108) = pvVar4;
          if (pvVar4 != (void *)0x0) {
            memcpy(pvVar4,param_3,sVar3 + 1);
            *(undefined4 *)(param_2 + 0x110) = param_4;
            *(undefined4 *)(param_2 + 0x114) = param_5;
            *(char *)(param_2 + 0x128) = (char)param_6;
            *(char *)(param_2 + 0x129) = (char)param_7;
            sVar3 = strlen(param_8);
            pvVar4 = (void *)FUN_0017341c(param_1,sVar3 + 1);
            *(void **)(param_2 + 0x118) = pvVar4;
            if (pvVar4 == (void *)0x0) {
              pcVar7 = "Insufficient memory for pCAL units";
            }
            else {
              memcpy(pvVar4,param_8,sVar3 + 1);
              sVar3 = (ulong)(param_7 + 1) << 3;
              pvVar4 = (void *)FUN_0017341c(param_1,sVar3);
              *(void **)(param_2 + 0x120) = pvVar4;
              if (pvVar4 == (void *)0x0) {
                pcVar7 = "Insufficient memory for pCAL params";
              }
              else {
                lVar9 = 0;
                memset(pvVar4,0,sVar3);
                while( true ) {
                  if (lVar9 == (ulong)param_7 * 8) {
                    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x400;
                    *(uint *)(param_2 + 300) = *(uint *)(param_2 + 300) | 0x80;
                    return;
                  }
                  sVar3 = strlen(*(char **)(param_9 + lVar9));
                  lVar10 = *(long *)(param_2 + 0x120);
                  uVar6 = FUN_0017341c(param_1,sVar3 + 1);
                  *(undefined8 *)(lVar10 + lVar9) = uVar6;
                  pvVar4 = *(void **)(*(long *)(param_2 + 0x120) + lVar9);
                  if (pvVar4 == (void *)0x0) break;
                  puVar1 = (undefined8 *)(param_9 + lVar9);
                  lVar9 = lVar9 + 8;
                  memcpy(pvVar4,(void *)*puVar1,sVar3 + 1);
                }
                pcVar7 = "Insufficient memory for pCAL parameter";
              }
            }
            FUN_00171bc4(param_1,pcVar7);
            return;
          }
          pcVar7 = "Insufficient memory for pCAL purpose";
          goto LAB_001805e8;
        }
        pcVar7 = *(char **)(param_9 + uVar8 * 8);
        if (pcVar7 == (char *)0x0) break;
        sVar5 = strlen(pcVar7);
        iVar2 = FUN_0016fb98(pcVar7,sVar5);
        uVar8 = uVar8 + 1;
      } while (iVar2 != 0);
      pcVar7 = "Invalid format for pCAL parameter";
    }
    else {
      pcVar7 = "Invalid pCAL parameter count";
    }
  }
  else {
    pcVar7 = "Invalid pCAL equation type";
  }
LAB_001805e8:
  FUN_001720ac(param_1,pcVar7,1);
  return;
}

