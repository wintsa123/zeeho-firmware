// 功能：功能未能确认；可见对 strtoull、sscanf 的调用。
// rea decompile_all
// name: FUN_0018e7c8
// address: 0x18e7c8
// body: available
// range: 0x18e7c8-0x18eabf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0018e7c8(undefined8 *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  ulonglong uVar4;
  byte *param0;
  long lVar5;
  long lVar6;
  ushort local_e;
  ushort local_c;
  ushort local_a;
  undefined8 local_8;
  
  pbVar3 = (byte *)*param_1;
  param0 = pbVar3;
  if (*pbVar3 == 0x2c) {
    param0 = pbVar3 + 1;
  }
  bVar1 = pbVar3[*pbVar3 == 0x2c];
  if (bVar1 == 0x4a) {
    pbVar3 = param0 + 1;
    *(undefined4 *)(&DAT_00249798 + (long)param_2 * 6) = 1;
    if (9 < *pbVar3 - 0x30) {
      return 0;
    }
LAB_0018e820:
    uVar4 = strtoull((char *)pbVar3,(char **)&local_8,10);
    param0 = (byte *)CONCAT44(local_8._4_4_,(int)local_8);
    if (0x16d < uVar4 || param0 == pbVar3) {
      return 0;
    }
    if (uVar4 == 0 && *(int *)(&DAT_00249798 + (long)param_2 * 6) == 1) {
      return 0;
    }
    *(short *)(&DAT_002497a0 + (long)param_2 * 6) = (short)uVar4;
  }
  else {
    if (bVar1 - 0x30 < 10) {
      *(undefined4 *)(&DAT_00249798 + (long)param_2 * 6) = 0;
      pbVar3 = param0;
      goto LAB_0018e820;
    }
    lVar5 = (long)param_2 * 0x30;
    if (bVar1 == 0x4d) {
      lVar6 = (long)param_2;
      *(undefined4 *)(&DAT_00249798 + lVar6 * 6) = 2;
      iVar2 = sscanf((char *)param0,"M%hu.%hu.%hu%n",(ushort *)((long)&DAT_00249798 + lVar5 + 4),
                     (ushort *)((long)&DAT_00249798 + lVar5 + 6),
                     (ushort *)(&DAT_002497a0 + (long)param_2 * 6),(int *)&local_8);
      if (iVar2 != 3) {
        return 0;
      }
      if (0xb < (ushort)(*(short *)((long)&DAT_00249798 + lVar6 * 0x30 + 4) - 1U)) {
        return 0;
      }
      if (4 < (ushort)(*(short *)((long)&DAT_00249798 + lVar6 * 0x30 + 6) - 1U)) {
        return 0;
      }
      if (6 < *(ushort *)(&DAT_002497a0 + lVar6 * 6)) {
        return 0;
      }
      param0 = param0 + (int)local_8;
    }
    else {
      if (bVar1 != 0) {
        return 0;
      }
      lVar6 = (long)param_2;
      *(undefined4 *)(&DAT_00249798 + lVar6 * 6) = 2;
      if (lVar5 == 0) {
        *(undefined2 *)(&DAT_002497a0 + lVar6 * 6) = 0;
        *(undefined4 *)((long)&DAT_00249798 + lVar6 * 0x30 + 4) = 0x20003;
      }
      else {
        *(undefined4 *)((long)&DAT_00249798 + lVar6 * 0x30 + 4) = 0x1000b;
        *(undefined2 *)(&DAT_002497a0 + lVar6 * 6) = 0;
      }
    }
  }
  lVar5 = (long)param_2;
  bVar1 = *param0;
  if (bVar1 == 0x2f || bVar1 == 0) {
    if (bVar1 == 0x2f) {
      bVar1 = param0[1];
      if (bVar1 == 0) {
        return 0;
      }
      local_8._0_4_ = 0;
      local_e = 2;
      local_c = 0;
      local_a = 0;
      sscanf((char *)(param0 + (ulong)(bVar1 == 0x2d) + 1),"%hu%n:%hu%n:%hu%n",&local_e,
             (int *)&local_8,&local_c,(int *)&local_8,&local_a,(int *)&local_8);
      iVar2 = 1;
      if (bVar1 == 0x2d) {
        iVar2 = -1;
      }
      param0 = param0 + (ulong)(bVar1 == 0x2d) + 1 + (int)local_8;
      *(uint *)((long)&DAT_002497a0 + lVar5 * 0x30 + 4) =
           ((uint)local_c * 0x3c + (uint)local_e * 0xe10 + (uint)local_a) * iVar2;
      goto LAB_0018e8f4;
    }
  }
  else if (bVar1 != 0x2c) {
    return 0;
  }
  *(undefined4 *)((long)&DAT_002497a0 + lVar5 * 0x30 + 4) = 0x1c20;
LAB_0018e8f4:
  *(undefined4 *)(&DAT_002497b8 + lVar5 * 6) = 0xffffffff;
  *param_1 = param0;
  return 1;
}

