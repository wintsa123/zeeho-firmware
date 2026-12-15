// 功能：功能未能确认；可见逐字节比较两段内存、分配清零的内存的操作。
// rea decompile_all
// name: FUN_0040ffc8
// address: 0x40ffc8
// body: available
// range: 0x40ffc8-0x41013b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ushort * FUN_0040ffc8(long param_1,ushort *param_2,uint param_3)

{
  int iVar1;
  void *pvVar2;
  ushort *extraout_x1;
  ushort *puVar3;
  code *pcVar4;
  uint uVar5;
  ushort uVar6;
  uint uVar7;
  ulong __n;
  ushort *puVar8;
  
  __n = (ulong)param_3;
  puVar3 = param_2;
  uVar5 = param_3;
  if (param_3 < 6) goto LAB_00410078;
  uVar6 = *param_2 >> 8 | *param_2 << 8;
  uVar5 = (uint)(param_2[1] >> 8) | (param_2[1] & 0xff00ff) << 8;
  uVar7 = (uint)(param_2[2] >> 8) | (param_2[2] & 0xff00ff) << 8;
  do {
    puVar3 = (ushort *)(&DAT_004d6a48 + (ulong)((uVar7 ^ uVar5) & 0xfff) * 0x28);
    while (puVar8 = *(ushort **)(puVar3 + 0x10), puVar8 != (ushort *)0x0) {
      if ((((*(uint *)(puVar3 + 0xc) == param_3) && (*puVar3 == uVar7)) && (puVar3[1] == uVar5)) &&
         ((puVar3[2] == uVar6 && (iVar1 = memcmp(param_2,*(void **)(puVar3 + 8),__n), iVar1 == 0))))
      {
        return puVar3;
      }
      puVar3 = puVar8;
    }
    *puVar3 = (ushort)uVar7;
    puVar3[1] = (ushort)uVar5;
    puVar3[2] = uVar6;
    pvVar2 = calloc(1,__n);
    *(void **)(puVar3 + 8) = pvVar2;
    if (pvVar2 != (void *)0x0) {
      memcpy(pvVar2,param_2,__n);
      *(uint *)(puVar3 + 0xc) = param_3;
      pvVar2 = calloc(1,0x28);
      *(void **)(puVar3 + 0x10) = pvVar2;
      if (pvVar2 != (void *)0x0) {
        return puVar3;
      }
    }
    pcVar4 = *(code **)(param_1 + 0xa0);
    (*pcVar4)(param_1,"lookup_bytestring: calloc");
    uVar5 = (uint)pcVar4;
    puVar3 = extraout_x1;
LAB_00410078:
    if (uVar5 < 4) {
      uVar6 = 0;
      uVar5 = 0;
    }
    else {
      uVar6 = *puVar3 >> 8 | *puVar3 << 8;
      uVar5 = (uint)(puVar3[1] >> 8) | (puVar3[1] & 0xff00ff) << 8;
    }
    uVar7 = 0;
  } while( true );
}

