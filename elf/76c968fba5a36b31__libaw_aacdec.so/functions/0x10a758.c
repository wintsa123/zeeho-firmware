// 功能：功能未能确认；可见对 GetBits、ByteAlignBitstream 的调用。
// rea decompile_all
// name: FUN_0010a758
// address: 0x10a758
// body: available
// range: 0x10a758-0x10a863 inclusive
// range: 0x10a868-0x10ae9b inclusive
// range: 0x10aea0-0x10b64f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2700277c5016091be05e656e9af3611eb288a2737584f32e62e38f31b8db4e32
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0010a758(long param_1,long param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined4 *puVar11;
  
  iVar5 = *(int *)(param_2 + 0x10);
  iVar1 = *(int *)(param_2 + 0xc);
  *(undefined4 *)(param_1 + 4) = 1;
  iVar1 = iVar1 + iVar5 * 8;
  uVar4 = FUN_0010a708(param_2);
  *(undefined4 *)(param_1 + 0x30) = uVar4;
  iVar5 = GetBits(param_2,4);
  *(int *)(param_1 + 0x28) = iVar5;
  if (iVar5 == 0xf) {
    uVar4 = GetBits(param_2,0x18);
    *(undefined4 *)(param_1 + 0x8d8) = uVar4;
  }
  else {
    *(undefined4 *)(param_1 + 0x8d8) = *(undefined4 *)(&DAT_00115ce8 + (long)iVar5 * 4);
  }
  uVar4 = GetBits(param_2,4);
  *(undefined4 *)(param_1 + 0x2c) = uVar4;
  iVar5 = *(int *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x8e8) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x8ec) = 0xffffffff;
  if (iVar5 == 5 || iVar5 == 0x1d) {
    *(undefined4 *)(param_1 + 0x8e8) = 1;
    *(undefined4 *)(param_1 + 0x8f0) = 5;
    if (iVar5 == 0x1d) {
      *(undefined4 *)(param_1 + 0x8ec) = 1;
      iVar5 = GetBits(param_2,4);
      *(undefined1 *)(param_1 + 0x8e0) = 1;
      if (iVar5 != 0xf) goto LAB_0010a824;
LAB_0010aa58:
      uVar4 = GetBits(param_2,0x18);
      *(undefined4 *)(param_1 + 0x8dc) = uVar4;
    }
    else {
      iVar5 = GetBits(param_2,4);
      *(undefined1 *)(param_1 + 0x8e0) = 1;
      if (iVar5 == 0xf) goto LAB_0010aa58;
LAB_0010a824:
      *(undefined4 *)(param_1 + 0x8dc) = *(undefined4 *)(&DAT_00115ce8 + (long)iVar5 * 4);
    }
    iVar5 = FUN_0010a708(param_2);
    *(int *)(param_1 + 0x30) = iVar5;
    if (iVar5 == 0x16) {
      uVar4 = GetBits(param_2,4);
      *(undefined4 *)(param_1 + 0x8f4) = uVar4;
      iVar5 = *(int *)(param_1 + 0x30);
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x8f0) = 0;
  }
  if (iVar5 == 2) {
    *(undefined4 *)(param_1 + 0x8e4) = 1;
switchD_0010aa28_caseD_1:
    GetBits(param_2,1);
    iVar5 = GetBits(param_2,1);
    if (iVar5 != 0) {
      GetBits(param_2,0xe);
    }
    uVar4 = GetBits(param_2,1);
    *(undefined4 *)(param_1 + 0x92c) = uVar4;
    if (*(int *)(param_1 + 0x2c) == 0) {
      FUN_0010a100(param_1,param_2);
    }
    iVar5 = *(int *)(param_1 + 0x30);
    if (iVar5 == 6 || iVar5 == 0x14) {
      GetBits(param_2,3);
      iVar5 = *(int *)(param_1 + 0x30);
    }
    if (*(int *)(param_1 + 0x92c) != 0) {
      if (iVar5 == 0x16) {
        GetBits(param_2,5);
        GetBits(param_2,0xb);
        iVar5 = *(int *)(param_1 + 0x30);
      }
      if ((iVar5 == 0x11 || iVar5 == 0x17) || (iVar5 == 0x13 || iVar5 == 0x14)) {
        GetBits(param_2,1);
        GetBits(param_2,1);
        GetBits(param_2,1);
      }
LAB_0010ade8:
      GetBits(param_2,1);
      iVar5 = *(int *)(param_1 + 0x30);
    }
    goto switchD_0010aa28_caseD_5;
  }
  if (iVar5 == 1) {
    *(undefined4 *)(param_1 + 0x8e4) = 0;
    goto switchD_0010aa28_caseD_1;
  }
  if (iVar5 == 3) {
    *(undefined4 *)(param_1 + 0x8e4) = 2;
    goto switchD_0010aa28_caseD_1;
  }
  *(undefined4 *)(param_1 + 0x8e4) = 1;
  switch(iVar5) {
  case 1:
  case 2:
  case 3:
  case 4:
  case 6:
  case 7:
  case 0x11:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
    goto switchD_0010aa28_caseD_1;
  case 8:
    iVar5 = GetBits(param_2,1);
    *(int *)(param_1 + 0x8f8) = iVar5;
    if (iVar5 == 0) goto LAB_0010af1c;
    uVar4 = GetBits(param_2,1);
    *(undefined4 *)(param_1 + 0x904) = uVar4;
    uVar4 = GetBits(param_2,1);
    *(undefined4 *)(param_1 + 0x908) = uVar4;
    uVar4 = GetBits(param_2,1);
    *(undefined4 *)(param_1 + 0x90c) = uVar4;
    iVar5 = *(int *)(param_1 + 0x904);
joined_r0x0010b2e0:
    if (iVar5 == 1) {
      uVar4 = GetBits(param_2,3);
      *(undefined4 *)(param_1 + 0x910) = uVar4;
      iVar5 = *(int *)(param_1 + 0x904);
    }
    if (iVar5 != 0) goto LAB_0010aac0;
    uVar4 = GetBits(param_2,5);
    *(undefined4 *)(param_1 + 0x914) = uVar4;
    uVar4 = GetBits(param_2,2);
    *(undefined4 *)(param_1 + 0x918) = uVar4;
    uVar4 = GetBits(param_2,1);
    *(undefined4 *)(param_1 + 0x91c) = uVar4;
    iVar5 = *(int *)(param_1 + 0x30);
    break;
  case 9:
    iVar5 = GetBits(param_2,1);
    *(int *)(param_1 + 0x8f8) = iVar5;
    if (iVar5 == 0) goto LAB_0010aac0;
    uVar4 = GetBits(param_2,1);
    *(undefined4 *)(param_1 + 0x924) = uVar4;
    uVar4 = GetBits(param_2,2);
    *(undefined4 *)(param_1 + 0x928) = uVar4;
    uVar4 = GetBits(param_2,1);
    *(undefined4 *)(param_1 + 0x92c) = uVar4;
    iVar5 = *(int *)(param_1 + 0x30);
    break;
  case 0xc:
    uVar4 = GetBits(param_2,5);
    *(undefined4 *)(param_1 + 0x930) = uVar4;
    uVar4 = GetBits(param_2,0x12);
    *(undefined4 *)(param_1 + 0x934) = uVar4;
    uVar4 = GetBits(param_2,1);
    *(undefined4 *)(param_1 + 0x938) = uVar4;
    uVar4 = GetBits(param_2,1);
    *(undefined4 *)(param_1 + 0x93c) = uVar4;
    uVar4 = GetBits(param_2,1);
    *(undefined4 *)(param_1 + 0x940) = uVar4;
    uVar4 = GetBits(param_2,1);
    *(undefined4 *)(param_1 + 0x944) = uVar4;
    uVar4 = GetBits(param_2,1);
    *(undefined4 *)(param_1 + 0x948) = uVar4;
    uVar4 = GetBits(param_2,1);
    *(undefined4 *)(param_1 + 0x94c) = uVar4;
    uVar4 = GetBits(param_2,1);
    *(undefined4 *)(param_1 + 0x950) = uVar4;
    iVar5 = *(int *)(param_1 + 0x30);
    break;
  case 0x18:
    iVar5 = GetBits(param_2,1);
    *(int *)(param_1 + 0x8f8) = iVar5;
    if (iVar5 != 0) {
      uVar4 = GetBits(param_2,1);
      *(undefined4 *)(param_1 + 0x904) = uVar4;
      uVar4 = GetBits(param_2,1);
      *(undefined4 *)(param_1 + 0x908) = uVar4;
      uVar4 = GetBits(param_2,1);
      *(undefined4 *)(param_1 + 0x90c) = uVar4;
      uVar4 = GetBits(param_2,1);
      *(undefined4 *)(param_1 + 0x954) = uVar4;
      iVar5 = *(int *)(param_1 + 0x904);
      goto joined_r0x0010b2e0;
    }
LAB_0010af1c:
    iVar5 = GetBits(param_2,1);
    *(int *)(param_1 + 0x8fc) = iVar5;
    if (iVar5 == 0) {
      uVar4 = GetBits(param_2,2);
      *(undefined4 *)(param_1 + 0x900) = uVar4;
      iVar5 = *(int *)(param_1 + 0x30);
    }
    else {
      uVar4 = GetBits(param_2,2);
      *(undefined4 *)(param_1 + 0x920) = uVar4;
      iVar5 = *(int *)(param_1 + 0x30);
    }
    break;
  case 0x19:
    iVar5 = GetBits(param_2,1);
    *(int *)(param_1 + 0x8f8) = iVar5;
    if (iVar5 == 0) goto LAB_0010aac0;
    FUN_0010a450(param_1,param_2);
    iVar5 = *(int *)(param_1 + 0x30);
    break;
  case 0x1a:
  case 0x1b:
    iVar5 = GetBits(param_2,1);
    *(int *)(param_1 + 0x8f8) = iVar5;
    if (iVar5 == 0) {
      iVar5 = GetBits(param_2,1);
      *(int *)(param_1 + 0x974) = iVar5;
      if (iVar5 == 0) goto LAB_0010aac0;
      uVar4 = GetBits(param_2,2);
      *(undefined4 *)(param_1 + 0x978) = uVar4;
      iVar5 = *(int *)(param_1 + 0x30);
    }
    else {
      iVar5 = GetBits(param_2,2);
      *(int *)(param_1 + 0x95c) = iVar5;
      if ((iVar5 == 1) || (FUN_0010a450(param_1,param_2), *(int *)(param_1 + 0x95c) != 0)) {
        uVar4 = GetBits(param_2,1);
        *(undefined4 *)(param_1 + 0x960) = uVar4;
        uVar4 = GetBits(param_2,8);
        *(undefined4 *)(param_1 + 0x964) = uVar4;
        uVar4 = GetBits(param_2,4);
        *(undefined4 *)(param_1 + 0x968) = uVar4;
        uVar4 = GetBits(param_2,0xc);
        *(undefined4 *)(param_1 + 0x96c) = uVar4;
        uVar4 = GetBits(param_2,2);
        *(undefined4 *)(param_1 + 0x970) = uVar4;
      }
      uVar4 = GetBits(param_2,1);
      *(undefined4 *)(param_1 + 0x958) = uVar4;
      iVar5 = *(int *)(param_1 + 0x30);
    }
    break;
  case 0x1c:
    uVar4 = GetBits(param_2,2);
    *(undefined4 *)(param_1 + 0x97c) = uVar4;
    uVar4 = GetBits(param_2,4);
    *(undefined4 *)(param_1 + 0x980) = uVar4;
    uVar4 = GetBits(param_2,2);
    *(undefined4 *)(param_1 + 0x984) = uVar4;
    if (*(int *)(param_1 + 0x2c) != 1) {
      iVar5 = GetBits(param_2,2);
      *(int *)(param_1 + 0x988) = iVar5;
      if (*(int *)(param_1 + 0x2c) == 2 && iVar5 == 1) {
        GetBits(param_2,2);
        iVar5 = *(int *)(param_1 + 0x30);
        break;
      }
    }
    goto LAB_0010aac0;
  case 0x1e:
    uVar4 = GetBits(param_2,1);
    *(undefined4 *)(param_1 + 0x98c) = uVar4;
    iVar5 = *(int *)(param_1 + 0x30);
    break;
  case 0x20:
  case 0x21:
  case 0x22:
    uVar4 = GetBits(param_2,1);
    *(undefined4 *)(param_1 + 0x990) = uVar4;
    iVar5 = *(int *)(param_1 + 0x30);
    break;
  case 0x23:
    uVar4 = GetBits(param_2,1);
    *(undefined4 *)(param_1 + 0x994) = uVar4;
    uVar4 = GetBits(param_2,0xe);
    *(undefined4 *)(param_1 + 0x998) = uVar4;
    goto LAB_0010ade8;
  case 0x24:
    uVar4 = GetBits(param_2,5);
    *(undefined4 *)(param_1 + 0xfd4) = uVar4;
    uVar4 = GetBits(param_2,0x20);
    *(undefined4 *)(param_1 + 0x99c) = uVar4;
    uVar4 = GetBits(param_2,0x20);
    *(undefined4 *)(param_1 + 0x9a0) = uVar4;
    uVar4 = GetBits(param_2,0x20);
    *(undefined4 *)(param_1 + 0x9a4) = uVar4;
    uVar4 = GetBits(param_2,0x10);
    *(undefined4 *)(param_1 + 0x9a8) = uVar4;
    uVar4 = GetBits(param_2,3);
    *(undefined4 *)(param_1 + 0x9ac) = uVar4;
    uVar4 = GetBits(param_2,3);
    *(undefined4 *)(param_1 + 0x9b0) = uVar4;
    uVar4 = GetBits(param_2,1);
    *(undefined4 *)(param_1 + 0x9b4) = uVar4;
    uVar4 = GetBits(param_2,1);
    *(undefined4 *)(param_1 + 0x9b8) = uVar4;
    uVar4 = GetBits(param_2,0x10);
    *(undefined4 *)(param_1 + 0x9bc) = uVar4;
    uVar4 = GetBits(param_2,8);
    *(undefined4 *)(param_1 + 0x9c0) = uVar4;
    uVar4 = GetBits(param_2,2);
    *(undefined4 *)(param_1 + 0x9c4) = uVar4;
    uVar4 = GetBits(param_2,1);
    *(undefined4 *)(param_1 + 0x9c8) = uVar4;
    uVar4 = GetBits(param_2,2);
    *(undefined4 *)(param_1 + 0x9cc) = uVar4;
    uVar4 = GetBits(param_2,1);
    *(undefined4 *)(param_1 + 0x9d0) = uVar4;
    uVar4 = GetBits(param_2,10);
    *(undefined4 *)(param_1 + 0x9d4) = uVar4;
    uVar4 = GetBits(param_2,2);
    *(undefined4 *)(param_1 + 0x9d8) = uVar4;
    uVar4 = GetBits(param_2,1);
    *(undefined4 *)(param_1 + 0x9dc) = uVar4;
    uVar4 = GetBits(param_2,1);
    *(undefined4 *)(param_1 + 0x9e0) = uVar4;
    uVar4 = GetBits(param_2,1);
    *(undefined4 *)(param_1 + 0x9e4) = uVar4;
    uVar4 = GetBits(param_2,1);
    *(undefined4 *)(param_1 + 0x9e8) = uVar4;
    uVar4 = GetBits(param_2,1);
    *(undefined4 *)(param_1 + 0x9ec) = uVar4;
    uVar4 = GetBits(param_2,1);
    *(undefined4 *)(param_1 + 0x9f0) = uVar4;
    uVar4 = GetBits(param_2,1);
    *(undefined4 *)(param_1 + 0x9f4) = uVar4;
    uVar4 = GetBits(param_2,1);
    *(undefined4 *)(param_1 + 0x9f8) = uVar4;
    GetBits(param_2,1);
    uVar4 = GetBits(param_2,1);
    *(undefined4 *)(param_1 + 0x9fc) = uVar4;
    if (*(int *)(param_1 + 0x9ec) != 0) {
      uVar4 = GetBits(param_2,0x10);
      *(undefined4 *)(param_1 + 0xa00) = uVar4;
    }
    if (*(int *)(param_1 + 0x9f0) != 0) {
      uVar2 = *(int *)(param_1 + 0x9a8) + 1;
      uVar6 = uVar2 >> 1;
      if (uVar6 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = 0;
        do {
          uVar6 = uVar6 >> 1;
          iVar5 = iVar5 + 1;
        } while (uVar6 != 0);
        iVar5 = uVar2 * iVar5;
      }
      if (-1 < *(int *)(param_1 + 0x9a8)) {
        iVar7 = 0;
        puVar11 = (undefined4 *)(param_1 + 0xa04);
        do {
          iVar7 = iVar7 + 1;
          uVar4 = GetBits(param_2,iVar5);
          *puVar11 = uVar4;
          puVar11 = puVar11 + 1;
        } while (iVar7 <= *(int *)(param_1 + 0x9a8));
      }
    }
    iVar5 = 0;
    ByteAlignBitstream(param_2);
    uVar4 = GetBits(param_2,0x20);
    *(undefined4 *)(param_1 + 0xa44) = uVar4;
    iVar7 = GetBits(param_2,0x20);
    *(int *)(param_1 + 0xa48) = iVar7;
    puVar9 = (undefined1 *)(param_1 + 0xa4c);
    if (0 < *(int *)(param_1 + 0xa44)) {
      do {
        iVar5 = iVar5 + 1;
        uVar3 = GetBits(param_2,8);
        *puVar9 = uVar3;
        puVar9 = puVar9 + 1;
      } while (iVar5 < *(int *)(param_1 + 0xa44));
      iVar7 = *(int *)(param_1 + 0xa48);
    }
    iVar5 = 0;
    puVar9 = (undefined1 *)(param_1 + 0xa8c);
    if (0 < iVar7) {
      do {
        iVar5 = iVar5 + 1;
        uVar3 = GetBits(param_2,8);
        *puVar9 = uVar3;
        puVar9 = puVar9 + 1;
      } while (iVar5 < *(int *)(param_1 + 0xa48));
    }
    if (*(int *)(param_1 + 0x9f4) != 0) {
      uVar4 = GetBits(param_2,0x20);
      *(undefined4 *)(param_1 + 0xacc) = uVar4;
    }
    if ((*(int *)(param_1 + 0x9c4) == 2) && (0 < *(int *)(param_1 + 0x9c0))) {
      iVar5 = *(int *)(param_1 + 0x9bc) + 1;
      iVar7 = 0;
      if (iVar5 != 0) {
        iVar7 = (*(int *)(param_1 + 0x9a4) + -1) / iVar5;
      }
      if (-1 < iVar7) {
        iVar5 = 0;
        puVar11 = (undefined4 *)(param_1 + 0xad0);
        do {
          iVar5 = iVar5 + 1;
          uVar4 = GetBits(param_2,0x20);
          *puVar11 = uVar4;
          iVar7 = *(int *)(param_1 + 0x9bc) + 1;
          iVar8 = 0;
          if (iVar7 != 0) {
            iVar8 = (*(int *)(param_1 + 0x9a4) + -1) / iVar7;
          }
          puVar11 = puVar11 + 1;
        } while (iVar5 <= iVar8);
      }
    }
    if (*(int *)(param_1 + 0x9fc) != 0) {
      iVar5 = 0;
      iVar7 = GetBits(param_2,0x20);
      *(int *)(param_1 + 0xbd0) = iVar7;
      puVar9 = (undefined1 *)(param_1 + 0xbd4);
      if (0 < iVar7) {
        do {
          iVar5 = iVar5 + 1;
          uVar3 = GetBits(param_2,8);
          *puVar9 = uVar3;
          puVar9 = puVar9 + 1;
        } while (iVar5 < *(int *)(param_1 + 0xbd0));
        iVar5 = *(int *)(param_1 + 0x30);
        break;
      }
    }
    goto LAB_0010aac0;
  case 0x25:
  case 0x26:
    uVar4 = GetBits(param_2,3);
    *(undefined4 *)(param_1 + 0xf1c) = uVar4;
    uVar4 = GetBits(param_2,1);
    *(undefined4 *)(param_1 + 0xf20) = uVar4;
    uVar4 = GetBits(param_2,1);
    *(undefined4 *)(param_1 + 0xf24) = uVar4;
    GetBits(param_2,1);
    uVar4 = GetBits(param_2,3);
    *(undefined4 *)(param_1 + 0xf28) = uVar4;
    if (*(int *)(param_1 + 0x2c) != 0) goto LAB_0010aac0;
    FUN_0010a100(param_1,param_2);
    iVar5 = *(int *)(param_1 + 0x30);
    break;
  case 0x27:
    uVar4 = GetBits(param_2,1);
    *(undefined4 *)(param_1 + 0xf64) = uVar4;
    uVar4 = GetBits(param_2,1);
    *(undefined4 *)(param_1 + 0xf68) = uVar4;
    uVar4 = GetBits(param_2,1);
    *(undefined4 *)(param_1 + 0xf6c) = uVar4;
    uVar4 = GetBits(param_2,1);
    *(undefined4 *)(param_1 + 0xf70) = uVar4;
    iVar5 = GetBits(param_2,1);
    *(int *)(param_1 + 0xf74) = iVar5;
    if (iVar5 != 0) {
      uVar4 = GetBits(param_2,1);
      *(undefined4 *)(param_1 + 0xf78) = uVar4;
      uVar4 = GetBits(param_2,1);
      *(undefined4 *)(param_1 + 0xf7c) = uVar4;
      uVar2 = *(int *)(param_1 + 0x2c) - 1;
      if ((uVar2 < 7) && (iVar5 = *(int *)(&DAT_00115d28 + (ulong)uVar2 * 4), 0 < iVar5)) {
        iVar7 = 0;
        do {
          uVar4 = GetBits(param_2,1);
          *(undefined4 *)(param_1 + 0xf2c) = uVar4;
          uVar4 = GetBits(param_2,4);
          *(undefined4 *)(param_1 + 0xf30) = uVar4;
          uVar4 = GetBits(param_2,4);
          *(undefined4 *)(param_1 + 0xf34) = uVar4;
          uVar4 = GetBits(param_2,3);
          *(undefined4 *)(param_1 + 0xf38) = uVar4;
          uVar4 = GetBits(param_2,2);
          *(undefined4 *)(param_1 + 0xf3c) = uVar4;
          uVar4 = GetBits(param_2,1);
          *(undefined4 *)(param_1 + 0xf40) = uVar4;
          iVar8 = GetBits(param_2,1);
          *(int *)(param_1 + 0xf44) = iVar8;
          if (*(int *)(param_1 + 0xf40) != 0) {
            uVar4 = GetBits(param_2,2);
            *(undefined4 *)(param_1 + 0xf48) = uVar4;
            uVar4 = GetBits(param_2,1);
            *(undefined4 *)(param_1 + 0xf4c) = uVar4;
            uVar4 = GetBits(param_2,2);
            *(undefined4 *)(param_1 + 0xf50) = uVar4;
            iVar8 = *(int *)(param_1 + 0xf44);
          }
          if (iVar8 != 0) {
            uVar4 = GetBits(param_2,2);
            *(undefined4 *)(param_1 + 0xf54) = uVar4;
            uVar4 = GetBits(param_2,2);
            *(undefined4 *)(param_1 + 0xf58) = uVar4;
            uVar4 = GetBits(param_2,1);
            *(undefined4 *)(param_1 + 0xf5c) = uVar4;
            uVar4 = GetBits(param_2,1);
            *(undefined4 *)(param_1 + 0xf60) = uVar4;
          }
          iVar7 = iVar7 + 1;
        } while (iVar5 != iVar7);
      }
    }
    while( true ) {
      iVar5 = GetBits(param_2,4);
      *(int *)(param_1 + 0xf80) = iVar5;
      if (iVar5 == 0) break;
      iVar5 = GetBits(param_2,4);
      *(int *)(param_1 + 0xf84) = iVar5;
      if (iVar5 == 0xf) {
        iVar7 = GetBits(param_2,8);
        iVar5 = iVar7 + 0xf;
        *(int *)(param_1 + 0xf88) = iVar7;
      }
      else {
        iVar7 = *(int *)(param_1 + 0xf88);
      }
      if (iVar7 == 0xff) {
        iVar7 = GetBits(param_2,0x10);
        iVar5 = iVar5 + iVar7;
        *(int *)(param_1 + 0xf8c) = iVar7;
      }
      if (0 < iVar5) {
        puVar9 = (undefined1 *)(param_1 + 0xf90);
        do {
          uVar3 = GetBits(param_2,8);
          puVar10 = puVar9 + 1;
          *puVar9 = uVar3;
          puVar9 = puVar10;
        } while ((undefined1 *)(param_1 + (ulong)(iVar5 - 1) + 0xf91) != puVar10);
      }
    }
LAB_0010aac0:
    iVar5 = *(int *)(param_1 + 0x30);
  }
