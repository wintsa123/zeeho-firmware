// 功能：功能未能确认；可见对 QUrl::QUrl、QUrl 的调用。
// rea decompile_all
// name: FUN_0012710c
// address: 0x12710c
// body: available
// range: 0x12710c-0x127b7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012710c(long param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  long lVar4;
  code *pcVar5;
  undefined8 uVar6;
  undefined4 *puVar7;
  long *plVar8;
  undefined4 uStack_10;
  undefined4 local_c;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      FUN_001237bc();
      break;
    case 1:
      FUN_001237d0();
      break;
    case 2:
      FUN_001237e4();
      break;
    case 3:
      FUN_001237f8();
      break;
    case 4:
      FUN_0012380c();
      break;
    case 5:
      FUN_00123820();
      break;
    case 6:
      FUN_00123834(*(undefined8 *)param_4[1]);
      break;
    case 7:
      FUN_00123864(*(undefined8 *)param_4[1]);
      break;
    case 8:
      FUN_00123894(*(undefined8 *)param_4[1]);
      break;
    case 9:
      FUN_001238c4(*(undefined8 *)param_4[1]);
      break;
    case 10:
      FUN_001238f4(*(undefined8 *)param_4[1]);
      break;
    case 0xb:
      FUN_00123924(*(undefined8 *)param_4[1]);
      break;
    case 0xc:
      FUN_00123954(*(undefined8 *)param_4[1]);
      break;
    case 0xd:
      FUN_00123984(*(undefined8 *)param_4[1]);
      break;
    case 0xe:
      FUN_001239b4(*(undefined8 *)param_4[1]);
      break;
    case 0xf:
      FUN_001239e4(param_1,*(undefined1 *)param_4[1]);
      break;
    case 0x10:
      FUN_00123a14(param_1,*(undefined8 *)param_4[1]);
      break;
    case 0x11:
      FUN_00123a44(param_1,*(undefined8 *)param_4[1]);
      break;
    case 0x12:
      FUN_00123a74(param_1,*(undefined1 *)param_4[1]);
      break;
    case 0x13:
      FUN_00123aa4(param_1,*(undefined1 *)param_4[1]);
      break;
    case 0x14:
      FUN_00123ad4(param_1,*(undefined4 *)param_4[1]);
      break;
    case 0x15:
      FUN_00123b08(param_1,*(undefined4 *)param_4[1]);
      break;
    case 0x16:
      *(undefined4 *)(*(long *)param_4[2] + 0x30) = *(undefined4 *)param_4[1];
      break;
    case 0x17:
      FUN_00123e30(*(undefined8 *)param_4[1]);
      break;
    case 0x18:
      FUN_00123e84(*(undefined8 *)param_4[1]);
      break;
    case 0x19:
      FUN_00123ed8(*(undefined8 *)param_4[1]);
      break;
    case 0x1a:
      FUN_00123f2c(*(undefined8 *)param_4[1]);
      break;
    case 0x1b:
      FUN_00123f80(*(undefined8 *)param_4[1]);
      break;
    case 0x1c:
      FUN_00123fd4(*(undefined8 *)param_4[1]);
      break;
    case 0x1d:
      FUN_00124028(*(undefined8 *)param_4[1]);
      break;
    case 0x1e:
      FUN_0012407c(*(undefined8 *)param_4[1]);
      break;
    case 0x1f:
      FUN_001240d0(*(undefined8 *)param_4[1]);
      break;
    case 0x20:
      FUN_00124124(param_1,*(undefined1 *)param_4[1]);
      break;
    case 0x21:
      FUN_0012417c(param_1,*(undefined8 *)param_4[1]);
      break;
    case 0x22:
      FUN_001241d0(param_1,*(undefined8 *)param_4[1]);
      break;
    case 0x23:
      FUN_00124224(param_1,*(undefined1 *)param_4[1]);
      break;
    case 0x24:
      FUN_00124240(param_1,*(undefined1 *)param_4[1]);
      break;
    case 0x25:
      FUN_00124280(param_1,*(undefined4 *)param_4[1]);
      break;
    case 0x26:
      FUN_00124340();
      break;
    case 0x27:
      FUN_00124ebc(param_1,*(undefined4 *)param_4[1]);
      break;
    case 0x28:
      FUN_0012505c(*(undefined8 *)param_4[1]);
      break;
    case 0x29:
      FUN_0012505c(0);
      break;
    case 0x2a:
      FUN_001244a4();
      break;
    case 0x2b:
      FUN_00125e58(param_1,*(undefined8 *)param_4[1]);
    }
  }
  else if (param_2 == 0xc) {
    puVar7 = (undefined4 *)*param_4;
    if (param_3 == 0x11) {
      if (*(int *)param_4[1] == 0) {
        uVar3 = FUN_0012080c();
        *puVar7 = uVar3;
      }
      else {
        *puVar7 = 0xffffffff;
      }
    }
    else {
      if (param_3 < 0x12) {
        if (param_3 == 0x10) {
          if (*(int *)param_4[1] == 0) {
            uVar3 = FUN_0012080c();
            *puVar7 = uVar3;
            return;
          }
          *puVar7 = 0xffffffff;
          return;
        }
      }
      else {
        if (param_3 == 0x21) {
          if (*(int *)param_4[1] == 0) {
            uVar3 = FUN_0012080c();
            *puVar7 = uVar3;
            return;
          }
          *puVar7 = 0xffffffff;
          return;
        }
        if (param_3 == 0x22) {
          if (*(int *)param_4[1] == 0) {
            uVar3 = FUN_0012080c();
            *puVar7 = uVar3;
            return;
          }
          *puVar7 = 0xffffffff;
          return;
        }
      }
      *puVar7 = 0xffffffff;
    }
  }
  else if (param_2 == 10) {
    puVar7 = (undefined4 *)*param_4;
    puVar1 = (undefined8 *)param_4[1];
    pcVar5 = (code *)*puVar1;
    if (pcVar5 == FUN_001237bc) {
      if (puVar1[1] == 0) {
        *puVar7 = 0;
      }
    }
    else if (pcVar5 == FUN_001237d0) {
      if (puVar1[1] == 0) {
        *puVar7 = 1;
      }
    }
    else if (pcVar5 == FUN_001237e4) {
      if (puVar1[1] == 0) {
        *puVar7 = 2;
      }
    }
    else if (pcVar5 == FUN_001237f8) {
      if (puVar1[1] == 0) {
        *puVar7 = 3;
      }
    }
    else if (pcVar5 == FUN_0012380c) {
      if (puVar1[1] == 0) {
        *puVar7 = 4;
      }
    }
    else if (pcVar5 == FUN_00123820) {
      if (puVar1[1] == 0) {
        *puVar7 = 5;
      }
    }
    else if (pcVar5 == FUN_00123834) {
      if (puVar1[1] == 0) {
        *puVar7 = 6;
      }
    }
    else if (pcVar5 == FUN_00123864) {
      if (puVar1[1] == 0) {
        *puVar7 = 7;
      }
    }
    else if (pcVar5 == FUN_00123894) {
      if (puVar1[1] == 0) {
        *puVar7 = 8;
      }
    }
    else if (pcVar5 == FUN_001238c4) {
      if (puVar1[1] == 0) {
        *puVar7 = 9;
      }
    }
    else if (pcVar5 == FUN_001238f4) {
      if (puVar1[1] == 0) {
        *puVar7 = 10;
      }
    }
    else if (pcVar5 == FUN_00123924) {
      if (puVar1[1] == 0) {
        *puVar7 = 0xb;
      }
    }
    else if (pcVar5 == FUN_00123954) {
      if (puVar1[1] == 0) {
        *puVar7 = 0xc;
      }
    }
    else if (pcVar5 == FUN_00123984) {
      if (puVar1[1] == 0) {
        *puVar7 = 0xd;
      }
    }
    else if (pcVar5 == FUN_001239b4) {
      if (puVar1[1] == 0) {
        *puVar7 = 0xe;
      }
    }
    else if (pcVar5 == FUN_001239e4) {
      if (puVar1[1] == 0) {
        *puVar7 = 0xf;
      }
    }
    else if (pcVar5 == FUN_00123a14) {
      if (puVar1[1] == 0) {
        *puVar7 = 0x10;
      }
    }
    else if (pcVar5 == FUN_00123a44) {
      if (puVar1[1] == 0) {
        *puVar7 = 0x11;
      }
    }
    else if (pcVar5 == FUN_00123a74) {
      if (puVar1[1] == 0) {
        *puVar7 = 0x12;
      }
    }
    else if (pcVar5 == FUN_00123aa4) {
      if (puVar1[1] == 0) {
        *puVar7 = 0x13;
      }
    }
    else if (pcVar5 == FUN_00123ad4) {
      if (puVar1[1] == 0) {
        *puVar7 = 0x14;
      }
    }
    else if ((pcVar5 == FUN_00123b08) && (puVar1[1] == 0)) {
      *puVar7 = 0x15;
    }
  }
  else if (param_2 == 0xb) {
    puVar7 = (undefined4 *)*param_4;
    if (param_3 - 0x12U < 2) {
      uVar3 = FUN_0012080c();
      *puVar7 = uVar3;
    }
    else {
      *puVar7 = 0xffffffff;
    }
  }
  else if (param_2 == 1) {
    plVar8 = (long *)*param_4;
    switch(param_3) {
    case 0:
      if (*(QUrl **)(param_1 + 0x80) == (QUrl *)0x0) {
        QUrl::QUrl((QUrl *)&uStack_10);
      }
      else {
        QUrl::QUrl((QUrl *)&uStack_10,*(QUrl **)(param_1 + 0x80));
      }
      lVar4 = *plVar8;
      *plVar8 = CONCAT44(local_c,uStack_10);
      uStack_10 = (undefined4)lVar4;
      local_c = (undefined4)((ulong)lVar4 >> 0x20);
      QUrl::~QUrl((QUrl *)&uStack_10);
      break;
    case 1:
      *plVar8 = param_1;
      plVar8[1] = param_1 + 0x140;
      plVar8[2] = (long)FUN_0012a1a0;
      plVar8[3] = (long)&LAB_001288c4;
      plVar8[4] = (long)FUN_001288e4;
      plVar8[6] = 0;
      plVar8[7] = 0;
      plVar8[5] = (long)FUN_00129e74;
      break;
    case 2:
      *(undefined4 *)plVar8 = *(undefined4 *)(param_1 + 0x174);
      break;
    case 3:
      if (*(QUrl **)(param_1 + 0x88) == (QUrl *)0x0) {
        QUrl::QUrl((QUrl *)&uStack_10);
      }
      else {
        QUrl::QUrl((QUrl *)&uStack_10,*(QUrl **)(param_1 + 0x88));
      }
      lVar4 = *plVar8;
      *plVar8 = CONCAT44(local_c,uStack_10);
      uStack_10 = (undefined4)lVar4;
      local_c = (undefined4)((ulong)lVar4 >> 0x20);
      QUrl::~QUrl((QUrl *)&uStack_10);
      break;
    case 4:
      if (*(QUrl **)(param_1 + 0x90) == (QUrl *)0x0) {
        QUrl::QUrl((QUrl *)&uStack_10);
      }
      else {
        QUrl::QUrl((QUrl *)&uStack_10,*(QUrl **)(param_1 + 0x90));
      }
      lVar4 = *plVar8;
      *plVar8 = CONCAT44(local_c,uStack_10);
      uStack_10 = (undefined4)lVar4;
      local_c = (undefined4)((ulong)lVar4 >> 0x20);
      QUrl::~QUrl((QUrl *)&uStack_10);
      break;
    case 5:
      if (*(QUrl **)(param_1 + 0x98) == (QUrl *)0x0) {
        QUrl::QUrl((QUrl *)&uStack_10);
      }
      else {
        QUrl::QUrl((QUrl *)&uStack_10,*(QUrl **)(param_1 + 0x98));
      }
      lVar4 = *plVar8;
      *plVar8 = CONCAT44(local_c,uStack_10);
      uStack_10 = (undefined4)lVar4;
      local_c = (undefined4)((ulong)lVar4 >> 0x20);
      QUrl::~QUrl((QUrl *)&uStack_10);
      break;
    case 6:
      uVar6 = *(undefined8 *)(param_1 + 0xa4);
      uVar2 = *(undefined2 *)(param_1 + 0xac);
      *(undefined4 *)plVar8 = *(undefined4 *)(param_1 + 0xa0);
      *(undefined8 *)((long)plVar8 + 4) = uVar6;
      *(undefined2 *)((long)plVar8 + 0xc) = uVar2;
      break;
    case 7:
      *plVar8 = *(long *)(param_1 + 0xb0);
      break;
    case 8:
      *plVar8 = *(long *)(param_1 + 0xf0);
      break;
    case 9:
      *plVar8 = *(long *)(param_1 + 0xf8);
      break;
    case 10:
      *plVar8 = *(long *)(param_1 + 0x100);
      break;
    case 0xb:
      *plVar8 = *(long *)(param_1 + 0xe8);
      break;
    case 0xc:
      *plVar8 = *(long *)(param_1 + 0xe0);
      break;
    case 0xd:
      *plVar8 = *(long *)(param_1 + 0x108);
      break;
    case 0xe:
      *plVar8 = *(long *)(param_1 + 0x110);
      break;
    case 0xf:
      *plVar8 = *(long *)(param_1 + 0x118);
      break;
    case 0x10:
      *plVar8 = *(long *)(param_1 + 0x120);
      break;
    case 0x11:
      *(undefined1 *)plVar8 = *(undefined1 *)(param_1 + 0x128);
      break;
    case 0x12:
      *plVar8 = *(long *)(param_1 + 0x130);
      break;
    case 0x13:
      *plVar8 = *(long *)(param_1 + 0x138);
      break;
    case 0x14:
      *(undefined1 *)plVar8 = *(undefined1 *)(param_1 + 0x150);
      break;
    case 0x15:
      *(undefined4 *)plVar8 = *(undefined4 *)(param_1 + 0x170);
    }
  }
  else if (param_2 == 2) {
    param_4 = (undefined8 *)*param_4;
    switch(param_3) {
    case 0:
      FUN_00124738();
      break;
    case 3:
      FUN_00124800();
      break;
    case 4:
      FUN_001248c8();
      break;
    case 5:
      FUN_00124990();
      break;
    case 6:
      FUN_00123d5c();
      break;
    case 7:
      FUN_00123dd8(*param_4);
      break;
    case 8:
      FUN_00123ed8(*param_4);
      break;
    case 9:
      FUN_00123f2c(*param_4);
      break;
    case 10:
      FUN_00123f80(*param_4);
      break;
    case 0xb:
      FUN_00123e84(*param_4);
      break;
    case 0xc:
      FUN_00123e30(*param_4);
      break;
    case 0xd:
      FUN_00123fd4(*param_4);
      break;
    case 0xe:
      FUN_00124028(*param_4);
      break;
    case 0xf:
      FUN_0012407c(*param_4);
      break;
    case 0x10:
      FUN_001240d0(*param_4);
      break;
    case 0x11:
      FUN_00124124(param_1,*(undefined1 *)param_4);
      break;
    case 0x12:
      FUN_0012417c(param_1,*param_4);
      break;
    case 0x13:
      FUN_001241d0(param_1,*param_4);
      break;
    case 0x14:
      FUN_00124224(param_1,*(undefined1 *)param_4);
      break;
    case 0x15:
      FUN_00124280(param_1,*(undefined4 *)param_4);
    }
  }
  else if (param_2 == 3) {
    switch(param_3) {
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
      FUN_001245ac();
      break;
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x11:
      FUN_001242a8();
      break;
    case 0x12:
    case 0x13:
      FUN_00124678();
    }
  }
  return;
}

