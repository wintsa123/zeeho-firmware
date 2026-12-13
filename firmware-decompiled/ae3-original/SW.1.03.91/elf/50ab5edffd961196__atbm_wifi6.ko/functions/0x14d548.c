// 功能：功能未能确认；可见对 _mcount、ieee80211_sta_support_40w 的调用。
// rea decompile_all
// name: atbm_build_rate_policy
// address: 0x14d548
// body: available
// range: 0x14d548-0x14d83b inclusive
// range: 0x14d840-0x14d8bb inclusive
// range: 0x14d8c0-0x14d93b inclusive
// range: 0x14d940-0x14d973 inclusive
// range: 0x14d978-0x14d9a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void atbm_build_rate_policy(long *param_1)

{
  byte bVar1;
  undefined4 uVar2;
  ushort uVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  
  _mcount();
  lVar10 = param_1[2];
  lVar9 = param_1[5];
  uVar8 = *(uint *)(lVar10 + 0x3c) & 7;
  if (*(int *)(*(long *)(*param_1 + 0x730) + 0x143c) == 0xe) {
    ht_ldpc = 0;
    he_ldpc = 0;
    he_dcm = 0;
  }
  *(undefined1 *)(lVar9 + 0x28) = *(undefined1 *)(lVar10 + 0x40);
  uVar6 = *(uint *)(lVar9 + 0x34) & 0xfffffeff;
  uVar2 = *(undefined4 *)(lVar10 + 0x3c);
  *(uint *)(lVar9 + 0x34) = uVar6;
  *(undefined4 *)(lVar9 + 0x24) = uVar2;
  uVar7 = *(uint *)(lVar10 + 0x28);
  if ((uVar7 & 1) != 0) {
    uVar6 = uVar6 | 0x100;
    *(uint *)(lVar9 + 0x34) = uVar6;
    uVar7 = *(uint *)(lVar10 + 0x28);
  }
  if ((uVar7 >> 0x16 & 1) != 0) {
    uVar6 = uVar6 | 0x10;
    *(uint *)(lVar9 + 0x34) = uVar6;
  }
  if (((uVar6 >> 8 & 1) == 0) && ((*(byte *)(lVar10 + 0x2f) >> 4 & 1) != 0)) {
    *(uint *)(lVar9 + 0x34) = uVar6 | 0x1100;
  }
  if ((*(byte *)(lVar10 + 0x41) & 0x70) != 0) {
    bVar1 = *(byte *)(lVar9 + 0x2b) & 0x8f;
    *(byte *)(lVar9 + 0x2b) = bVar1;
    *(byte *)(lVar9 + 0x2b) = bVar1 | *(byte *)(lVar10 + 0x41) & 0x70;
  }
  if (uVar8 == 5 || (uVar8 - 2 & 0xff) < 2) {
    if (((*(uint *)(lVar10 + 0x28) >> 6 & 1) != 0) && (ampdu != 0)) {
      *(uint *)(lVar9 + 0x34) = *(uint *)(lVar9 + 0x34) | 0x200;
    }
    if ((*(long *)(lVar10 + 0x50) != 0) && (cVar5 = ieee80211_sta_support_40w(), cVar5 != '\0')) {
      *(uint *)(lVar9 + 0x34) = *(uint *)(lVar9 + 0x34) | 8;
    }
  }
  if ((*(uint *)(lVar10 + 0x28) >> 1 & 1) != 0) {
    *(uint *)(lVar9 + 0x34) = *(uint *)(lVar9 + 0x34) | 0x400;
  }
  iVar4 = ht_sgi;
  if (uVar8 != 5 && uVar8 != 2) {
    if (tx_longpreamble != 0) {
      *(uint *)(lVar9 + 0x34) = *(uint *)(lVar9 + 0x34) | 0x20;
    }
  }
  else {
    uVar6 = *(uint *)(lVar9 + 0x34);
    *(uint *)(lVar9 + 0x34) = uVar6 | 1;
    if (iVar4 == 1) {
      *(uint *)(lVar9 + 0x34) = uVar6 | 5;
    }
    else if (iVar4 == 0) {
      *(uint *)(lVar9 + 0x34) = uVar6 & 0xfffffffb | 1;
    }
    uVar3 = *(ushort *)(lVar10 + 0x42);
    uVar6 = (uint)uVar3;
    if ((uVar3 >> 7 & 1) == 0) {
LAB_0014d6bc:
      if ((uVar6 >> 0xc & 1) != 0) {
        uVar7 = *(uint *)(lVar9 + 0x34);
        if (uVar6 >> 0xf == 0) {
LAB_0014d6c8:
          uVar7 = uVar7 & 0xfffffffb;
        }
        else {
          uVar7 = uVar7 | 4;
        }
        *(uint *)(lVar9 + 0x34) = uVar7 & 0xfffffff7;
      }
    }
    else {
      uVar7 = *(uint *)(lVar9 + 0x34);
      if ((uVar7 >> 3 & 1) != 0) {
        if ((uVar3 >> 4 & 1) != 0) goto LAB_0014d6b0;
        goto LAB_0014d6bc;
      }
      if ((short)uVar3 < 0) {
LAB_0014d6b0:
        *(uint *)(lVar9 + 0x34) = uVar7 | 4;
        uVar6 = (uint)*(ushort *)(lVar10 + 0x42);
        goto LAB_0014d6bc;
      }
      if ((uVar3 >> 0xc & 1) != 0) goto LAB_0014d6c8;
    }
    if ((ht_ldpc == 1) || ((*(ushort *)(lVar10 + 0x42) >> 8 & 1) != 0)) {
      *(uint *)(lVar9 + 0x34) = *(uint *)(lVar9 + 0x34) | 0x800;
    }
    else if (ht_ldpc == 0) {
      *(uint *)(lVar9 + 0x34) = *(uint *)(lVar9 + 0x34) & 0xfffff7ff;
    }
  }
  if (uVar8 < 3) goto LAB_0014d7f8;
  *(undefined4 *)(lVar9 + 0x2c) = 1;
  if (he_ltf_gi == 1) goto LAB_0014d8fc;
  if (he_ltf_gi == 2) {
    uVar8 = 5;
    *(undefined4 *)(lVar9 + 0x2c) = 5;
LAB_0014d908:
    uVar3 = *(ushort *)(lVar10 + 0x42);
  }
  else {
    if (he_ltf_gi == 3) goto LAB_0014d950;
    if (he_ltf_gi != 4) {
      if ((*(ushort *)(lVar10 + 0x42) >> 7 & 1) == 0) {
        if (he_set_mcs_2x_p16 == 0) {
          if (low_rate_gi != 3) {
LAB_0014d8fc:
            uVar8 = 0x15;
            *(undefined4 *)(lVar9 + 0x2c) = 0x15;
            goto LAB_0014d908;
          }
        }
        else if (low_rate_gi == 1) goto LAB_0014d8fc;
LAB_0014d950:
        uVar8 = 0xb;
        *(undefined4 *)(lVar9 + 0x2c) = 0xb;
        goto LAB_0014d908;
      }
      if (hi_rate_gi == 3) goto LAB_0014d950;
    }
    uVar8 = 3;
    *(undefined4 *)(lVar9 + 0x2c) = 3;
    uVar3 = *(ushort *)(lVar10 + 0x42);
  }
  if ((uVar3 >> 0xe & 1) != 0) {
    uVar8 = uVar8 | 0x800;
    *(uint *)(lVar9 + 0x2c) = uVar8;
    uVar3 = *(ushort *)(lVar10 + 0x42);
  }
  if ((uVar3 >> 10 & 1) != 0) {
    uVar8 = uVar8 | 0x20;
    *(uint *)(lVar9 + 0x2c) = uVar8;
  }
  if (he_dcm == 1) {
    uVar8 = uVar8 | 0x820;
    *(uint *)(lVar9 + 0x2c) = uVar8;
  }
  else if (he_dcm == 0) {
    uVar8 = uVar8 & 0xfffff7df;
    *(uint *)(lVar9 + 0x2c) = uVar8;
  }
  if ((*(ushort *)(lVar10 + 0x42) >> 9 & 1) != 0) {
    uVar8 = uVar8 | 0x100;
    *(uint *)(lVar9 + 0x2c) = uVar8;
  }
  if (he_ldpc == 0) {
    uVar8 = uVar8 & 0xfffffeff;
    *(uint *)(lVar9 + 0x2c) = uVar8;
  }
  if ((*(uint *)(lVar9 + 0x24) & 7) == 4) {
    *(uint *)(lVar9 + 0x34) = *(uint *)(lVar9 + 0x34) & 0xfffffff7;
  }
  if ((*(ushort *)(lVar10 + 0x42) >> 0xc & 1) != 0) {
    *(uint *)(lVar9 + 0x34) = *(uint *)(lVar9 + 0x34) & 0xfffffff7;
  }
  if ((*(byte *)(lVar10 + 0x41) & 1) != 0) {
    uVar8 = uVar8 | 0x1000;
    *(uint *)(lVar9 + 0x2c) = uVar8;
  }
  if (he_pad8us == 0) {
    *(uint *)(lVar9 + 0x2c) = uVar8 | 0x80;
  }
  else {
    *(uint *)(lVar9 + 0x2c) = uVar8 | 0x40;
  }
LAB_0014d7f8:
  if (he_not_40M == 0) {
    *(uint *)(lVar9 + 0x34) = *(uint *)(lVar9 + 0x34) | 8;
    return;
  }
  if (he_not_40M == 1) {
    *(uint *)(lVar9 + 0x34) = *(uint *)(lVar9 + 0x34) & 0xfffffff7;
    return;
  }
  return;
}

