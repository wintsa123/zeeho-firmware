// 功能：功能未能确认；根据 *(undefined4 *)(lVar3 + (ulong)uVar10 * 0x38) 分派处理分支。
// rea decompile_all
// name: FUN_0036e8fc
// address: 0x36e8fc
// body: available
// range: 0x36e8fc-0x36ecb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_0036e8fc(long *param_1,long *param_2,int param_3,uint param_4,int *param_5)

{
  int iVar1;
  long lVar2;
  long lVar3;
  bool bVar4;
  char cVar5;
  undefined4 uVar6;
  ulong uVar7;
  byte *pbVar8;
  undefined8 uVar9;
  uint uVar10;
  int local_24 [3];
  char local_18 [4];
  uint local_14;
  undefined1 local_10 [4];
  uint local_c;
  undefined1 auStack_8 [8];
  
  if (((undefined1 *)param_1[0xf] == (undefined1 *)0x0) || ((undefined1 *)param_1[0xf] <= auStack_8)
     ) {
    *(byte *)((long)param_2 + 0x24) = *(byte *)((long)param_2 + 0x24) | 2;
    local_18[0] = '\0';
    local_24[0] = param_3;
    local_14 = param_4;
    for (uVar10 = 0; lVar3 = *param_2, uVar10 < (uint)((int)(param_2[1] - lVar3 >> 3) * -0x49249249)
        ; uVar10 = uVar10 + 1) {
      lVar2 = lVar3 + (ulong)uVar10 * 0x38;
      switch(*(undefined4 *)(lVar3 + (ulong)uVar10 * 0x38)) {
      case 0:
      case 1:
      case 2:
        uVar6 = FUN_0036e8a4(local_18);
        *(undefined4 *)(lVar2 + 0x2c) = uVar6;
        break;
      case 3:
        uVar6 = FUN_0036e8a4(local_18);
        *(undefined4 *)(lVar2 + 0x2c) = uVar6;
        if (*(int *)(lVar2 + 0x20) != 0) goto LAB_0036e9e0;
        if ((*(byte *)(*param_1 + 1) >> 4 & 1) == 0) {
LAB_0036ea98:
          uVar7 = (ulong)*(uint *)(lVar2 + 0x28);
        }
        else {
          uVar7 = (ulong)*(uint *)(lVar2 + 0x28) * (long)(int)((0xffff < *(uint *)(lVar2 + 8)) + 1);
          if (0xffffffff < uVar7) {
            return '\x12';
          }
        }
        FUN_0036e8d4(local_18,uVar7);
        break;
      case 4:
        uVar6 = FUN_0036e8a4(local_18);
        *(undefined4 *)(lVar2 + 0x2c) = uVar6;
        if (*(int *)(lVar2 + 0x20) != 0) goto LAB_0036e9e0;
        if ((*(byte *)(*param_1 + 1) >> 4 & 1) == 0) goto LAB_0036ea98;
        *(int *)(lVar2 + 0x30) = local_24[0];
        local_24[0] = local_24[0] + 2;
        FUN_0036e8d4(local_18,*(undefined4 *)(lVar2 + 0x28));
        goto LAB_0036e9f0;
      case 5:
        uVar6 = FUN_0036e8a4(local_18);
        *(undefined4 *)(lVar2 + 0x2c) = uVar6;
LAB_0036e9e0:
        *(int *)(lVar2 + 0x30) = local_24[0];
        local_24[0] = local_24[0] + 2;
        goto LAB_0036e9f0;
      case 7:
        *(int *)(lVar2 + 0x30) = local_24[0];
        if ((*(int *)(lVar2 + 0x28) == 1) && (*(char *)(lVar2 + 0x18) == '\0')) {
          uVar9 = *(undefined8 *)(lVar2 + 8);
          iVar1 = local_24[0] + 2;
          local_24[0] = iVar1;
          uVar6 = FUN_0036e8a4(local_18);
          cVar5 = FUN_0036ecb8(param_1,uVar9,iVar1,uVar6,local_24);
          if (cVar5 != '\0') {
            return cVar5;
          }
          if (*(int *)(lVar2 + 0x20) == 0) {
            FUN_0036e8d4(local_18,*(undefined4 *)(*(long *)(lVar2 + 8) + 0x20));
          }
        }
        else {
          if (*(char *)(lVar2 + 0x19) == '\0') {
            uVar6 = FUN_0036e8a4(local_18);
            *(undefined4 *)(lVar2 + 0x2c) = uVar6;
            iVar1 = local_24[0] + 4;
            uVar9 = *(undefined8 *)(lVar2 + 8);
            local_24[0] = iVar1;
            uVar6 = FUN_0036e8a4(local_18);
            cVar5 = FUN_0036ecb8(param_1,uVar9,iVar1,uVar6,local_24);
            if (cVar5 != '\0') {
              return cVar5;
            }
            goto LAB_0036e9f0;
          }
          uVar9 = *(undefined8 *)(lVar2 + 8);
          iVar1 = local_24[0] + 1;
          local_24[0] = iVar1;
          uVar6 = FUN_0036e8a4(local_18);
          cVar5 = FUN_0036ecb8(param_1,uVar9,iVar1,uVar6,local_24);
          if (cVar5 != '\0') {
            return cVar5;
          }
        }
        uVar6 = FUN_0036e8a4(local_18);
        *(undefined4 *)(lVar2 + 0x2c) = uVar6;
LAB_0036e9f0:
        *(byte *)((long)param_2 + 0x24) = *(byte *)((long)param_2 + 0x24) & 0xfd;
        break;
      case 8:
        uVar6 = FUN_0036e8a4(local_18);
        iVar1 = local_24[0];
        *(undefined4 *)(lVar2 + 0x2c) = uVar6;
        *(int *)(lVar2 + 0x30) = local_24[0];
        uVar9 = *(undefined8 *)(lVar2 + 8);
        uVar6 = FUN_0036e8a4(local_18);
        cVar5 = FUN_0036ecb8(param_1,uVar9,iVar1 + 1,uVar6,local_24);
        if (cVar5 != '\0') {
          return cVar5;
        }
        break;
      case 9:
        pbVar8 = (byte *)*param_1;
        *(byte *)((long)param_2 + 0x24) = *(byte *)((long)param_2 + 0x24) & 0xfd;
        *(uint *)(lVar2 + 0x2c) = param_4;
        *(int *)(pbVar8 + 0xc) = local_24[0];
        local_24[0] = local_24[0] + 1;
        *pbVar8 = *pbVar8 | 0x10;
      }
      if (local_18[0] != '\0') {
        return '\x12';
      }
    }
    if (local_18[0] != '\0') {
      param_4 = 0;
    }
    local_c = local_14 - param_4;
    bVar4 = local_14 < local_c;
    if (bVar4) {
      local_c = 0;
    }
    local_10[0] = local_18[0] != '\0' || bVar4;
    if ((bool)local_10[0]) {
      local_c = 0;
    }
    uVar6 = FUN_0036e8a4(local_10);
    *(undefined4 *)(param_2 + 4) = uVar6;
    *param_5 = local_24[0];
    cVar5 = '\0';
  }
  else {
    cVar5 = '\x11';
  }
  return cVar5;
}

