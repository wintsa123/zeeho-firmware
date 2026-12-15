// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x394 处的操作。
// rea decompile_all
// name: FUN_0010587c
// address: 0x10587c
// body: available
// range: 0x10587c-0x105adf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aca06230c9ee433adb1fb7e2defaf95eb637615f5ef68b8e74916beb24d33df4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0010587c(long param_1,int param_2,undefined8 param_3,undefined8 param_4)

{
  code *pcVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  int local_24;
  long local_20;
  long local_18;
  long local_10;
  long local_8;
  
  local_24 = -1;
  pcVar1 = XmlParseXmlDecl;
  if (*(char *)(param_1 + 0x1c8) != '\0') {
    pcVar1 = XmlParseXmlDeclNS;
  }
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  iVar3 = (*pcVar1)(param_2,*(undefined8 *)(param_1 + 0x120),param_3,param_4,param_1 + 0x220,
                    &local_10,&local_8,&local_20,&local_18,&local_24);
  lVar4 = local_20;
  if (iVar3 == 0) {
    uVar5 = (ulong)((param_2 != 0) + 0x1e);
    goto LAB_00105908;
  }
  if (((param_2 == 0) && (local_24 == 1)) &&
     (*(undefined1 *)(*(long *)(param_1 + 0x2a0) + 0x102) = 1, *(int *)(param_1 + 0x394) == 1)) {
    *(undefined4 *)(param_1 + 0x394) = 0;
  }
  if (*(long *)(param_1 + 0x118) == 0) {
    if (*(long *)(param_1 + 0xa0) != 0) {
      FUN_00103ff4(param_1,*(undefined8 *)(param_1 + 0x120),param_3,param_4);
    }
    lVar4 = 0;
    lVar6 = 0;
LAB_001059d8:
    lVar2 = local_20;
    if (*(long *)(param_1 + 0x1c0) == 0) {
      if (local_18 == 0) {
        if (local_20 != 0) {
          if (lVar6 == 0) {
            lVar4 = *(long *)(param_1 + 0x120);
            iVar3 = (**(code **)(lVar4 + 0x38))(lVar4,local_20);
            lVar6 = FUN_0010581c(param_1 + 0x340,lVar4,lVar2,lVar2 + iVar3);
            if (lVar6 == 0) goto LAB_00105988;
          }
          uVar5 = FUN_001049d0(param_1,lVar6);
          uVar5 = uVar5 & 0xffffffff;
          FUN_0010470c(param_1 + 0x340);
          if ((int)uVar5 == 0x12) {
            *(long *)(param_1 + 0x220) = local_20;
          }
          goto LAB_00105908;
        }
      }
      else {
        if ((*(int *)(local_18 + 0x80) != *(int *)(*(long *)(param_1 + 0x120) + 0x80)) ||
           ((*(int *)(local_18 + 0x80) == 2 && (local_18 != *(long *)(param_1 + 0x120))))) {
          uVar5 = 0x13;
          *(long *)(param_1 + 0x220) = local_20;
          goto LAB_00105908;
        }
        *(long *)(param_1 + 0x120) = local_18;
      }
    }
    if (lVar6 != 0 || lVar4 != 0) {
      FUN_0010470c(param_1 + 0x340);
    }
    uVar5 = 0;
  }
  else {
    if (local_20 == 0) {
      lVar6 = 0;
LAB_00105998:
      if (local_10 == 0) {
        lVar4 = 0;
      }
      else {
        lVar4 = FUN_0010581c(param_1 + 0x340,*(long *)(param_1 + 0x120),local_10,
                             local_8 - *(int *)(*(long *)(param_1 + 0x120) + 0x80));
        if (lVar4 == 0) goto LAB_00105988;
      }
      (**(code **)(param_1 + 0x118))(*(undefined8 *)(param_1 + 8),lVar4,lVar6,local_24);
      goto LAB_001059d8;
    }
    lVar6 = *(long *)(param_1 + 0x120);
    iVar3 = (**(code **)(lVar6 + 0x38))(lVar6,local_20);
    lVar6 = FUN_0010581c(param_1 + 0x340,lVar6,lVar4,lVar4 + iVar3);
    if (lVar6 != 0) {
      *(undefined8 *)(param_1 + 0x360) = *(undefined8 *)(param_1 + 0x358);
      goto LAB_00105998;
    }
LAB_00105988:
    uVar5 = 1;
  }
LAB_00105908:
  return uVar5 & 0xffffffff;
}

