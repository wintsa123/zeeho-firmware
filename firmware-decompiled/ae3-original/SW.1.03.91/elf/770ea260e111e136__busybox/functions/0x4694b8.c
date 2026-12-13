// 功能：功能未能确认；可见在给定长度内比较字符串的操作。
// rea decompile_all
// name: FUN_004694b8
// address: 0x4694b8
// body: available
// range: 0x4694b8-0x4698d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004694b8(uint param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  byte bVar3;
  int iVar4;
  char *pcVar5;
  byte *unaff_x19;
  uint uVar6;
  byte *unaff_x20;
  byte *pbVar7;
  ulong __n;
  byte *pbVar8;
  uint unaff_w24;
  uint unaff_w25;
  undefined4 *puVar9;
  undefined8 uVar10;
  byte *local_8;
  
  puVar2 = DAT_004be038;
  if (DAT_004be038[-1] == 0) {
    if (DAT_004be038[0x31] == 0) {
      unaff_x19 = *(byte **)(DAT_004be038 + -10);
      unaff_w24 = param_1 | 0x1ff8080;
      unaff_w25 = 0x1ff0080;
      goto LAB_00469554;
    }
    DAT_004be038[1] = DAT_004be038[0x2e];
    *puVar2 = puVar2[0x2f];
    puVar2[0x31] = 0;
  }
  else {
    DAT_004be038[-1] = 0;
  }
LAB_004694e8:
  uVar6 = puVar2[1];
  puVar2[0x30] = uVar6;
  if ((uVar6 & param_1) != 0) {
    return;
  }
  pcVar5 = "Unexpected token";
  if ((uVar6 & 0x2008000) != 0) {
    pcVar5 = "Unexpected end of string";
  }