switchD_0010aa28_caseD_5:
  switch(iVar5) {
  case 0x11:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x27:
    iVar5 = GetBits(param_2,2);
    if ((iVar5 - 2U < 2) && (FUN_0010a4b8(param_2), iVar5 == 3)) {
      GetBits(param_2,1);
    }
  }
  iVar5 = *(int *)(param_2 + 0xc) + *(int *)(param_2 + 0x10) * 8;
  if ((*(int *)(param_1 + 0x8f0) == 5 || param_3 < 1) || (param_3 - (iVar5 - iVar1) < 0x10)) {
    return iVar1 - iVar5;
  }
  iVar5 = GetBits(param_2,0xb);
  if (iVar5 != 0x2b7) goto LAB_0010a9e8;
  GetBits(param_2,0xb);
  iVar5 = FUN_0010a708(param_2);
  *(int *)(param_1 + 0x8f0) = iVar5;
  if (iVar5 == 5) {
    iVar5 = GetBits(param_2,1);
    *(int *)(param_1 + 0x8e8) = iVar5;
    if (iVar5 == 1) {
      iVar5 = GetBits(param_2,4);
      if (iVar5 == 0xf) {
        uVar4 = GetBits(param_2,0x18);
        *(undefined4 *)(param_1 + 0x8dc) = uVar4;
      }
      else {
        *(undefined4 *)(param_1 + 0x8dc) = *(undefined4 *)(&DAT_00115ce8 + (long)iVar5 * 4);
      }
      if ((0xb < param_3 - ((*(int *)(param_2 + 0xc) + *(int *)(param_2 + 0x10) * 8) - iVar1)) &&
         (iVar5 = GetBits(param_2,0xb), iVar5 == 0x548)) {
        uVar4 = GetBits(param_2,1);
        *(undefined4 *)(param_1 + 0x8ec) = uVar4;
        iVar5 = *(int *)(param_1 + 0x8f0);
        goto LAB_0010b1e4;
      }
    }
    iVar5 = *(int *)(param_1 + 0x8f0);
  }
LAB_0010b1e4:
  if (iVar5 == 0x16) {
    iVar5 = GetBits(param_2,1);
    *(int *)(param_1 + 0x8e8) = iVar5;
    if (iVar5 == 1) {
      iVar5 = GetBits(param_2,4);
      if (iVar5 == 0xf) {
        uVar4 = GetBits(param_2,0x18);
        *(undefined4 *)(param_1 + 0x8dc) = uVar4;
      }
      else {
        *(undefined4 *)(param_1 + 0x8dc) = *(undefined4 *)(&DAT_00115ce8 + (long)iVar5 * 4);
      }
    }
    uVar4 = GetBits(param_2,4);
    *(undefined4 *)(param_1 + 0x8f4) = uVar4;
  }
LAB_0010a9e8:
  return iVar1 - (*(int *)(param_2 + 0xc) + *(int *)(param_2 + 0x10) * 8);
}

