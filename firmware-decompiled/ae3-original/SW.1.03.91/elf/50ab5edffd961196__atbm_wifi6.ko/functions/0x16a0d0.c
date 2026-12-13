// 功能：功能未能确认；可见对 _mcount、atbm_ETF_TxVector1TxModeGet 的调用。
// rea decompile_all
// name: atbm_ETF_PHY_Cont_Tx_Param_Parse
// address: 0x16a0d0
// body: available
// range: 0x16a0d0-0x16a51b inclusive
// range: 0x16a520-0x16a58b inclusive
// range: 0x16a590-0x16a60b inclusive
// range: 0x16a610-0x16a623 inclusive
// range: 0x16a628-0x16a63b inclusive
// range: 0x16a640-0x16a70b inclusive
// range: 0x16a710-0x16a723 inclusive
// range: 0x16a728-0x16a75b inclusive
// range: 0x16a760-0x16aa5b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void atbm_ETF_PHY_Cont_Tx_Param_Parse(uint *param_1,ushort *param_2)

{
  int iVar1;
  byte bVar2;
  ushort uVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  uint uVar7;
  undefined4 uVar8;
  
  _mcount();
  *(byte *)param_2 = (byte)*param_2 & 0xfc | (byte)*param_2 & 1 | (param_1[0xf] != 0) << 1;
  *param_2 = *param_2 & 7 | (ushort)(((param_1[10] & 0x1fff) * 0xa0 & 0x1fe0) << 3);
  param_2[1] = param_2[1] & 0x3f | (ushort)((param_1[0xc] & 0x3ff) << 6);
  uVar7 = param_1[10] * 0xa0;
  if (0x1ffffe < uVar7) {
    uVar7 = 0x1fffff;
  }
  *(uint *)(param_2 + 0x12) = uVar7;
  param_1[0xd] = 0;
  if (param_1[2] == 1) {
    switch(param_1[6]) {
    case 0:
      uVar8 = 0;
      param_1[0xd] = 1;
      break;
    case 1:
      uVar8 = 1;
      param_1[0xd] = 2;
      break;
    case 2:
      uVar8 = 2;
      param_1[0xd] = 5;
      break;
    case 3:
      uVar8 = 3;
      param_1[0xd] = 0xb;
      break;
    default:
      uVar8 = 0;
      param_1[0xd] = 1;
    }
  }
  else {
    uVar8 = 0xb;
    if (param_1[2] == 0) {
      uVar7 = param_1[3];
      if (uVar7 == 0) {
        switch(param_1[6]) {
        case 0:
          uVar8 = 0xb;
          param_1[0xd] = 6;
          break;
        case 1:
          uVar8 = 0xf;
          param_1[0xd] = 9;
          break;
        case 2:
          uVar8 = 10;
          param_1[0xd] = 0xc;
          break;
        case 3:
          uVar8 = 0xe;
          param_1[0xd] = 0x12;
          break;
        case 4:
          uVar8 = 9;
          param_1[0xd] = 0x18;
          break;
        case 5:
          uVar8 = 0xd;
          param_1[0xd] = 0x24;
          break;
        case 6:
          uVar8 = 8;
          param_1[0xd] = 0x30;
          break;
        case 7:
          uVar8 = 0xc;
          param_1[0xd] = 0x36;
          break;
        default:
          param_1[0xd] = 6;
        }
      }
      else if (uVar7 == 1 || uVar7 == 200) {
        uVar7 = param_1[7];
        if (param_1[4] == 1) {
          if (uVar7 == 0) {
            switch(param_1[6]) {
            default:
              uVar8 = 0;
              param_1[0xd] = 0xd;
              break;
            case 1:
              uVar8 = 1;
              param_1[0xd] = 0x1b;
              break;
            case 2:
              uVar8 = 2;
              param_1[0xd] = 0x28;
              break;
            case 3:
              uVar8 = 3;
              param_1[0xd] = 0x36;
              break;
            case 4:
              uVar8 = 4;
              param_1[0xd] = 0x51;
              break;
            case 5:
              uVar8 = 5;
              param_1[0xd] = 0x6c;
              break;
            case 6:
              uVar8 = 6;
              param_1[0xd] = 0x79;
              break;
            case 7:
              uVar8 = 7;
              param_1[0xd] = 0x87;
              break;
            case 0x20:
              goto switchD_0016a588_caseD_20;
            }
          }
          else if (uVar7 == 1) {
            switch(param_1[6]) {
            default:
              uVar8 = 0;
              param_1[0xd] = 0xf;
              break;
            case 1:
              uVar8 = 1;
              param_1[0xd] = 0x1e;
              break;
            case 2:
              uVar8 = 2;
              param_1[0xd] = 0x2d;
              break;
            case 3:
              uVar8 = 3;
              param_1[0xd] = 0x3c;
              break;
            case 4:
              uVar8 = 4;
              param_1[0xd] = 0x5a;
              break;
            case 5:
              uVar8 = 5;
              param_1[0xd] = 0x78;
              break;
            case 6:
              uVar8 = 6;
              param_1[0xd] = 0x87;
              break;
            case 7:
              uVar8 = 7;
              param_1[0xd] = 0x96;
              break;
            case 0x20:
              goto switchD_0016a588_caseD_20;
            }
          }
        }
        else {
          if (uVar7 == 0) {
            switch(param_1[6]) {
            default:
              goto switchD_0016a588_caseD_8;
            case 1:
              goto switchD_0016a744_caseD_1;
            case 2:
              goto switchD_0016a744_caseD_2;
            case 3:
              goto switchD_0016a744_caseD_3;
            case 4:
              goto switchD_0016a744_caseD_4;
            case 5:
              goto switchD_0016a744_caseD_5;
            case 6:
              goto switchD_0016a744_caseD_6;
            case 7:
              goto switchD_0016a744_caseD_7;
            case 0x20:
              goto switchD_0016a588_caseD_20;
            }
          }
          if (uVar7 == 1) {
            switch(param_1[6]) {
            case 0:
              uVar8 = 0;
              param_1[0xd] = 7;
              break;
            case 1:
              uVar8 = 1;
              param_1[0xd] = 0xe;
              break;
            case 2:
              uVar8 = 2;
              param_1[0xd] = 0x15;
              break;
            case 3:
              uVar8 = 3;
              param_1[0xd] = 0x1c;
              break;
            case 4:
              uVar8 = 4;
              param_1[0xd] = 0x2b;
              break;
            case 5:
              uVar8 = 5;
              param_1[0xd] = 0x39;
              break;
            case 6:
              uVar8 = 6;
              param_1[0xd] = 0x41;
              break;
            case 7:
              uVar8 = 7;
              param_1[0xd] = 0x48;
              break;
            default:
              goto switchD_0016a588_caseD_8;
            case 0x20:
switchD_0016a588_caseD_20:
              uVar8 = 0x20;
              param_1[0xd] = 6;
            }
          }
        }
      }
      else if (uVar7 - 2 < 4) {
        switch(param_1[6]) {
        default:
switchD_0016a588_caseD_8:
          uVar8 = 0;
          param_1[0xd] = 6;
          break;
        case 1:
switchD_0016a744_caseD_1:
          uVar8 = 1;
          param_1[0xd] = 0xd;
          break;
        case 2:
switchD_0016a744_caseD_2:
          uVar8 = 2;
          param_1[0xd] = 0x13;
          break;
        case 3:
switchD_0016a744_caseD_3:
          uVar8 = 3;
          param_1[0xd] = 0x1a;
          break;
        case 4:
switchD_0016a744_caseD_4:
          uVar8 = 4;
          param_1[0xd] = 0x27;
          break;
        case 5:
switchD_0016a744_caseD_5:
          uVar8 = 5;
          param_1[0xd] = 0x34;
          break;
        case 6:
switchD_0016a744_caseD_6:
          uVar8 = 6;
          param_1[0xd] = 0x3a;
          break;
        case 7:
switchD_0016a744_caseD_7:
          uVar8 = 7;
          param_1[0xd] = 0x41;
          break;
        case 8:
switchD_0016a720_caseD_8:
          uVar8 = 8;
          param_1[0xd] = 0x41;
          break;
        case 9:
switchD_0016a720_caseD_9:
          uVar8 = 9;
          param_1[0xd] = 0x41;
          break;
        case 10:
          uVar8 = 10;
          param_1[0xd] = 0x41;
          break;
        case 0xb:
          uVar8 = 0xb;
          param_1[0xd] = 0x41;
        }
      }
      else if (uVar7 - 6 < 3) {
        switch(param_1[6]) {
        case 0:
          goto switchD_0016a588_caseD_8;
        case 1:
          goto switchD_0016a744_caseD_1;
        case 2:
          goto switchD_0016a744_caseD_2;
        case 3:
          goto switchD_0016a744_caseD_3;
        case 4:
          goto switchD_0016a744_caseD_4;
        case 5:
          goto switchD_0016a744_caseD_5;
        case 6:
          goto switchD_0016a744_caseD_6;
        default:
          goto switchD_0016a744_caseD_7;
        case 8:
          goto switchD_0016a720_caseD_8;
        case 9:
          goto switchD_0016a720_caseD_9;
        }
      }
    }
  }
  *(undefined4 *)(param_2 + 2) = uVar8;
  *(uint *)(param_2 + 4) = param_1[9];
  if (param_1[2] == 1) {
    *(byte *)(param_2 + 6) = (byte)param_1[0x1c];
  }
  else {
    bVar4 = (byte)param_2[6];
    bVar2 = *(byte *)((long)param_2 + 0xd);
    bVar5 = (byte)param_1[0x12] & 1;
    *(byte *)(param_2 + 6) = bVar4 & 0xfe | bVar5;
    bVar5 = bVar5 | (byte)((param_1[0x13] & 1) << 1);
    *(byte *)(param_2 + 6) = bVar4 & 0xfc | bVar5;
    bVar5 = bVar5 | (byte)((param_1[0x14] & 1) << 2);
    *(byte *)(param_2 + 6) = bVar4 & 0xf8 | bVar5;
    *(byte *)(param_2 + 6) = bVar4 & 0xe0 | bVar5 | (byte)((param_1[0x15] & 3) << 3);
    bVar4 = bVar2 & 3 | (byte)((param_1[0x17] & 1) << 2);
    *(byte *)((long)param_2 + 0xd) = bVar2 & 0xf8 | bVar4;
    *(byte *)((long)param_2 + 0xd) = bVar2 & 0xf0 | bVar4 | (byte)((param_1[0x18] & 1) << 3);
    *(uint *)(param_2 + 6) =
         *(uint *)(param_2 + 6) & 0xff000000 |
         *(uint *)(param_2 + 6) & 0xfff | (param_1[0x19] & 0xfff) << 0xc;
    if (*(int *)(g_hw_priv + 0x1440) == 0x5a) {
      uVar7 = param_1[0x1a];
      if (uVar7 < 0x200) {
        bVar4 = *(byte *)((long)param_2 + 0xf) & 0x80 | (byte)((uVar7 >> 3 & 0x3f) << 1);
        *(byte *)((long)param_2 + 0xf) = bVar4;
      }
      else {
        bVar4 = *(byte *)((long)param_2 + 0xf) & 0x80 | (byte)((uVar7 - 0x200 >> 7 & 0x3f) << 1) | 1
        ;
        *(byte *)((long)param_2 + 0xf) = bVar4;
      }
    }
    else {
      bVar4 = *(byte *)((long)param_2 + 0xf) | 0x7f;
      *(byte *)((long)param_2 + 0xf) = bVar4;
    }
    *(byte *)((long)param_2 + 0xf) = bVar4 & 0x7f | (byte)((param_1[0x1b] & 1) << 7);
  }
  if ((param_1[2] == 0) && (param_1[3] == 4)) {
    param_2[6] = param_2[6] & 0xfc00 |
                 param_2[6] & 0x7f | ((short)param_1[0x16] + -1) * 0x80 & 0x380U;
  }
  else {
    param_2[6] = param_2[6] & 0xfc7f;
  }
  uVar3 = param_2[8];
  bVar4 = *(byte *)((long)param_2 + 0x11);
  bVar2 = (byte)param_1[0x1d] & 0xf;
  *(byte *)(param_2 + 8) = (byte)uVar3 & 0xf0 | bVar2;
  *(byte *)(param_2 + 8) = (byte)uVar3 & 0x30 | bVar2 | (byte)((param_1[0x1e] & 3) << 6);
  bVar2 = (byte)param_1[0x1f] & 3;
  *(byte *)((long)param_2 + 0x11) = bVar4 & 0xfc | bVar2;
  bVar5 = atbm_ETF_TxVector1TxModeGet(param_1[2],param_1[3],param_1[8]);
  *(byte *)((long)param_2 + 0x11) = bVar4 & 0xc0 | bVar2 | (bVar5 & 0xf) << 2;
  if (((param_1[2] == 0) && (param_1[3] == 3)) || (param_1[4] == 0)) {
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xfffe3fff;
  }
  else {
    if (param_1[4] != 1) {
      *(uint *)(param_2 + 8) =
           *(uint *)(param_2 + 8) & 0xfffe0000 | *(uint *)(param_2 + 8) & 0x3fff | 0x8000;
      iVar1 = *(int *)(g_hw_priv + 0x1440);
      goto joined_r0x0016a4f4;
    }
    *(uint *)(param_2 + 8) =
         *(uint *)(param_2 + 8) & 0xfffe0000 | *(uint *)(param_2 + 8) & 0x3fff | 0x4000;
  }
  iVar1 = *(int *)(g_hw_priv + 0x1440);
joined_r0x0016a4f4:
  if (iVar1 == 0x5a) {
    *(byte *)(param_2 + 9) =
         (byte)param_2[9] & 0xf0 | (byte)param_2[9] & 1 | (byte)((param_1[5] & 7) << 1);
    *(byte *)((long)param_2 + 0x13) =
         *(byte *)((long)param_2 + 0x13) & 0x80 |
         *(byte *)((long)param_2 + 0x13) & 0x3f | (byte)((param_1[0x39] & 1) << 6);
  }
  else {
    *(byte *)(param_2 + 9) = (byte)param_2[9] & 0xf1;
    *(byte *)((long)param_2 + 0x13) = *(byte *)((long)param_2 + 0x13) | 0x40;
  }
  bVar4 = (byte)param_2[10];
  param_2[9] = param_2[9] & 0xf000 | param_2[9] & 0xf | (ushort)((param_1[0x20] & 0xff) << 4);
  bVar2 = *(byte *)((long)param_2 + 0x13);
  bVar5 = bVar2 & 0xf | (byte)((param_1[0x21] & 3) << 4);
  *(byte *)((long)param_2 + 0x13) = bVar2 & 0xc0 | bVar5;
  *(byte *)((long)param_2 + 0x13) = bVar2 & 0x40 | bVar5 | (byte)((param_1[0x45] & 1) << 7);
  bVar2 = (byte)param_1[0x37] & 1;
  *(byte *)(param_2 + 10) = bVar4 & 0xfe | bVar2;
  bVar2 = bVar2 | (byte)((param_1[0x22] & 7) << 1);
  *(byte *)(param_2 + 10) = bVar4 & 0xf0 | bVar2;
  bVar5 = 0;
  *(byte *)(param_2 + 10) = bVar4 & 0xe0 | bVar2 | (byte)((param_1[0x23] & 1) << 4);
  param_2[10] = param_2[10] & 0xc000 | param_2[10] & 0x1f | (ushort)((param_1[0x24] & 0x1ff) << 5);
  *(byte *)((long)param_2 + 0x15) =
       *(byte *)((long)param_2 + 0x15) & 0x3f | (byte)((param_1[0x36] & 3) << 6);
  bVar4 = (byte)param_1[0x25] & 0xf;
  *(byte *)(param_2 + 0xb) = (byte)param_2[0xb] & 0xf0 | bVar4;
  *(byte *)(param_2 + 0xb) = bVar4 | (byte)((param_1[0x26] & 0xf) << 4);
  bVar4 = (byte)param_1[0x27] & 0xf;
  *(byte *)((long)param_2 + 0x17) = *(byte *)((long)param_2 + 0x17) & 0xf0 | bVar4;
  *(byte *)((long)param_2 + 0x17) = bVar4 | (byte)((param_1[0x28] & 0xf) << 4);
  bVar4 = (byte)param_2[0xc];
  bVar2 = (byte)param_1[0x29] & 1;
  *(byte *)(param_2 + 0xc) = bVar4 & 0xfe | bVar2;
  bVar2 = bVar2 | (byte)((param_1[0x2a] & 1) << 1);
  *(byte *)(param_2 + 0xc) = bVar4 & 0xfc | bVar2;
  *(byte *)(param_2 + 0xc) = bVar4 & 0xf0 | bVar2 | (byte)((param_1[0x35] & 3) << 2);
  param_2[0xc] = param_2[0xc] & 0xf800 | param_2[0xc] & 0x1f | (ushort)((param_1[0x2b] & 0x3f) << 5)
  ;
  *(byte *)((long)param_2 + 0x19) =
       *(byte *)((long)param_2 + 0x19) & 0xf0 |
       *(byte *)((long)param_2 + 0x19) & 7 | (byte)((param_1[0x2c] & 1) << 3);
  *(uint *)(param_2 + 0xc) =
       *(uint *)(param_2 + 0xc) & 0xfff80000 |
       *(uint *)(param_2 + 0xc) & 0xfff | (param_1[0x2e] & 0x7f) << 0xc;
  bVar4 = (byte)param_2[0xd];
  bVar2 = bVar4 & 7 | (byte)((param_1[0x2d] & 1) << 3);
  *(byte *)(param_2 + 0xd) = bVar4 & 0xf0 | bVar2;
  *(byte *)(param_2 + 0xd) = bVar4 & 0xe0 | bVar2 | (byte)((param_1[0x2f] & 1) << 4);
  if ((param_1[2] == 0) && (bVar5 = 0, param_1[3] - 2 < 4)) {
    switch(param_1[7]) {
    case 2:
    case 3:
      bVar5 = 1;
      break;
    case 4:
    case 5:
      bVar5 = 2;
    }
  }
  bVar4 = (byte)param_2[0xe];
  *(byte *)(param_2 + 0xe) = bVar4 & 0xfc | bVar5;
  bVar5 = bVar5 | (byte)((param_1[0x38] & 3) << 2);
  *(byte *)(param_2 + 0xe) = bVar4 & 0xf0 | bVar5;
  bVar5 = bVar5 | (byte)((param_1[0x33] & 1) << 4);
  *(byte *)(param_2 + 0xe) = bVar4 & 0xe0 | bVar5;
  bVar5 = bVar5 | (byte)((param_1[0x34] & 1) << 5);
  *(byte *)(param_2 + 0xe) = bVar4 & 0xc0 | bVar5;
  cVar6 = atbm_ETF_TxVector4GiTypeGet(param_1);
  *(byte *)(param_2 + 0xe) = bVar5 | cVar6 << 6;
  *(byte *)((long)param_2 + 0x1d) = (byte)param_1[0x3a];
  param_2[0xf] = (ushort)param_1[0x30];
  param_2[0x10] = param_2[0x10] & 0xe000 | (ushort)param_1[0x31] & 0x1fff;
  param_2[0x11] = param_2[0x11] & 0xc000 | (ushort)param_1[0x32] & 0x3fff;
  *(uint *)(param_2 + 0x16) = param_1[0x2e];
  *(byte *)((long)param_2 + 0x31) = (byte)param_1[0x43];
  *(byte *)(param_2 + 0x18) = (byte)param_1[0x44];
  *(bool *)(param_2 + 0x19) = 4000 < *param_1;
  *(byte *)((long)param_2 + 0x33) = (byte)(param_1[0x2d] >> 1) & 1;
  *(uint *)(param_2 + 0x1a) = param_1[0x47];
  return;
}

