// 功能：功能未能确认；可见对 __isoc99_sscanf、strlen 的调用。
// rea decompile_all
// name: FUN_0010bafc
// address: 0x10bafc
// body: available
// range: 0x10bafc-0x10be0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0010bafc(long param_1)

{
  int iVar1;
  size_t sVar2;
  char *pcVar3;
  ulong uVar4;
  long lVar5;
  char *pcVar6;
  long lVar7;
  char *pcVar8;
  long lVar9;
  long *plVar10;
  undefined4 local_254;
  char *local_250;
  undefined1 auStack_248 [64];
  char local_208 [256];
  char acStack_108 [264];
  
  plVar10 = *(long **)(param_1 + 0xf40);
  local_254 = 0;
  *(byte *)(param_1 + 0xf48) = *(byte *)(param_1 + 0xf48) & 0xfb;
  do {
    if (plVar10 == (long *)0x0) {
      *(undefined8 *)(param_1 + 0xf40) = 0;
      return 0;
    }
    pcVar8 = (char *)*plVar10;
    if (pcVar8 != (char *)0x0) {
      if (*pcVar8 == '-') {
        iVar1 = __isoc99_sscanf(pcVar8 + 1,"%255[^:]:%d",local_208,&local_254);
        if (iVar1 == 2) {
          FUN_0010b480(local_208,local_254,acStack_108);
          sVar2 = strlen(acStack_108);
          if (*(long *)(param_1 + 0xe8) != 0) {
            FUN_001298b0(param_1,3,2);
          }
          FUN_00125654(*(undefined8 *)(param_1 + 200),acStack_108,sVar2 + 1);
          if (*(long *)(param_1 + 0xe8) != 0) {
            FUN_00129900(param_1,3);
          }
        }
      }
      else {
        pcVar3 = strchr(pcVar8,0x3a);
        if ((pcVar3 != (char *)0x0) && ((long)pcVar3 - (long)pcVar8 < 0x100)) {
          memcpy(local_208,pcVar8,(long)pcVar3 - (long)pcVar8);
          local_208[(long)pcVar3 - *plVar10] = '\0';
          uVar4 = strtoul(pcVar3 + 1,&local_250,10);
          if ((uVar4 < 0x10000) && ((local_250 != pcVar3 + 1 && (*local_250 == ':')))) {
            lVar9 = 0;
            local_254 = (undefined4)uVar4;
            lVar5 = 0;
            while (pcVar8 = local_250, *local_250 != '\0') {
              pcVar3 = local_250 + 1;
              pcVar6 = strchr(pcVar3,0x2c);
              if (pcVar6 == (char *)0x0) {
                sVar2 = strlen(pcVar3);
                pcVar6 = pcVar3 + sVar2;
              }
              local_250 = pcVar6;
              if (pcVar8[1] == '[') {
                if ((pcVar6 == pcVar3) || (pcVar6[-1] != ']')) goto LAB_0010bdcc;
                pcVar3 = pcVar8 + 2;
                pcVar6 = pcVar6 + -1;
              }
              uVar4 = (long)pcVar6 - (long)pcVar3;
              if (uVar4 != 0) {
                if (0x3f < uVar4) goto LAB_0010bdcc;
                memcpy(auStack_248,pcVar3,uVar4);
                auStack_248[uVar4] = 0;
                lVar7 = FUN_0012d3e4(auStack_248,local_254);
                if (lVar7 == 0) goto LAB_0010bdcc;
                if (lVar5 == 0) {
                  lVar9 = lVar7;
                }
                else {
                  *(long *)(lVar5 + 0x28) = lVar7;
                }
                lVar5 = lVar7;
              }
            }
            if (lVar9 != 0) {
              FUN_0010b480(local_208,local_254,acStack_108);
              sVar2 = strlen(acStack_108);
              if (*(long *)(param_1 + 0xe8) != 0) {
                FUN_001298b0(param_1,3,2);
              }
              lVar5 = FUN_001256fc(*(undefined8 *)(param_1 + 200),acStack_108,sVar2 + 1);
              if (lVar5 != 0) {
                FUN_00125654(*(undefined8 *)(param_1 + 200),acStack_108,sVar2 + 1);
              }
              lVar5 = FUN_0010b7f8(param_1,lVar9,local_208,local_254);
              if (lVar5 != 0) {
                *(undefined8 *)(lVar5 + 8) = 0;
                *(long *)(lVar5 + 0x10) = *(long *)(lVar5 + 0x10) + -1;
              }
              if (*(long *)(param_1 + 0xe8) != 0) {
                FUN_00129900(param_1,3);
              }
              if (lVar5 == 0) {
                FUN_0012cf5c(lVar9);
                return 0x1b;
              }
              if ((local_208[0] == '*') && (local_208[1] == '\0')) {
                *(byte *)(param_1 + 0xf48) = *(byte *)(param_1 + 0xf48) | 4;
              }
              goto LAB_0010bbe4;
            }
          }
        }
        lVar9 = 0;
LAB_0010bdcc:
        FUN_0012cf5c(lVar9);
      }
    }
LAB_0010bbe4:
    plVar10 = (long *)plVar10[1];
  } while( true );
}