LAB_00469654:
  do {
    FUN_00468adc(pcVar5);
    do {
      local_8 = unaff_x19;
      bVar3 = FUN_004689c0(&local_8);
      *unaff_x20 = bVar3;
      unaff_x19 = local_8;
      unaff_x20 = unaff_x20 + 1;
      while (bVar3 = *unaff_x19, bVar3 == 0x22) {
        *unaff_x20 = 0;
        unaff_x20 = (byte *)0x20000000;
        unaff_x19 = unaff_x19 + 1;
LAB_004695bc:
        *(byte **)(puVar2 + -10) = unaff_x19;
        if (((puVar2[0x30] & 0xf3c0) == 0) || (((uint)unaff_x20 >> 0xf & 1) == 0)) {
          if (((puVar2[0x30] & 0x64000812) != 0) &&
             ((((ulong)unaff_x20 & 0x7c380421) != 0 && ((param_1 & 0x3c0) != 0)))) {
            puVar2[0x31] = 1;
            puVar2[0x2e] = (uint)unaff_x20;
            unaff_x20 = (byte *)0x3c0;
            puVar2[0x2f] = *puVar2;
            *puVar2 = 0x230f1500;
          }
          puVar2[1] = (int)unaff_x20;
          goto LAB_004694e8;
        }
LAB_00469554:
        unaff_x19 = (byte *)FUN_00468148(unaff_x19);
        puVar2[-0x12] = puVar2[4];
        if (*unaff_x19 == 0x23) {
          for (; *unaff_x19 != 0 && *unaff_x19 != 10; unaff_x19 = unaff_x19 + 1) {
          }
        }
        if (*unaff_x19 == 10) {
          puVar2[4] = puVar2[4] + 1;
        }
        bVar3 = *unaff_x19;
        if (bVar3 == 0) {
          unaff_x20 = (byte *)0x2000000;
          goto LAB_004695bc;
        }
        if (bVar3 != 0x22) {
          if (((param_1 >> 2 & 1) == 0) || (bVar3 != 0x2f)) {
            if ((bVar3 != 0x2e && 8 < (byte)(bVar3 - 0x30)) &&
                (bVar3 == 0x2e || (byte)(bVar3 - 0x30) != 9)) {
              puVar9 = &DAT_0048a0f8;
              pbVar8 = &DAT_004aa671;
              unaff_x20 = &DAT_00000001;
              while( true ) {
                bVar1 = *pbVar8;
                __n = (ulong)bVar1;
                if (bVar1 == 0) break;
                pbVar8 = pbVar8 + 1;
                uVar6 = (uint)unaff_x20;
                if (bVar1 == 0xff) {
                  unaff_x20 = (byte *)(ulong)(uVar6 << 1);
                }
                else {
                  if ((((unaff_w24 & uVar6) != 0) &&
                      (iVar4 = strncmp((char *)unaff_x19,(char *)pbVar8,__n), iVar4 == 0)) &&
                     (((uVar6 & unaff_w25) == 0 ||
                      (((bVar1 = unaff_x19[__n], 9 < (byte)(bVar1 - 0x30) &&
                        (0x19 < (byte)((bVar1 | 0x20) + 0x9f))) && (bVar1 != 0x5f)))))) {
                    *puVar2 = *puVar9;
                    unaff_x19 = unaff_x19 + __n;
                    goto LAB_004695bc;
                  }
                  puVar9 = puVar9 + 1;
                  pbVar8 = pbVar8 + __n;
                }
              }
              if (((byte)((bVar3 | 0x20) + 0x9f) < 0x1a) || (bVar3 == 0x5f)) {
                *(byte **)(puVar2 + 2) = unaff_x19 + -1;
                pbVar8 = unaff_x19 + -1;
                while( true ) {
                  unaff_x19 = pbVar8 + 1;
                  bVar3 = *unaff_x19;
                  if (((9 < (byte)(bVar3 - 0x30)) && (0x19 < (byte)((bVar3 | 0x20) + 0x9f))) &&
                     (bVar3 != 0x5f)) break;
                  *pbVar8 = bVar3;
                  pbVar8 = unaff_x19;
                }
                *pbVar8 = 0;
                if ((param_1 & 0xc000000) != 0x4000000) {
                  unaff_x19 = (byte *)FUN_00468148(unaff_x19);
                }
                if (*unaff_x19 == 0x28) {
                  unaff_x20 = (byte *)0x10000000;
                }
                else if (*unaff_x19 == 0x5b) {
                  unaff_x20 = (byte *)0x8000000;
                  unaff_x19 = unaff_x19 + 1;
                }
                else {
                  unaff_x20 = (byte *)0x4000000;
                }
                goto LAB_004695bc;
              }
            }
            else {
              local_8 = unaff_x19;
              uVar10 = FUN_00468604();
              *(undefined8 *)(puVar2 + -0x38) = uVar10;
              unaff_x19 = local_8;
              if (*local_8 != 0x2e) {
                unaff_x20 = (byte *)0x40000000;
                goto LAB_004695bc;
              }
            }
            pcVar5 = "Unexpected token";
            goto LAB_00469654;
          }
          unaff_x20 = unaff_x19 + 1;
          *(byte **)(puVar2 + 2) = unaff_x20;
          pbVar8 = unaff_x20;
          while( true ) {
            unaff_x19 = unaff_x20 + 1;
            bVar3 = *unaff_x20;
            if (bVar3 == 0x2f) break;
            if (bVar3 == 0 || bVar3 == 10) goto LAB_0046964c;
            pbVar7 = pbVar8 + 1;
            *pbVar8 = bVar3;
            if (bVar3 == 0x5c) {
              local_8 = unaff_x19;
              bVar3 = FUN_00481ff8(&local_8);
              *pbVar8 = bVar3;
              if (unaff_x20[1] == 0x5c) {
                pbVar7 = pbVar8 + 2;
                pbVar8[1] = 0x5c;
              }
              pbVar8 = local_8;
              if (local_8 == unaff_x19) {
                pbVar8 = unaff_x20 + 2;
                *pbVar7 = unaff_x20[1];
                pbVar7 = pbVar7 + 1;
              }
              unaff_x20 = pbVar8;
              pbVar8 = pbVar7;
            }
            else {
              unaff_x20 = unaff_x19;
              pbVar8 = pbVar7;
            }
          }
          *pbVar8 = 0;
          unaff_x20 = (byte *)0x4;
          goto LAB_004695bc;
        }
        unaff_x19 = unaff_x19 + 1;
        *(byte **)(puVar2 + 2) = unaff_x19;
        unaff_x20 = unaff_x19;
      }
    } while (bVar3 != 0 && bVar3 != 10);
LAB_0046964c:
    pcVar5 = "Unexpected end of string";
  } while( true );
}

