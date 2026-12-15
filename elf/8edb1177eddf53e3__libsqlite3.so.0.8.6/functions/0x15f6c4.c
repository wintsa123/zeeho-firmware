// 功能：功能未能确认；可见将 1 写入 param_1 偏移 4 处的操作。
// rea decompile_all
// name: FUN_0015f6c4
// address: 0x15f6c4
// body: available
// range: 0x15f6c4-0x15fa17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0015f6c4(undefined1 *param_1,ulong param_2)

{
  undefined4 uVar1;
  ushort uVar2;
  ushort uVar3;
  char cVar4;
  char cVar5;
  bool bVar6;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  undefined8 uVar14;
  uint local_1c;
  undefined1 auStack_18 [22];
  undefined2 local_2;
  
  lVar9 = *(long *)(param_1 + 0x88);
  uVar2 = *(ushort *)(param_1 + 0x56);
  uVar12 = (ulong)uVar2;
  lVar11 = *(long *)(param_1 + 8);
  cVar4 = param_1[0x54];
  lVar13 = *(long *)(lVar11 + 8);
  lVar10 = *(long *)(lVar9 + 0x50) +
           (long)(int)(uint)(CONCAT11(*(undefined1 *)(*(long *)(lVar9 + 0x60) + uVar12 * 2),
                                      *(undefined1 *)(*(long *)(lVar9 + 0x60) + uVar12 * 2 + 1)) &
                            *(ushort *)(lVar9 + 0x18));
  if ((param_2 & 2) != 0) {
    if ((*(char *)(lVar9 + 8) != '\0') &&
       (uVar7 = FUN_001147b0(lVar9,lVar10),
       (uint)*(ushort *)(lVar9 + 0x14) + (uVar7 & 0xffff) + 1 <
       (uint)(*(int *)(lVar13 + 0x34) << 1) / 3)) {
      bVar6 = true;
      goto LAB_0015f730;
    }
    uVar8 = FUN_0015e5c8(param_1);
    local_1c = (uint)uVar8;
    if (local_1c != 0) {
      return uVar8;
    }
  }
  bVar6 = false;
LAB_0015f730:
  if (*(char *)(lVar9 + 8) == '\0') {
    uVar8 = FUN_0015f684(param_1,0);
    local_1c = (uint)uVar8;
    if (local_1c != 0) {
      return uVar8;
    }
  }
  if (((byte)param_1[1] >> 5 & 1) != 0) {
    uVar8 = FUN_0015e734(*(undefined8 *)(lVar13 + 0x10),*(undefined4 *)(param_1 + 0x50),param_1);
    local_1c = (uint)uVar8;
    if (local_1c != 0) {
      return uVar8;
    }
  }
  if (*(long *)(param_1 + 0x80) == 0) {
    FUN_0012b29c(lVar11,*(undefined4 *)(param_1 + 0x50),*(undefined8 *)(param_1 + 0x30),0);
  }
  uVar8 = FUN_00158474(*(undefined8 *)(lVar9 + 0x70));
  local_1c = (uint)uVar8;
  if (local_1c == 0) {
    local_1c = FUN_0015c5c8(lVar9,lVar10,auStack_18);
    FUN_001430fc(lVar9,uVar12,local_2,&local_1c);
    uVar8 = (ulong)local_1c;
    if (local_1c == 0) {
      if (*(char *)(lVar9 + 8) == '\0') {
        lVar10 = *(long *)(param_1 + 0x88);
        if ((int)cVar4 < (char)param_1[0x54] + -1) {
          uVar1 = *(undefined4 *)(*(long *)(param_1 + (long)(cVar4 + 1) * 8 + 0x90) + 4);
        }
        else {
          uVar1 = *(undefined4 *)(lVar10 + 4);
        }
        lVar11 = (long)(int)((*(ushort *)(lVar10 + 0x16) - 1) * 2);
        uVar8 = *(long *)(lVar10 + 0x50) +
                (long)(int)(uint)(CONCAT11(*(undefined1 *)(*(long *)(lVar10 + 0x60) + lVar11),
                                           *(undefined1 *)(*(long *)(lVar10 + 0x60) + lVar11 + 1)) &
                                 *(ushort *)(lVar10 + 0x18));
        if (uVar8 < *(long *)(lVar10 + 0x50) + 4U) {
          uVar12 = FUN_00142210(0x116b2);
          return uVar12;
        }
        uVar7 = (**(code **)(lVar10 + 0x78))(lVar10,uVar8);
        uVar14 = *(undefined8 *)(lVar13 + 0x80);
        local_1c = FUN_00158474(*(undefined8 *)(lVar10 + 0x70));
        if (local_1c == 0) {
          FUN_0015c788(lVar9,uVar12,uVar8 - 4,(uVar7 & 0xffff) + 4,uVar14,uVar1,&local_1c);
        }
        FUN_001430fc(lVar10,*(ushort *)(lVar10 + 0x16) - 1,uVar7 & 0xffff,&local_1c);
        if (local_1c != 0) {
          return (ulong)local_1c;
        }
      }
      local_1c = FUN_0015dcd0(param_1);
      if ((local_1c == 0) &&
         ((int)(char)param_1[0x54] != (int)cVar4 && (int)cVar4 <= (int)(char)param_1[0x54])) {
        FUN_00114270(*(undefined8 *)(*(long *)(param_1 + 0x88) + 0x70));
        param_1[0x54] = param_1[0x54] + -1;
        while( true ) {
          cVar5 = param_1[0x54];
          if ((int)cVar5 <= (int)cVar4) break;
          param_1[0x54] = cVar5 + -1;
          FUN_00114910();
        }
        *(undefined8 *)(param_1 + 0x88) = *(undefined8 *)(param_1 + (long)(int)cVar5 * 8 + 0x90);
        local_1c = FUN_0015dcd0(param_1);
      }
      if (local_1c == 0) {
        if (bVar6) {
          *param_1 = 2;
          uVar3 = *(ushort *)(lVar9 + 0x16);
          if (uVar2 < uVar3) {
            *(undefined4 *)(param_1 + 4) = 1;
          }
          else {
            *(undefined4 *)(param_1 + 4) = 0xffffffff;
            *(ushort *)(param_1 + 0x56) = uVar3 - 1;
          }
        }
        else {
          local_1c = FUN_00142af0(param_1);
          if ((param_2 & 2) != 0) {
            FUN_0011db74(param_1);
            *param_1 = 3;
          }
          if (local_1c == 0x10) {
            local_1c = 0;
          }
        }
      }
      uVar8 = (ulong)local_1c;
    }
  }
  return uVar8;
}

