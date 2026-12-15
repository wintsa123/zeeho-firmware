// 功能：功能未能确认；可见对 strchr、strcmp 的调用。
// rea decompile_all
// name: FUN_00122ddc
// address: 0x122ddc
// body: available
// range: 0x122ddc-0x123a73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00122ddc(char *param_1,long param_2,long param_3,long *param_4)

{
  byte bVar1;
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  undefined8 uVar8;
  char *pcVar9;
  long lVar10;
  int *piVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  char *local_10;
  char *local_8;
  
  uVar13 = param_2 * param_3;
  piVar11 = (int *)**(undefined8 **)(*param_4 + 0x15d0);
  if (piVar11[3] != 0) {
LAB_00122ea4:
    if (*(long *)(piVar11 + 4) != 0) {
      FUN_00122bd8();
      piVar11[4] = 0;
      piVar11[5] = 0;
    }
    return uVar13;
  }
  if (*piVar11 == 0) {
    if (uVar13 == 0) {
      return 0;
    }
    *piVar11 = ((byte)(*param_1 - 0x30U) < 10) + 1;
  }
  uVar14 = 0;
LAB_00122e58:
  do {
    if (uVar13 <= uVar14) {
      return uVar13;
    }
    bVar1 = param_1[uVar14];
    if (*(long *)(piVar11 + 4) == 0) {
      lVar7 = FUN_00122bc0();
      *(long *)(piVar11 + 4) = lVar7;
      if (lVar7 != 0) {
        uVar8 = (*(code *)PTR_malloc_00161b18)(0xa0);
        *(undefined8 *)(lVar7 + 0x68) = uVar8;
        if (*(long *)(*(long *)(piVar11 + 4) + 0x68) != 0) {
          *(undefined8 *)(*(long *)(piVar11 + 4) + 0x70) = 0xa0;
          piVar11[6] = 0;
          piVar11[8] = 0;
          piVar11[9] = 0;
          goto LAB_00122ee4;
        }
      }
LAB_00122e9c:
      iVar6 = 0x1b;
      goto LAB_00122ea0;
    }
LAB_00122ee4:
    lVar12 = *(long *)(piVar11 + 4);
    lVar7 = *(long *)(lVar12 + 0x78);
    *(long *)(lVar12 + 0x78) = lVar7 + 1;
    *(byte *)(*(long *)(lVar12 + 0x68) + lVar7) = bVar1;
    if (*(long *)(lVar12 + 0x70) - 1U <= *(ulong *)(lVar12 + 0x78)) {
      lVar7 = (*(code *)PTR_realloc_00161b28)
                        (*(undefined8 *)(lVar12 + 0x68),*(long *)(lVar12 + 0x70) + 0xa0);
      if (lVar7 == 0) {
        FUN_00122bd8(*(undefined8 *)(piVar11 + 4));
        piVar11[4] = 0;
        piVar11[5] = 0;
        goto LAB_00122e9c;
      }
      *(long *)(lVar12 + 0x68) = lVar7;
      *(long *)(lVar12 + 0x70) = *(long *)(lVar12 + 0x70) + 0xa0;
    }
    if (*piVar11 != 1) {
      if (*piVar11 == 2) {
        switch(piVar11[1]) {
        case 0:
          uVar5 = piVar11[6] + 1;
          piVar11[6] = uVar5;
          if (uVar5 < 9) {
            pcVar9 = "0123456789-";
LAB_00123120:
            pcVar9 = strchr(pcVar9,(uint)bVar1);
            if (pcVar9 == (char *)0x0) goto LAB_00123038;
          }
          else {
            if ((uVar5 != 9) || (bVar1 != 0x20)) goto LAB_00123038;
            iVar6 = 1;
LAB_00123390:
            piVar11[1] = iVar6;
LAB_00123394:
            piVar11[2] = 0;
          }
          break;
        case 1:
          iVar6 = piVar11[6];
          piVar11[6] = iVar6 + 1U;
          if (piVar11[2] != 0) {
            if (piVar11[2] == 1) {
              if (bVar1 == 0x20) {
                lVar7 = *(long *)(lVar12 + 0x68);
                *(long *)(piVar11 + 0x10) = *(long *)(piVar11 + 8);
                *(undefined1 *)(lVar7 + *(long *)(piVar11 + 8) + (ulong)(iVar6 + 1U) + -1) = 0;
                piVar11[1] = 2;
                piVar11[2] = 0;
                goto LAB_001233fc;
              }
              pcVar9 = "APM0123456789:";
              goto LAB_00123120;
            }
            break;
          }
          iVar6 = FUN_0013d090(bVar1);
          if (iVar6 != 0) break;
          goto LAB_00123774;
        case 2:
          if (piVar11[2] == 0) goto switchD_0012372c_caseD_0;
          if (piVar11[2] == 1) {
            iVar6 = piVar11[6];
            piVar11[6] = iVar6 + 1U;
            if (bVar1 == 0x20) {
              *(undefined1 *)
               (*(long *)(lVar12 + 0x68) + (ulong)(iVar6 + 1U) + *(long *)(piVar11 + 8) + -1) = 0;
              pcVar9 = (char *)(*(long *)(lVar12 + 0x68) + *(long *)(piVar11 + 8));
              iVar6 = strcmp("<DIR>",pcVar9);
              if (iVar6 == 0) {
                *(undefined4 *)(lVar12 + 8) = 1;
                *(undefined8 *)(lVar12 + 0x28) = 0;
              }
              else {
                iVar6 = FUN_00129d08(pcVar9,&local_8,10,lVar12 + 0x28);
                if (iVar6 != 0) goto LAB_00123038;
                *(undefined4 *)(*(long *)(piVar11 + 4) + 8) = 0;
              }
              *(uint *)(*(long *)(piVar11 + 4) + 0x60) =
                   *(uint *)(*(long *)(piVar11 + 4) + 0x60) | 0x40;
LAB_00123204:
              iVar6 = 3;
              piVar11[6] = 0;
              goto LAB_00123390;
            }
          }
          break;
        case 3:
          iVar6 = piVar11[2];
          if (iVar6 == 1) {
            piVar11[6] = piVar11[6] + 1;
            if (bVar1 == 0xd) {
              lVar7 = *(long *)(lVar12 + 0x78);
              piVar11[2] = 2;
              *(undefined1 *)(*(long *)(lVar12 + 0x68) + lVar7 + -1) = 0;
            }
            else if (bVar1 == 10) {
              *(undefined1 *)(*(long *)(lVar12 + 0x68) + *(long *)(lVar12 + 0x78) + -1) = 0;
              goto LAB_00123a54;
            }
          }
          else {
            if (iVar6 == 0) goto switchD_0012372c_caseD_0;
            if (iVar6 == 2) {
              if (bVar1 != 10) goto LAB_00123038;
LAB_00123a54:
              *(undefined8 *)(piVar11 + 10) = *(undefined8 *)(piVar11 + 8);
              iVar6 = FUN_00122c1c(param_4,lVar12);
              if (iVar6 != 0) goto LAB_00122ea0;
              piVar11[1] = 0;
              goto LAB_00123394;
            }
          }
        }
        goto switchD_00123894_default;
      }
      uVar13 = uVar13 + 1;
      goto LAB_00122ea4;
    }
    switch(piVar11[1]) {
    case 0:
      if (piVar11[2] == 0) {
        if (bVar1 != 0x74) {
          piVar11[1] = 1;
          *(undefined8 *)(lVar12 + 0x78) = 0;
          goto LAB_00122e58;
        }
        piVar11[2] = 1;
        iVar6 = piVar11[6] + 1;
LAB_00122fac:
        piVar11[6] = iVar6;
      }
      else if (piVar11[2] == 1) {
        uVar5 = piVar11[6];
        piVar11[6] = uVar5 + 1;
        if (bVar1 == 0xd) {
          piVar11[6] = uVar5;
          *(long *)(lVar12 + 0x78) = *(long *)(lVar12 + 0x78) + -1;
        }
        else if (bVar1 == 10) {
          *(undefined1 *)(*(long *)(lVar12 + 0x68) + (ulong)uVar5) = 0;
          pcVar9 = *(char **)(lVar12 + 0x68);
          iVar6 = strncmp("total ",pcVar9,6);
          if (iVar6 == 0) {
            pcVar9 = pcVar9 + 6;
            while (iVar6 = FUN_0013d090(*pcVar9), iVar6 != 0) {
              pcVar9 = pcVar9 + 1;
            }
            while (iVar6 = FUN_0013d0b4(*pcVar9), iVar6 != 0) {
              pcVar9 = pcVar9 + 1;
            }
            if (*pcVar9 == '\0') {
              piVar11[1] = 1;
              *(undefined8 *)(lVar12 + 0x78) = 0;
              break;
            }
          }
          goto LAB_00123038;
        }
      }
      break;
    case 1:
      if (bVar1 == 99) {
        uVar4 = 4;
LAB_001230b8:
        *(undefined4 *)(lVar12 + 8) = uVar4;
      }
      else {
        if (99 < bVar1) {
          if (bVar1 == 0x6c) {
            uVar4 = 2;
          }
          else if (bVar1 < 0x6d) {
            if (bVar1 != 100) goto LAB_00123038;
            uVar4 = 1;
          }
          else if (bVar1 == 0x70) {
            uVar4 = 5;
          }
          else {
            if (bVar1 != 0x73) goto LAB_00123038;
            uVar4 = 6;
          }
          goto LAB_001230b8;
        }
        if (bVar1 == 0x44) {
          uVar4 = 7;
          goto LAB_001230b8;
        }
        if (bVar1 == 0x62) {
          uVar4 = 3;
          goto LAB_001230b8;
        }
        if (bVar1 != 0x2d) goto LAB_00123038;
        *(undefined4 *)(lVar12 + 8) = 0;
      }
      piVar11[1] = 2;
      piVar11[6] = 0;
      piVar11[8] = 1;
      piVar11[9] = 0;
      break;
    case 2:
      uVar5 = piVar11[6] + 1;
      piVar11[6] = uVar5;
      if (uVar5 < 10) {
        pcVar9 = "rwx-tTsS";
        goto LAB_00123120;
      }
      if (uVar5 == 10) {
        if (bVar1 == 0x20) {
          *(undefined1 *)(*(long *)(lVar12 + 0x68) + 10) = 0;
          lVar10 = *(long *)(piVar11 + 8);
          lVar7 = *(long *)(lVar12 + 0x68) + lVar10;
          cVar2 = *(char *)(*(long *)(lVar12 + 0x68) + lVar10);
          if (cVar2 == 'r') {
            uVar5 = 0x100;
          }
          else {
            uVar5 = (uint)(cVar2 != '-') << 0x18;
          }
          if (*(char *)(lVar7 + 1) == 'w') {
            uVar5 = uVar5 | 0x80;
          }
          else if (*(char *)(lVar7 + 1) != '-') {
            uVar5 = uVar5 | 0x1000000;
          }
          cVar2 = *(char *)(lVar7 + 2);
          if (cVar2 == 'x') {
            uVar5 = uVar5 | 0x40;
          }
          else if (cVar2 == 's') {
            uVar5 = uVar5 | 0x840;
          }
          else if (cVar2 == 'S') {
            uVar5 = uVar5 | 0x800;
          }
          else if (cVar2 != '-') {
            uVar5 = uVar5 | 0x1000000;
          }
          if (*(char *)(lVar7 + 3) == 'r') {
            uVar5 = uVar5 | 0x20;
          }
          else if (*(char *)(lVar7 + 3) != '-') {
            uVar5 = uVar5 | 0x1000000;
          }
          if (*(char *)(lVar7 + 4) == 'w') {
            uVar5 = uVar5 | 0x10;
          }
          else if (*(char *)(lVar7 + 4) != '-') {
            uVar5 = uVar5 | 0x1000000;
          }
          cVar2 = *(char *)(lVar7 + 5);
          if (cVar2 == 'x') {
            uVar5 = uVar5 | 8;
          }
          else if (cVar2 == 's') {
            uVar5 = uVar5 | 0x408;
          }
          else if (cVar2 == 'S') {
            uVar5 = uVar5 | 0x400;
          }
          else if (cVar2 != '-') {
            uVar5 = uVar5 | 0x1000000;
          }
          if (*(char *)(lVar7 + 6) == 'r') {
            uVar5 = uVar5 | 4;
          }
          else if (*(char *)(lVar7 + 6) != '-') {
            uVar5 = uVar5 | 0x1000000;
          }
          if (*(char *)(lVar7 + 7) == 'w') {
            uVar5 = uVar5 | 2;
          }
          else if (*(char *)(lVar7 + 7) != '-') {
            uVar5 = uVar5 | 0x1000000;
          }
          cVar2 = *(char *)(lVar7 + 8);
          if (cVar2 == 'x') {
            uVar5 = uVar5 | 1;
          }
          else if (cVar2 == 't') {
            uVar5 = uVar5 | 0x201;
          }
          else if (cVar2 == 'T') {
            uVar5 = uVar5 | 0x200;
          }
          else if (cVar2 != '-') {
            uVar5 = uVar5 | 0x1000000;
          }
          lVar7 = *(long *)(piVar11 + 4);
          if (uVar5 >> 0x18 == 0) {
            *(uint *)(lVar7 + 0x18) = uVar5;
            *(uint *)(lVar7 + 0x60) = *(uint *)(lVar7 + 0x60) | 8;
            *(long *)(piVar11 + 0x12) = lVar10;
            goto LAB_00123204;
          }
        }
        goto LAB_00123038;
      }
      break;
    case 3:
      if (piVar11[2] == 0) {
LAB_001234e8:
        if (bVar1 != 0x20) {
          if ((byte)(bVar1 - 0x30) < 10) goto LAB_00123500;
          goto LAB_00123038;
        }
      }
      else if (piVar11[2] == 1) {
        iVar6 = piVar11[6];
        piVar11[6] = iVar6 + 1U;
        if (bVar1 == 0x20) {
          *(undefined1 *)
           (*(long *)(lVar12 + 0x68) + (ulong)(iVar6 + 1U) + *(long *)(piVar11 + 8) + -1) = 0;
          lVar7 = strtol((char *)(*(long *)(lVar12 + 0x68) + *(long *)(piVar11 + 8)),&local_8,10);
          if ((*local_8 == '\0') &&
             (lVar7 + 0x7fffffffffffffffU < 0xfffffffffffffffd || lVar7 == 0x7ffffffffffffffe)) {
            lVar12 = *(long *)(piVar11 + 4);
            *(long *)(lVar12 + 0x30) = lVar7;
            *(uint *)(lVar12 + 0x60) = *(uint *)(lVar12 + 0x60) | 0x80;
          }
          iVar6 = 4;
          piVar11[6] = 0;
          piVar11[8] = 0;
          piVar11[9] = 0;
          goto LAB_00123390;
        }
        if (9 < (byte)(bVar1 - 0x30)) goto LAB_00123038;
      }
      break;
    case 4:
      if (piVar11[2] == 0) {
switchD_0012372c_caseD_0:
        if (bVar1 != 0x20) {
LAB_00123500:
          *(long *)(piVar11 + 8) = *(long *)(lVar12 + 0x78) + -1;
          iVar6 = 1;
          piVar11[6] = 1;
          goto LAB_00123600;
        }
      }
      else if (piVar11[2] == 1) {
        iVar6 = piVar11[6];
        piVar11[6] = iVar6 + 1U;
        if (bVar1 == 0x20) {
          *(undefined1 *)
           (*(long *)(lVar12 + 0x68) + (ulong)(iVar6 + 1U) + *(long *)(piVar11 + 8) + -1) = 0;
          *(undefined8 *)(piVar11 + 0xc) = *(undefined8 *)(piVar11 + 8);
          iVar6 = 5;
LAB_001233f4:
          piVar11[1] = iVar6;
          piVar11[2] = 0;
          piVar11[8] = 0;
          piVar11[9] = 0;
LAB_001233fc:
          piVar11[6] = 0;
        }
      }
      break;
    case 5:
      if (piVar11[2] == 0) goto switchD_0012372c_caseD_0;
      if (piVar11[2] == 1) {
        iVar6 = piVar11[6];
        piVar11[6] = iVar6 + 1U;
        if (bVar1 == 0x20) {
          *(undefined1 *)
           (*(long *)(lVar12 + 0x68) + (ulong)(iVar6 + 1U) + *(long *)(piVar11 + 8) + -1) = 0;
          *(undefined8 *)(piVar11 + 0xe) = *(undefined8 *)(piVar11 + 8);
          iVar6 = 6;
          goto LAB_001233f4;
        }
      }
      break;
    case 6:
      if (piVar11[2] == 0) goto LAB_001234e8;
      if (piVar11[2] == 1) {
        iVar6 = piVar11[6];
        piVar11[6] = iVar6 + 1U;
        if (bVar1 == 0x20) {
          *(undefined1 *)
           (*(long *)(lVar12 + 0x68) + (ulong)(iVar6 + 1U) + *(long *)(piVar11 + 8) + -1) = 0;
          iVar6 = FUN_00129d08(*(long *)(lVar12 + 0x68) + *(long *)(piVar11 + 8),&local_10,10,
                               &local_8);
          if (iVar6 == 0) {
            if ((*local_10 == '\0') &&
               (local_8 + 0x7fffffffffffffff < (char *)0xfffffffffffffffd ||
                local_8 == (char *)0x7ffffffffffffffe)) {
              lVar7 = *(long *)(piVar11 + 4);
              *(char **)(lVar7 + 0x28) = local_8;
              *(uint *)(lVar7 + 0x60) = *(uint *)(lVar7 + 0x60) | 0x40;
            }
            iVar6 = 7;
            piVar11[6] = 0;
            piVar11[8] = 0;
            piVar11[9] = 0;
            goto LAB_00123390;
          }
        }
        else {
          iVar6 = FUN_0013d0b4(bVar1);
          if (iVar6 == 0) goto LAB_00123038;
        }
      }
      break;
    case 7:
      switch(piVar11[2]) {
      case 0:
        if (bVar1 != 0x20) {
          iVar6 = FUN_0013d0d8(bVar1);
          if (iVar6 == 0) goto LAB_00123038;
          goto LAB_00123500;
        }
        break;
      case 1:
        piVar11[6] = piVar11[6] + 1;
        if (bVar1 == 0x20) {
LAB_00123578:
          iVar6 = 2;
          goto LAB_00123600;
        }
LAB_001235c4:
        iVar6 = FUN_0013d0d8(bVar1);
        if (iVar6 == 0) {
          bVar3 = bVar1 == 0x2e;
          goto LAB_001235d4;
        }
        break;
      case 2:
        piVar11[6] = piVar11[6] + 1;
        if (bVar1 != 0x20) {
          iVar6 = FUN_0013d0d8(bVar1);
          if (iVar6 != 0) goto LAB_001235a0;
          goto LAB_00123038;
        }
        break;
      case 3:
        piVar11[6] = piVar11[6] + 1;
        if (bVar1 != 0x20) goto LAB_001235c4;
LAB_001235bc:
        iVar6 = 4;
        goto LAB_00123600;
      case 4:
        piVar11[6] = piVar11[6] + 1;
        if (bVar1 != 0x20) {
          iVar6 = FUN_0013d0d8(bVar1);
          if (iVar6 != 0) {
            iVar6 = 5;
            goto LAB_00123600;
          }
          goto LAB_00123038;
        }
        break;
      case 5:
        iVar6 = piVar11[6];
        piVar11[6] = iVar6 + 1U;
        if (bVar1 == 0x20) {
          *(undefined1 *)
           (*(long *)(lVar12 + 0x68) + (ulong)(iVar6 + 1U) + *(long *)(piVar11 + 8) + -1) = 0;
          *(undefined8 *)(piVar11 + 0x10) = *(undefined8 *)(piVar11 + 8);
          if (*(int *)(lVar12 + 8) == 2) {
            iVar6 = 9;
          }
          else {
            iVar6 = 8;
          }
          goto LAB_00123390;
        }
        iVar6 = FUN_0013d0d8(bVar1);
        if (iVar6 != 0) break;
        bVar3 = bVar1 == 0x2e || bVar1 == 0x3a;
LAB_001235d4:
        if (!bVar3) goto LAB_00123038;
      }
      break;
    case 8:
      iVar6 = piVar11[2];
      if (iVar6 == 1) {
        iVar6 = piVar11[6];
        piVar11[6] = iVar6 + 1U;
        if (bVar1 == 0xd) goto LAB_00123578;
        if (bVar1 == 10) {
          *(undefined1 *)
           (*(long *)(lVar12 + 0x68) + (ulong)(iVar6 + 1U) + *(long *)(piVar11 + 8) + -1) = 0;
          piVar11[1] = 1;
          *(undefined8 *)(piVar11 + 10) = *(undefined8 *)(piVar11 + 8);
          goto LAB_001236f8;
        }
      }
      else {
        if (iVar6 == 0) goto switchD_0012372c_caseD_0;
        if (iVar6 == 2) {
          if (bVar1 != 10) goto LAB_00123038;
          *(undefined1 *)
           (*(long *)(lVar12 + 0x68) + (ulong)(uint)piVar11[6] + *(long *)(piVar11 + 8) + -1) = 0;
          *(undefined8 *)(piVar11 + 10) = *(undefined8 *)(piVar11 + 8);
          piVar11[1] = 1;
LAB_001236f8:
          iVar6 = FUN_00122c1c(param_4,lVar12);
          if (iVar6 != 0) goto LAB_00122ea0;
        }
      }
      break;
    case 9:
      switch(piVar11[2]) {
      case 0:
        goto switchD_0012372c_caseD_0;
      case 1:
        piVar11[6] = piVar11[6] + 1;
        if (bVar1 == 0x20) goto LAB_00123578;
        if (bVar1 == 0xd || bVar1 == 10) goto LAB_00123038;
        break;
      case 2:
        piVar11[6] = piVar11[6] + 1;
        if (bVar1 == 0x2d) {
LAB_001235a0:
          iVar6 = 3;
          goto LAB_00123600;
        }
        goto LAB_00123768;
      case 3:
        piVar11[6] = piVar11[6] + 1;
        if (bVar1 == 0x3e) goto LAB_001235bc;
LAB_00123768:
        if (bVar1 == 0xd || bVar1 == 10) {
LAB_00123038:
          iVar6 = 0x57;
LAB_00122ea0:
          piVar11[3] = iVar6;
          goto LAB_00122ea4;
        }
LAB_00123774:
        iVar6 = 1;
LAB_00123600:
        piVar11[2] = iVar6;
        break;
      case 4:
        iVar6 = piVar11[6];
        piVar11[6] = iVar6 + 1U;
        if (bVar1 != 0x20) goto LAB_00123768;
        lVar7 = *(long *)(lVar12 + 0x68);
        piVar11[2] = 5;
        *(undefined1 *)(lVar7 + (ulong)(iVar6 + 1U) + *(long *)(piVar11 + 8) + -4) = 0;
        piVar11[6] = 0;
        uVar8 = *(undefined8 *)(piVar11 + 8);
        piVar11[8] = 0;
        piVar11[9] = 0;
        *(undefined8 *)(piVar11 + 10) = uVar8;
        break;
      case 5:
        if (bVar1 != 0xd && bVar1 != 10) {
          piVar11[2] = 6;
          *(long *)(piVar11 + 8) = *(long *)(lVar12 + 0x78) + -1;
          iVar6 = 1;
          goto LAB_00122fac;
        }
        goto LAB_00123038;
      case 6:
        iVar6 = piVar11[6];
        piVar11[6] = iVar6 + 1U;
        if (bVar1 == 0xd) {
          iVar6 = 7;
          goto LAB_00123600;
        }
        if (bVar1 == 10) {
          lVar10 = *(long *)(piVar11 + 8);
          lVar7 = *(long *)(lVar12 + 0x68) + (ulong)(iVar6 + 1U);
          goto LAB_0012382c;
        }
        break;
      case 7:
        if (bVar1 != 10) goto LAB_00123038;
        lVar10 = *(long *)(piVar11 + 8);
        lVar7 = *(long *)(lVar12 + 0x68) + (ulong)(uint)piVar11[6];
LAB_0012382c:
        *(undefined1 *)(lVar7 + lVar10 + -1) = 0;
        *(undefined8 *)(piVar11 + 0x14) = *(undefined8 *)(piVar11 + 8);
        iVar6 = FUN_00122c1c(param_4,lVar12);
        if (iVar6 != 0) goto LAB_00122ea0;
        piVar11[1] = 1;
      }
    }
switchD_00123894_default:
    uVar14 = uVar14 + 1;
  } while( true );
}

