// 功能：功能未能确认；可见对 strncpy、snprintf 的调用。
// rea decompile_all
// name: FUN_0040df00
// address: 0x40df00
// body: available
// range: 0x40df00-0x40e573 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a223d091caa566307176ae0c7f84bb1f5d051171aa63aff3bd4c0fd82d5c24e9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040df00(int param_1)

{
  int *piVar1;
  byte bVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  size_t sVar6;
  undefined8 uVar7;
  char *pcVar8;
  undefined *puVar9;
  int iVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  char local_80 [127];
  undefined1 local_1;
  
  lVar3 = DAT_00424320;
  if (param_1 == 0x61) {
LAB_0040dff0:
    if (DAT_00423398 != 0) {
      FUN_004095e8();
      return;
    }
  }
  else {
    if (0x61 < param_1) {
      if (param_1 != 0x84) {
        if (0x84 < param_1) {
          if (param_1 == 0x86) {
            if ((DAT_00423398 == 0) || ((*(uint *)(DAT_00424320 + 0xcc) >> 4 & 1) != 0)) {
              if (DAT_0042432c + -1 <= *(int *)(DAT_00424320 + 0x16c)) {
                return;
              }
              iVar5 = *(int *)(DAT_00424320 + 0x158) + -1 + *(int *)(DAT_00424320 + 0x16c);
              iVar10 = DAT_0042432c + -1;
              if (iVar5 < DAT_0042432c) {
                iVar10 = iVar5;
              }
              if (iVar10 < 0) {
                iVar10 = 0;
              }
LAB_0040e394:
              *(int *)(DAT_00424320 + 0x16c) = iVar10;
              return;
            }
          }
          else if (param_1 < 0x86) {
            if ((DAT_00423398 == 0) || ((*(uint *)(DAT_00424320 + 0xcc) >> 4 & 1) != 0)) {
              if (*(int *)(DAT_00424320 + 0x16c) < 1) {
                return;
              }
              iVar10 = *(int *)(DAT_00424320 + 0x16c) - (*(int *)(DAT_00424320 + 0x158) + -1);
              if (iVar10 < 0) {
                iVar10 = 0;
              }
              goto LAB_0040e394;
            }
          }
          else if (param_1 == 0x87) {
            if ((DAT_00423398 == 0) || ((*(uint *)(DAT_00424320 + 0xcc) >> 4 & 1) != 0)) {
              *(undefined4 *)(DAT_00424320 + 0x164) = 0;
              *(undefined8 *)(lVar3 + 0x16c) = 0;
              return;
            }
          }
          else {
            if (param_1 != 0x88) {
              return;
            }
            if ((DAT_00423398 == 0) || ((*(uint *)(DAT_00424320 + 0xcc) >> 4 & 1) != 0)) {
              piVar1 = (int *)(DAT_00424320 + 0x158);
              *(undefined4 *)(DAT_00424320 + 0x170) = 0;
              iVar10 = (DAT_0042432c - *piVar1) + 1;
              if (iVar10 < 0) {
                iVar10 = 0;
              }
              *(int *)(lVar3 + 0x16c) = iVar10;
              *(undefined4 *)(lVar3 + 0x164) = *(undefined4 *)(lVar3 + 0x168);
              return;
            }
          }
          goto LAB_0040df64;
        }
        if (param_1 == 0x81) {
          if ((DAT_00423398 == 0) || ((*(uint *)(DAT_00424320 + 0xcc) >> 4 & 1) != 0)) {
            if ((*(uint *)(DAT_00424320 + 0xcc) >> 5 & 1) == 0) {
              return;
            }
            if (*(int *)(DAT_00424320 + 0x16c) < 1) {
              return;
            }
            iVar10 = *(int *)(DAT_00424320 + 0x16c) + -1;
            goto LAB_0040e394;
          }
          goto LAB_0040df64;
        }
        if (param_1 < 0x82) {
          if (param_1 != 0x77) {
            return;
          }
          goto LAB_0040dff0;
        }
        if (param_1 == 0x82) {
          if ((DAT_00423398 == 0) || ((*(uint *)(DAT_00424320 + 0xcc) >> 4 & 1) != 0)) {
            if ((*(uint *)(DAT_00424320 + 0xcc) >> 5 & 1) == 0) {
              return;
            }
            if (DAT_0042432c + -1 <= *(int *)(DAT_00424320 + 0x16c)) {
              return;
            }
            iVar10 = *(int *)(DAT_00424320 + 0x16c) + 1;
            goto LAB_0040e394;
          }
          goto LAB_0040df64;
        }
        if (param_1 != 0x83) {
          return;
        }
        if ((DAT_00423398 != 0) && ((*(uint *)(DAT_00424320 + 0xcc) >> 4 & 1) == 0))
        goto LAB_0040df64;
        if (*(int *)(DAT_00424320 + 0x170) != 0) {
          if (*(int *)(DAT_00424320 + 0x15c) == 1) {
            bVar2 = *(byte *)(DAT_00424320 + 100);
          }
          else {
            if ((*(int *)(DAT_00424320 + 0x15c) != 3) || (*(char *)(DAT_00424320 + 100) != ';'))
            goto LAB_0040e3f4;
            bVar2 = *(byte *)(DAT_00424320 + 0x65);
          }
          if ((&DAT_004237e8)[(ulong)bVar2 * 8] == -1) {
            *(int *)(DAT_00424320 + 0x170) = *(int *)(DAT_00424320 + 0x170) + -8;
            return;
          }
        }
LAB_0040e3f4:
        iVar10 = *(int *)(DAT_00424320 + 0x164);
        if (iVar10 < 1) {
          return;
        }
        *(int *)(DAT_00424320 + 0x164) = iVar10 + -1;
        if (*(byte *)(lVar3 + (iVar10 + -1)) < 0x3b) {
          return;
        }
        iVar10 = iVar10 + -3;
        goto LAB_0040e418;
      }
      if ((DAT_00423398 != 0) && ((*(uint *)(DAT_00424320 + 0xcc) >> 4 & 1) == 0))
      goto LAB_0040df64;
      if (*(int *)(DAT_00424320 + 0x15c) == 1) {
        bVar2 = *(byte *)(DAT_00424320 + 100);
LAB_0040e44c:
        if ((&DAT_004237e8)[(ulong)bVar2 * 8] == -1) {
          iVar10 = *(int *)(DAT_00424320 + 0x170) + 8;
          if (iVar10 < 0) {
            iVar10 = 0;
          }
          *(int *)(DAT_00424320 + 0x170) = iVar10;
          return;
        }
      }
      else if ((*(int *)(DAT_00424320 + 0x15c) == 3) && (*(char *)(DAT_00424320 + 100) == ';')) {
        bVar2 = *(byte *)(DAT_00424320 + 0x65);
        goto LAB_0040e44c;
      }
      iVar10 = *(int *)(DAT_00424320 + 0x164);
      if (*(int *)(DAT_00424320 + 0x160) <= iVar10 + 1) {
        return;
      }
      if (*(byte *)(DAT_00424320 + iVar10) < 0x3b) {
        *(int *)(DAT_00424320 + 0x164) = iVar10 + 1;
        return;
      }
      iVar5 = 0;
      if (iVar10 + 3 < *(int *)(DAT_00424320 + 0x160)) {
        iVar5 = 3;
      }
      iVar10 = iVar10 + iVar5;
LAB_0040e418:
      *(int *)(lVar3 + 0x164) = iVar10;
      return;
    }
    if (param_1 == 0x3d) {
      *(uint *)(DAT_00424320 + 0xcc) = *(uint *)(DAT_00424320 + 0xcc) | 0x30;
      *(undefined8 *)(lVar3 + 0x16c) = 0;
      *(undefined4 *)(lVar3 + 0xd0) = 0;
      *(undefined4 *)(lVar3 + 0x164) = 0;
      *(undefined4 *)(lVar3 + 0x17c) = 0;
      DAT_00425550 = 0;
      FUN_00404ee8(lVar3);
      **(undefined1 **)(lVar3 + 0x590) = 0;
      uVar4 = *(uint *)(lVar3 + 0xcc) & 0xffcfffff;
LAB_0040e150:
      *(uint *)(lVar3 + 0xcc) = uVar4;
      return;
    }
    if (param_1 < 0x3e) {
      if (param_1 == 0x2b) {
        if (DAT_00423398 != 0) {
          lVar12 = DAT_00424320;
          do {
            DAT_00425550 = 0;
            *(uint *)(lVar12 + 0xcc) = *(uint *)(lVar12 + 0xcc) & 0xfffffffe | 0x30;
            *(undefined8 *)(lVar12 + 0x16c) = 0;
            *(undefined4 *)(lVar12 + 0xd0) = 0;
            *(undefined4 *)(lVar12 + 0x164) = 0;
            *(undefined4 *)(lVar12 + 0x17c) = 0;
            FUN_00404ee8(lVar12);
            **(undefined1 **)(lVar12 + 0x590) = 0;
            *(uint *)(lVar12 + 0xcc) = *(uint *)(lVar12 + 0xcc) & 0xffcfffff;
            lVar12 = *(long *)(lVar12 + 0x5a8);
          } while (lVar3 != lVar12);
          return;
        }
      }
      else {
        if (param_1 != 0x2d) {
          if (param_1 != 0x26) {
            return;
          }
          goto LAB_0040df50;
        }
        if (DAT_00423398 != 0) {
          uVar4 = *(uint *)(DAT_00424320 + 0xcc) ^ 0x10;
          goto LAB_0040e150;
        }
      }
    }
    else if (param_1 == 0x47) {
      if (DAT_00423398 != 0) {
        FUN_004044ac(DAT_0044b960,DAT_00424320 + 0xec);
        pcVar8 = (char *)FUN_00409680();
        strncpy(local_80,pcVar8,0x80);
        local_1 = 0;
        if (local_80[0] == '\0' || local_80[0] == '\x1b') {
          return;
        }
        FUN_004045f0(lVar3,local_80);
        return;
      }
    }
    else {
      if (param_1 < 0x48) {
        if (param_1 == 0x41) {
          DAT_00423398 = (uint)(DAT_00423398 == 0);
          return;
        }
        return;
      }
      if (param_1 == 0x4c) {
LAB_0040df50:
        if ((DAT_00423398 != 0) && ((*(uint *)(DAT_00424320 + 0xcc) >> 4 & 1) == 0)) {
LAB_0040df64:
          FUN_00409e40();
          return;
        }
        if (param_1 == 0x26) {
          if (**(char **)(DAT_00424320 + 0x590) == '\0') {
            uVar7 = DAT_0044b8f0;
            goto LAB_0040e0d4;
          }
        }
        else if (param_1 == 0x4c) {
          pcVar8 = (char *)FUN_00409680(DAT_0044b908);
          if (*pcVar8 == '\x1b') {
            return;
          }
          snprintf(*(char **)(DAT_00424320 + 0x590),0x100,"%s",pcVar8);
          lVar3 = DAT_00424320;
          pcVar8 = *(char **)(DAT_00424320 + 0x590);
          sVar6 = strlen(pcVar8);
          *(int *)(lVar3 + 0x598) = (int)sVar6;
          DAT_00426878 = 0;
          uVar4 = *(uint *)(lVar3 + 0xcc) | 0x100000;
          if (*pcVar8 == '\0') {
            uVar4 = *(uint *)(lVar3 + 0xcc) & 0xffefffff;
          }
          *(uint *)(lVar3 + 0xcc) = uVar4;
        }
        if (**(char **)(DAT_00424320 + 0x590) == '\0') {
          return;
        }
        uVar11 = (ulong)*(uint *)(DAT_00424320 + 0x16c);
        uVar13 = -(ulong)(*(uint *)(DAT_00424320 + 0x16c) >> 0x1f) & 0xfffffff800000000 |
                 uVar11 << 3;
        *(uint *)(DAT_00424320 + 0xcc) = *(uint *)(DAT_00424320 + 0xcc) | 0x10000;
        while (iVar10 = (int)uVar11, iVar10 < DAT_0042432c) {
          pcVar8 = (char *)FUN_0040a864(DAT_00424320,
                                        *(undefined8 *)(*(long *)(DAT_00424320 + 0x5a0) + uVar13));
          lVar3 = DAT_00424320;
          if (((*pcVar8 != '\0') &&
              (iVar5 = FUN_00407024(*(undefined8 *)(DAT_00424320 + 0x590),pcVar8), -1 < iVar5)) &&
             (DAT_00426878 = 1, iVar10 != *(int *)(lVar3 + 0x16c))) {
            *(int *)(lVar3 + 0x16c) = iVar10;
            return;
          }
          uVar13 = uVar13 + 8;
          uVar11 = (ulong)(iVar10 + 1);
        }
        if (DAT_00426878 == 0) {
          puVar9 = &DAT_0040fa6e;
        }
        else {
          puVar9 = DAT_0044ba40;
        }
        uVar7 = FUN_004044ac(DAT_0044b8e8,puVar9,*(undefined8 *)(DAT_00424320 + 0x590));
        goto LAB_0040e0d4;
      }
      if (param_1 != 0x5f) {
        return;
      }
      if (DAT_00423398 != 0) {
        lVar12 = DAT_00424320;
        do {
          *(uint *)(lVar12 + 0xcc) = *(uint *)(lVar12 + 0xcc) ^ 0x10;
          lVar12 = *(long *)(lVar12 + 0x5a8);
        } while (lVar3 != lVar12);
        return;
      }
    }
  }
  uVar7 = DAT_0044b870;
LAB_0040e0d4:
  FUN_00409d88(uVar7);
  return;
}

