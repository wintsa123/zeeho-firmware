// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x2d40 处的操作。
// rea decompile_all
// name: FUN_0010da94
// address: 0x10da94
// body: available
// range: 0x10da94-0x10df9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0010da94(long param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  undefined4 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  undefined8 local_2018;
  undefined8 local_2010;
  undefined8 local_2008;
  undefined1 auStack_2000 [8192];
  
  piVar9 = *(int **)(param_1 + 0x3078);
  if (piVar9 == (int *)0x0) {
    return 0x1e;
  }
  local_2018 = 0;
  local_2010 = 0;
  local_2008 = 0;
  lVar5 = FUN_0012ea78();
  if (param_2 != 0) {
    lVar6 = FUN_0012e770(param_1);
    lVar7 = lVar6 - *(long *)(param_1 + 0x3030);
    *(long *)(param_1 + 0x3018) = lVar6;
    *(long *)(param_1 + 0x3038) = lVar7;
    if (*(long *)(param_1 + 0x3040) != 0) {
      *(long *)(param_1 + 0x3038) = lVar7 - (lVar6 - *(long *)(param_1 + 0x3040));
    }
    if (0 < *(int *)(param_1 + 0x304c)) {
      lVar7 = (long)(*(int *)(param_1 + 0x304c) * *(int *)(param_1 + 0x2fc4));
      lVar6 = 0;
      if (lVar7 != 0) {
        lVar6 = *(long *)(param_1 + 0x3038) / lVar7;
      }
      *(long *)(param_1 + 0x2fb8) = lVar6;
    }
  }
  **(undefined1 **)(param_1 + 0x2d38) = 0;
  *(undefined8 *)(param_1 + 0x2d40) = 0;
  FUN_0012eaf4(param_1,0,0);
  FUN_0012bc80(param_1,&DAT_0014345f,0x66666163,1,0);
  FUN_0012bc80(param_1,&DAT_00143464,0x63736564,0x20);
  FUN_001378f8((double)*(int *)(param_1 + 0x2fc0),auStack_2000);
  FUN_0012bc80(param_1,&DAT_00147184,auStack_2000,8);
  uVar2 = *(uint *)(param_1 + 0x2fc8);
  uVar8 = uVar2 & 0x30000000;
  uVar1 = uVar2 & 0xffff;
  if ((uVar2 & 0x10000000) != 0) {
    uVar8 = 0x10000000;
  }
  *(uint *)(param_1 + 0x2f8c) = uVar8;
  if (uVar8 == 0x10000000) {
    local_2018 = 0x200000000;
  }
  else {
    *(undefined4 *)(param_1 + 0x2f8c) = 0x20000000;
  }
  if (uVar1 == 6) {
    local_2018._4_4_ = local_2018._4_4_ | 1;
    *(undefined4 *)(param_1 + 0x304c) = 4;
LAB_0010dc28:
    local_2018 = CONCAT44(local_2018._4_4_,0x6d63706c);
    iVar10 = *(int *)(param_1 + 0x2fc4);
    uVar4 = 0x20;
    local_2010 = CONCAT44(1,iVar10 << 2);
LAB_0010dcfc:
    bVar3 = true;
    local_2008 = CONCAT44(uVar4,iVar10);
  }
  else {
    if (uVar1 < 7) {
      if (uVar1 == 2) {
        local_2018 = CONCAT44(local_2018._4_4_,0x6d63706c);
        iVar10 = *(int *)(param_1 + 0x2fc4);
        *(undefined4 *)(param_1 + 0x304c) = 2;
        local_2010 = CONCAT44(1,iVar10 << 1);
        uVar4 = 0x10;
        goto LAB_0010dcfc;
      }
      if (2 < uVar1) {
        if (uVar1 == 3) {
          *(undefined4 *)(param_1 + 0x304c) = 3;
          bVar3 = true;
          local_2010 = CONCAT44(1,*(int *)(param_1 + 0x2fc4) * 3);
          local_2008 = CONCAT44(0x18,*(int *)(param_1 + 0x2fc4));
          local_2018 = CONCAT44(local_2018._4_4_,0x6d63706c);
          goto LAB_0010dd00;
        }
        if (uVar1 != 4) {
          return 0x12;
        }
        *(undefined4 *)(param_1 + 0x304c) = 4;
        goto LAB_0010dc28;
      }
      if (uVar1 != 1) {
        return 0x12;
      }
      local_2018 = CONCAT44(local_2018._4_4_,0x6d63706c);
LAB_0010dcb8:
      iVar10 = *(int *)(param_1 + 0x2fc4);
      local_2010 = CONCAT44(1,iVar10);
      uVar4 = 8;
      *(undefined4 *)(param_1 + 0x304c) = 1;
      goto LAB_0010dcfc;
    }
    if (uVar1 == 0x11) {
      uVar4 = 0x6c61;
LAB_0010de98:
      local_2018 = CONCAT44(local_2018._4_4_,uVar4) | 0x77610000;
      goto LAB_0010dcb8;
    }
    if (uVar1 < 0x12) {
      if (uVar1 == 7) {
        local_2018 = CONCAT44(local_2018._4_4_ | 1,0x6d63706c);
        *(undefined4 *)(param_1 + 0x304c) = 8;
        iVar10 = *(int *)(param_1 + 0x2fc4);
        uVar4 = 0x40;
        local_2010 = CONCAT44(1,iVar10 << 3);
        goto LAB_0010dcfc;
      }
      if (uVar1 != 0x10) {
        return 0x12;
      }
      uVar4 = 0x6c75;
      goto LAB_0010de98;
    }
    if (3 < uVar1 - 0x70) {
      return 0x12;
    }
    local_2018 = CONCAT44(local_2018._4_4_,0x63616c61);
    local_2008 = CONCAT44(local_2008._4_4_,*(int *)(param_1 + 0x2fc4));
    local_2010 = CONCAT44(local_2010._4_4_,*(int *)(param_1 + 0x304c) * *(int *)(param_1 + 0x2fc4));
    bVar3 = false;
    FUN_0013fe68(uVar1,(long)&local_2018 + 4,(long)&local_2010 + 4);
  }
