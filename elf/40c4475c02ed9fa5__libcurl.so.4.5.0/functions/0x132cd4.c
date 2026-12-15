// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00132cd4
// address: 0x132cd4
// body: available
// range: 0x132cd4-0x132f5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00132cd4(long param_1,long *param_2,size_t *param_3,undefined1 *param_4)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  void *pvVar4;
  undefined8 uVar5;
  code *pcVar6;
  size_t sVar7;
  char *pcVar8;
  ulong uVar9;
  long lVar10;
  
  sVar7 = *param_3;
  if (param_2[0xa6] == 0) {
    pcVar8 = *(char **)(param_1 + 0x158);
  }
  else {
    lVar2 = FUN_0012c2c4(param_2[0xa6],sVar7 + param_2[0xa7]);
    if (lVar2 == 0) goto LAB_00132d20;
    pvVar4 = *(void **)(param_1 + 0x158);
    sVar7 = *param_3;
    param_2[0xa6] = lVar2;
    memcpy((void *)(lVar2 + param_2[0xa7]),pvVar4,sVar7);
    pcVar8 = (char *)param_2[0xa6];
    sVar7 = param_2[0xa7] + *param_3;
    param_2[0xa7] = sVar7;
  }
  while (0 < (long)sVar7) {
    if (*pcVar8 != '$') goto LAB_00132da0;
    if ((long)sVar7 < 5) {
LAB_00132d98:
      *param_4 = 1;
      goto LAB_00132da0;
    }
    *(uint *)(param_2 + 0xa8) = (uint)(byte)pcVar8[1];
    uVar9 = (ulong)((uint)(*(ushort *)(pcVar8 + 2) >> 8) | (*(ushort *)(pcVar8 + 2) & 0xff00ff) << 8
                   );
    lVar2 = uVar9 + 4;
    if ((long)sVar7 < lVar2) goto LAB_00132d98;
    lVar10 = *param_2;
    pcVar6 = *(code **)(lVar10 + 0x710);
    if (pcVar6 == (code *)0x0) {
      uVar5 = *(undefined8 *)(lVar10 + 0x688);
      pcVar6 = *(code **)(lVar10 + 0x700);
    }
    else {
      uVar5 = *(undefined8 *)(lVar10 + 0x6a0);
    }
    FUN_00128824(lVar10,1);
    lVar3 = (*pcVar6)(pcVar8,1,lVar2,uVar5);
    FUN_00128824(lVar10,0);
    if (lVar3 == 0x10000001) {
      pcVar8 = "Cannot pause RTP";
LAB_00132e4c:
      FUN_00113d60(lVar10,pcVar8);
      FUN_00113d60(param_1,"Got an error writing an RTP packet");
      *param_4 = 0;
      (*(code *)PTR_free_00161b20)(param_2[0xa6]);
      param_2[0xa6] = 0;
      param_2[0xa7] = 0;
      return 0x17;
    }
    if (lVar2 != lVar3) {
      pcVar8 = "Failed writing RTP data";
      goto LAB_00132e4c;
    }
    sVar7 = sVar7 - lVar2;
    pcVar8 = pcVar8 + uVar9 + 4;
    if (*(int *)(param_1 + 0xe70) == 0xb) {
      *(uint *)(param_1 + 0x1c0) = *(uint *)(param_1 + 0x1c0) & 0xfffffffe;
    }
  }
  if (sVar7 != 0) {
LAB_00132da0:
    if (*pcVar8 == '$') {
      pvVar4 = (void *)(*(code *)PTR_malloc_00161b18)(sVar7);
      if (pvVar4 != (void *)0x0) {
        memcpy(pvVar4,pcVar8,sVar7);
        (*(code *)PTR_free_00161b20)(param_2[0xa6]);
        param_2[0xa6] = (long)pvVar4;
        param_2[0xa7] = sVar7;
        *param_3 = 0;
        return 0;
      }
      (*(code *)PTR_free_00161b20)(param_2[0xa6]);
LAB_00132d20:
      param_2[0xa6] = 0;
      param_2[0xa7] = 0;
      return 0x1b;
    }
  }
  *(size_t *)(param_1 + 0x158) = *(long *)(param_1 + 0x158) + (*param_3 - sVar7);
  puVar1 = PTR_free_00161b20;
  lVar2 = param_2[0xa6];
  *param_3 = sVar7;
  (*(code *)puVar1)(lVar2);
  param_2[0xa6] = 0;
  param_2[0xa7] = 0;
  return 0;
}

