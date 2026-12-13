// 功能：功能未能确认；可见查找字符串中的字符、复制指定字节数的内存的操作。
// rea decompile_all
// name: asn1_find_node
// address: 0x108b00
// body: available
// range: 0x108b00-0x108cfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bea728d13d740a57d8ebd55187ffb7bc818bb0f5589ada4126cda9400bbdcd17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * asn1_find_node(char *param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  void *pvVar5;
  ulong uVar6;
  char local_48 [72];
  
  if ((param_1 == (char *)0x0) || (param_2 == (char *)0x0)) {
LAB_00108b18:
    param_1 = (char *)0x0;
  }
  else {
    if ((*param_2 == '?') && ((param_2[1] == 'C' && (*param_1 == '?')))) {
      pcVar4 = strchr(param_2,0x2e);
      if (pcVar4 == (char *)0x0) {
        return param_1;
      }
      param_2 = pcVar4 + 1;
    }
    else {
      if (*param_1 != '\0') {
        pcVar4 = strchr(param_2,0x2e);
        if (pcVar4 == (char *)0x0) {
          uVar2 = FUN_00108a20(local_48,0x41,param_2);
          pcVar4 = (char *)0x0;
          iVar1 = FUN_0010afa4(local_48,uVar2);
        }
        else {
          uVar6 = (long)pcVar4 - (long)param_2;
          if (0x40 < (uint)uVar6) goto LAB_00108b18;
          pcVar4 = pcVar4 + 1;
          pvVar5 = memcpy(local_48,param_2,uVar6 & 0xffffffff);
          *(undefined1 *)((long)pvVar5 + (uVar6 & 0xffffffff)) = 0;
          iVar1 = FUN_0010afa4(pvVar5,uVar6 & 0xffffffff);
        }
        do {
          if ((*(int *)(param_1 + 0x44) == iVar1) &&
             (iVar3 = strcmp(param_1,local_48), param_2 = pcVar4, iVar3 == 0)) goto LAB_00108b78;
          param_1 = *(char **)(param_1 + 0x68);
        } while (param_1 != (char *)0x0);
        goto LAB_00108b18;
      }
      if (*param_2 == '\0') {
        return param_1;
      }
    }
LAB_00108b78:
    while (param_2 != (char *)0x0) {
      pcVar4 = strchr(param_2,0x2e);
      if (pcVar4 == (char *)0x0) {
        uVar2 = FUN_00108a20(local_48,0x41,param_2);
        param_2 = (char *)0x0;
        iVar1 = FUN_0010afa4(local_48,uVar2);
      }
      else {
        uVar6 = (long)pcVar4 - (long)param_2;
        if (0x40 < (uint)uVar6) goto LAB_00108b18;
        memcpy(local_48,param_2,uVar6 & 0xffffffff);
        param_2 = pcVar4 + 1;
        local_48[uVar6 & 0xffffffff] = '\0';
        iVar1 = FUN_0010afa4(local_48,uVar6 & 0xffffffff);
      }
      param_1 = *(char **)(param_1 + 0x60);
      if (param_1 == (char *)0x0) goto LAB_00108b18;
      if ((local_48[0] == '?') && (local_48[1] == 'L')) {
        while (*(char **)(param_1 + 0x68) != (char *)0x0) {
          param_1 = *(char **)(param_1 + 0x68);
        }
      }
      else {
        while ((*(int *)(param_1 + 0x44) != iVar1 || (iVar3 = strcmp(param_1,local_48), iVar3 != 0))
              ) {
          param_1 = *(char **)(param_1 + 0x68);
          if (param_1 == (char *)0x0) goto LAB_00108b18;
        }
      }
    }
  }
  return param_1;
}