LAB_0010dd00:
  FUN_0012bc80(param_1,&DAT_00143468,local_2018 & 0xffffffff,local_2018._4_4_,
               local_2010 & 0xffffffff,local_2010._4_4_,local_2008 & 0xffffffff,local_2008._4_4_);
  FUN_0010d908(param_1,0x400);
  if (*(long *)(param_1 + 0x2fe0) != 0) {
    FUN_0012bc80(param_1,&DAT_00143470,0x6b616570,(long)(*(int *)(param_1 + 0x2fc4) * 0xc + 4),
                 *(undefined4 *)(*(long *)(param_1 + 0x2fe0) + 0xc));
    for (iVar10 = 0; iVar10 < *(int *)(param_1 + 0x2fc4); iVar10 = iVar10 + 1) {
      lVar6 = *(long *)(param_1 + 0x2fe0) + (long)iVar10 * 0x10;
      FUN_0012bc80((double)(float)*(double *)(lVar6 + 0x10),param_1,&DAT_00143475,
                   *(undefined8 *)(lVar6 + 0x18));
    }
  }
  if ((*(long *)(param_1 + 0x3010) != 0) && (iVar10 = *piVar9, iVar10 != 0)) {
    FUN_0012bc80(param_1,"Em8444",0x6e616863,0xc,iVar10,0,0);
  }
  for (uVar8 = 0; uVar8 < *(uint *)(param_1 + 0x3194); uVar8 = uVar8 + 1) {
    lVar6 = *(long *)(param_1 + 0x3198) + (ulong)uVar8 * 0x18;
    FUN_0012bc80(param_1,&DAT_00143480,*(undefined4 *)(lVar6 + 8),0,*(undefined4 *)(lVar6 + 0xc),
                 *(undefined8 *)(lVar6 + 0x10),(long)*(int *)(lVar6 + 0xc));
  }
  if (bVar3) {
    for (lVar6 = 0xfe4 - *(long *)(param_1 + 0x2d40); lVar6 < 0; lVar6 = lVar6 + 0x1000) {
    }
    FUN_0012bc80(param_1,&DAT_00143485,0x65657266,lVar6,(long)(int)lVar6);
  }
  FUN_0012bc80(param_1,&DAT_00143470,0x61746164,*(long *)(param_1 + 0x3038) + 4,0);
  FUN_0012e990(*(undefined8 *)(param_1 + 0x2d38),*(undefined8 *)(param_1 + 0x2d40),1,param_1);
  if (*(int *)(param_1 + 0x2f88) != 0) {
    return *(int *)(param_1 + 0x2f88);
  }
  lVar6 = *(long *)(param_1 + 0x2d40);
  *(long *)(param_1 + 0x3030) = lVar6;
  if (lVar6 <= lVar5) {
    if (lVar5 < 1) goto LAB_0010dde0;
    lVar6 = lVar5;
  }
  FUN_0012eaf4(param_1,lVar6,0);
LAB_0010dde0:
  return *(int *)(param_1 + 0x2f88);
}

