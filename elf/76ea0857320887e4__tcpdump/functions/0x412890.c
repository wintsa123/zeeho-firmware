// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00412890
// address: 0x412890
// body: available
// range: 0x412890-0x412bfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00412890(ulong *param_1,long param_2,long param_3,int param_4,uint param_5)

{
  int iVar1;
  undefined4 uVar2;
  byte bVar3;
  undefined1 uVar4;
  ushort uVar5;
  ushort uVar6;
  ulong uVar7;
  uint uVar8;
  long lVar9;
  uint uVar10;
  undefined2 uStack_246;
  undefined2 uStack_244;
  undefined2 uStack_242;
  undefined6 uStack_23e;
  undefined8 uStack_238;
  undefined2 local_230;
  ushort local_228;
  undefined6 uStack_226;
  undefined8 uStack_220;
  undefined8 local_218;
  undefined7 uStack_210;
  undefined4 local_209;
  ushort local_200;
  undefined1 auStack_1fe [254];
  ushort local_100;
  undefined2 local_fe;
  undefined1 local_fc;
  undefined1 auStack_fb [251];
  
  *(undefined4 *)(param_2 + 0x1c) = 0;
  *(undefined4 *)(param_2 + 0x124) = 0;
  *(undefined4 *)(param_2 + 0x14c) = 0;
  *(undefined4 *)(param_2 + 0x164) = 0;
  *(undefined4 *)(param_2 + 0x16c) = 0;
  *(undefined4 *)(param_2 + 0x184) = 0;
LAB_004128e0:
  if (param_5 == 0) {
    return 1;
  }
  uVar7 = *param_1;
  if (uVar7 < 2) {
    return 0;
  }
  lVar9 = (long)param_4;
  if (uVar7 - 2 < (ulong)(param_3 + lVar9)) {
    return 0;
  }
  if (param_5 < 2) {
    return 0;
  }
  bVar3 = *(byte *)(param_3 + lVar9 + 1);
  if (uVar7 < bVar3) {
    return 0;
  }
  if (uVar7 - bVar3 < (ulong)(param_3 + lVar9 + 2)) {
    return 0;
  }
  if (param_5 < bVar3 + 2) {
    return 0;
  }
  uVar10 = param_5 - 2;
  iVar1 = param_4 + 2;
  switch(*(undefined1 *)(param_3 + lVar9)) {
  case 0:
    local_228 = *(ushort *)(param_3 + lVar9);
    uVar8 = (uint)(local_228 >> 8);
    param_4 = iVar1;
    if (uVar8 != 0) {
      if (0x20 < uVar8) {
        return 0;
      }
      param_4 = iVar1 + uVar8;
      uVar10 = uVar10 - uVar8;
      memcpy(&uStack_226,(void *)(param_3 + iVar1),(ulong)(local_228 >> 8));
    }
    auStack_1fe[(long)(int)uVar8 + -0x28] = 0;
    param_5 = uVar10;
    if (*(int *)(param_2 + 0x124) == 0) {
      *(ulong *)(param_2 + 0x128) = CONCAT62(uStack_226,local_228);
      *(undefined8 *)(param_2 + 0x130) = uStack_220;
      *(undefined8 *)(param_2 + 0x138) = local_218;
      *(ulong *)(param_2 + 0x140) = CONCAT17((undefined1)local_209,uStack_210);
      *(undefined4 *)(param_2 + 0x147) = local_209;
      *(undefined4 *)(param_2 + 0x124) = 1;
    }
    goto LAB_004128e0;
  case 1:
    uVar5 = *(ushort *)(param_3 + lVar9);
    uVar6 = uVar5 >> 8;
    uVar8 = (uint)uVar6;
    param_4 = iVar1;
    if (uVar8 != 0) {
      if (0x10 < uVar8) {
        return 0;
      }
      param_4 = iVar1 + uVar8;
      uVar10 = uVar10 - uVar8;
      memcpy(&uStack_23e,(void *)(param_3 + iVar1),(ulong)uVar6);
    }
    param_5 = uVar10;
    if ((*(int *)(param_2 + 0x14c) == 0) && (uVar8 != 0)) {
      *(ulong *)(param_2 + 0x150) = CONCAT62(uStack_23e,uVar5);
      *(undefined8 *)(param_2 + 0x158) = uStack_238;
      *(undefined2 *)(param_2 + 0x160) = local_230;
      *(undefined4 *)(param_2 + 0x14c) = 1;
    }
    goto LAB_004128e0;
  default:
    param_4 = iVar1 + (uint)bVar3;
    param_5 = uVar10 - bVar3;
    goto LAB_004128e0;
  case 3:
    uVar5 = *(ushort *)(param_3 + lVar9);
    uVar6 = uVar5 >> 8;
    uVar8 = (uint)uVar6;
    if (uVar6 == 1) {
      param_4 = param_4 + 3;
      param_5 = param_5 - 3;
      if (*(int *)(param_2 + 0x164) == 0) {
        uVar4 = *(undefined1 *)(param_3 + iVar1);
        *(undefined4 *)(param_2 + 0x164) = 1;
        *(ushort *)(param_2 + 0x168) = uVar5;
        *(undefined1 *)(param_2 + 0x16a) = uVar4;
      }
      goto LAB_004128e0;
    }
    break;
  case 4:
    uVar8 = (uint)(*(ushort *)(param_3 + lVar9) >> 8);
    if (uVar8 == 6) {
      param_4 = param_4 + 8;
      param_5 = param_5 - 8;
      uStack_246 = (undefined2)*(undefined4 *)(param_3 + iVar1);
      uVar2 = *(undefined4 *)(param_3 + iVar1 + 2);
      uStack_244 = (undefined2)uVar2;
      uStack_242 = (undefined2)((uint)uVar2 >> 0x10);
      if (*(int *)(param_2 + 0x16c) == 0) {
        *(ulong *)(param_2 + 0x170) =
             CONCAT26(uStack_242,
                      CONCAT24(uStack_244,CONCAT22(uStack_246,*(ushort *)(param_3 + lVar9))));
        *(undefined4 *)(param_2 + 0x16c) = 1;
      }
      goto LAB_004128e0;
    }
    break;
  case 5:
    local_100 = *(ushort *)(param_3 + lVar9);
    uVar5 = local_100 >> 8;
    uVar8 = (uint)uVar5;
    if (uVar5 < 4) {
      param_4 = (uint)uVar5 + iVar1;
      param_5 = uVar10 - uVar8;
    }
    else {
      if (uVar8 == 0xff) {
        return 0;
      }
      param_5 = uVar10 - uVar5;
      local_fe = *(undefined2 *)(param_3 + iVar1);
      local_fc = *(undefined1 *)(param_3 + iVar1 + 2);
      memcpy(auStack_fb,(void *)(param_3 + (param_4 + 5)),(long)(int)(uVar8 - 3));
      param_4 = param_4 + 5 + (uVar8 - 3);
      if (*(int *)(param_2 + 0x184) == 0) {
        memcpy((void *)(param_2 + 0x188),&local_100,0x100);
        *(undefined4 *)(param_2 + 0x184) = 1;
      }
    }
    goto LAB_004128e0;
  case 0x10:
    goto switchD_00412990_caseD_10;
  }
  param_4 = uVar8 + iVar1;
  param_5 = uVar10 - uVar8;
  goto LAB_004128e0;
switchD_00412990_caseD_10:
  local_200 = *(ushort *)(param_3 + lVar9);
  uVar8 = (uint)(local_200 >> 8);
  param_4 = iVar1;
  if (uVar8 != 0) {
    if (0xfd < uVar8) {
      return 0;
    }
    param_4 = iVar1 + uVar8;
    uVar10 = uVar10 - uVar8;
    memcpy(auStack_1fe,(void *)(param_3 + iVar1),(ulong)(local_200 >> 8));
  }
  auStack_1fe[(int)uVar8] = 0;
  param_5 = uVar10;
  if (*(int *)(param_2 + 0x1c) == 0) {
    memcpy((void *)(param_2 + 0x20),&local_200,0x100);
    *(undefined4 *)(param_2 + 0x1c) = 1;
  }
  goto LAB_004128e0;
}

