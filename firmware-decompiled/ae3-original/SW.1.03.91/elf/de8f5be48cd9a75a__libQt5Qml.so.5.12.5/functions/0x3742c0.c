// 功能：功能未能确认；可见将 0xc 写入 param_1 偏移 0xc 处的操作。
// rea decompile_all
// name: FUN_003742c0
// address: 0x3742c0
// body: available
// range: 0x3742c0-0x3747ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_003742c0(long param_1,long param_2)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  ulong uVar7;
  
  FUN_00373d34();
  iVar4 = *(int *)(param_1 + 0x1c);
  if (*(int *)(param_1 + 0x18) == iVar4) {
    *(undefined1 *)(param_1 + 0xc) = 0xc;
    return 0;
  }
  uVar3 = FUN_00373d24(param_1);
  if (uVar3 == 100) goto LAB_003743ac;
  if ((int)uVar3 < 0x65) {
    if (uVar3 != 0x44) {
      if ((int)uVar3 < 0x45) {
        if ((int)uVar3 < 0x3a) {
          if ((int)uVar3 < 0x31) {
            if (uVar3 == 0x30) goto LAB_0037455c;
            goto LAB_00374338;
          }
          if ((int)uVar3 < 0x38) {
LAB_0037455c:
            uVar3 = FUN_00373ffc(param_1);
            goto LAB_0037453c;
          }
        }
        else {
          if (uVar3 == 0x42) {
            FUN_00373d34(param_1);
            cVar1 = FUN_00373fb4(param_1,0x42);
            if (cVar1 != '\0') {
              return 1;
            }
            goto LAB_0037453c;
          }
LAB_00374338:
          if (((uVar3 != 0x2d) || (*(char *)(param_1 + 0x20) == '\0')) &&
             (cVar1 = FUN_00373fb4(param_1,uVar3), cVar1 != '\0')) {
            return 1;
          }
        }
        uVar3 = FUN_00373d34(param_1);
        goto LAB_0037453c;
      }
      if (uVar3 != 0x57) {
        if (0x57 < (int)uVar3) {
          if (uVar3 == 0x62) {
            FUN_00373d34(param_1);
            cVar1 = FUN_00373fb4(param_1,0x62);
            if (cVar1 != '\0') {
              return 1;
            }
            uVar3 = 8;
          }
          else {
            if (uVar3 != 99) goto LAB_00374338;
            FUN_00373d34(param_1);
            if ((*(int *)(param_1 + 0x18) == *(int *)(param_1 + 0x1c)) ||
               (((uVar3 = FUN_00373d34(param_1), 9 < uVar3 - 0x30 && (0x19 < (uVar3 | 0x20) - 0x61))
                && (uVar3 != 0x5f)))) {
              uVar3 = 0x5c;
              *(int *)(param_1 + 0x1c) = iVar4;
            }
            else {
              uVar3 = uVar3 & 0x1f;
            }
          }
          goto LAB_0037453c;
        }
        if (uVar3 == 0x50) goto LAB_003745d0;
        if (uVar3 != 0x53) goto LAB_00374338;
      }
    }
LAB_003743ac:
    FUN_00373d34(param_1);
    FUN_00373cac(param_2 + 0x10);
  }
  else {
    if (uVar3 == 0x73) goto LAB_003743ac;
    if ((int)uVar3 < 0x74) {
      if (uVar3 == 0x6e) {
        FUN_00373d34(param_1);
        uVar3 = 10;
      }
      else if ((int)uVar3 < 0x6f) {
        if (uVar3 == 0x66) {
          FUN_00373d34(param_1);
          uVar3 = 0xc;
        }
        else {
          if (uVar3 != 0x6b) goto LAB_00374338;
          FUN_00373d34(param_1);
        }
      }
      else if (uVar3 == 0x70) {
LAB_003745d0:
        uVar3 = FUN_00373d34(param_1);
        bVar2 = *(byte *)(param_1 + 0x20);
        if (bVar2 != 0) {
          if ((*(int *)(param_1 + 0x18) == *(int *)(param_1 + 0x1c)) ||
             (iVar4 = FUN_00373d24(param_1), iVar4 != 0x7b)) {
            *(undefined1 *)(param_1 + 0xc) = 0x10;
            return (ulong)bVar2;
          }
          FUN_00373d34(param_1);
          uVar7 = FUN_003740e0(param_1);
          uVar7 = uVar7 >> 0x20 & 0xff;
          if ((int)uVar7 == 0) {
            return (ulong)bVar2;
          }
          FUN_00373cac(param_2 + 0x10);
          return uVar7 & 0xffffffff;
        }
        cVar1 = FUN_00373fb4(param_1,uVar3);
        if (cVar1 != '\0') {
          return 1;
        }
      }
      else {
        if (uVar3 != 0x72) goto LAB_00374338;
        FUN_00373d34(param_1);
        uVar3 = 0xd;
      }
    }
    else if (uVar3 == 0x76) {
      FUN_00373d34(param_1);
      uVar3 = 0xb;
    }
    else if ((int)uVar3 < 0x77) {
      if (uVar3 == 0x74) {
        FUN_00373d34(param_1);
        uVar3 = 9;
      }
      else {
        if (uVar3 != 0x75) goto LAB_00374338;
        FUN_00373d34(param_1);
        if (*(int *)(param_1 + 0x18) != *(int *)(param_1 + 0x1c)) {
          bVar2 = *(byte *)(param_1 + 0x20);
          if ((bVar2 != 0) && (iVar4 = FUN_00373d24(param_1), iVar4 == 0x7b)) {
            uVar6 = 0;
            FUN_00373d34(param_1);
            while (*(int *)(param_1 + 0x18) != *(int *)(param_1 + 0x1c)) {
              FUN_00373d24(param_1);
              cVar1 = FUN_003708f4();
              if (cVar1 == '\0') break;
              FUN_00373d34(param_1);
              uVar3 = FUN_0037091c();
              uVar6 = uVar6 << 4 | uVar3;
              if (0x10ffff < (int)uVar6) {
                *(undefined1 *)(param_1 + 0xc) = 0xd;
              }
              if ((*(int *)(param_1 + 0x18) == *(int *)(param_1 + 0x1c)) ||
                 (iVar4 = FUN_00373d24(param_1), iVar4 == 0x7d)) goto LAB_00374798;
            }
            *(undefined1 *)(param_1 + 0xc) = 0xd;
LAB_00374798:
            if ((*(int *)(param_1 + 0x18) == *(int *)(param_1 + 0x1c)) ||
               (iVar4 = FUN_00373d24(param_1), iVar4 != 0x7d)) {
              if (*(char *)(param_1 + 0xc) == '\0') {
                *(undefined1 *)(param_1 + 0xc) = 0xd;
              }
            }
            else {
              FUN_00373d34(param_1);
            }
            if (*(char *)(param_1 + 0xc) != '\0') {
              return 0;
            }
LAB_003747cc:
            FUN_00373f28(param_2,uVar6,0);
            return (ulong)bVar2;
          }
          uVar3 = FUN_00374064(param_1,4);
          if (uVar3 != 0xffffffff) {
            if (((((uVar3 & 0xfffffc00) == 0xd800) && (*(char *)(param_1 + 0x20) != '\0')) &&
                (iVar4 = *(int *)(param_1 + 0x1c), 5 < (uint)(*(int *)(param_1 + 0x18) - iVar4))) &&
               (iVar5 = FUN_00373d24(param_1), iVar5 == 0x5c)) {
              FUN_00373d34(param_1);
              bVar2 = FUN_00373e6c(param_1,0x75);
              if ((bVar2 != 0) && (uVar6 = FUN_00374064(param_1,4), (uVar6 & 0xfffffc00) == 0xdc00))
              {
                uVar6 = uVar3 * 0x400 + -0x35fdc00 + uVar6;
                goto LAB_003747cc;
              }
              *(int *)(param_1 + 0x1c) = iVar4;
            }
            goto LAB_0037453c;
          }
        }
        cVar1 = FUN_00373fb4(param_1,0x75);
        if (cVar1 != '\0') {
          return 1;
        }
        uVar3 = 0x75;
      }
    }
    else {
      if (uVar3 == 0x77) goto LAB_003743ac;
      if (uVar3 != 0x78) goto LAB_00374338;
      FUN_00373d34(param_1);
      uVar3 = FUN_00374064(param_1,2);
      if (uVar3 == 0xffffffff) {
        cVar1 = FUN_00373fb4(param_1,0x78);
        if (cVar1 != '\0') {
          return 1;
        }
        uVar3 = 0x78;
      }
    }
LAB_0037453c:
    FUN_00373f28(param_2,uVar3,0);
  }
  return 1;
}

