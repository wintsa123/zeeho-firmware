// 功能：功能未能确认；可见对 __errno_location、strcpy 的调用。
// rea decompile_all
// name: ip6tc_commit
// address: 0x104110
// body: available
// range: 0x104110-0x104617 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8184eef80620e9ea7d6d56c106d0bb373747efb0397ebb49e34a1568cd588019
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 ip6tc_commit(int *param_1)

{
  char *pcVar1;
  size_t sVar2;
  int *__src;
  undefined8 *puVar3;
  uint uVar4;
  ushort uVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  char *__dest;
  void *pvVar9;
  char *__dest_00;
  ulong uVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  long lVar16;
  int *piVar17;
  
  DAT_001152f8 = ip6tc_commit;
  if (param_1[1] == 0) {
    return 1;
  }
  iVar7 = 0;
  iVar11 = 0;
  piVar17 = *(int **)(param_1 + 2);
  for (piVar8 = piVar17; iVar12 = iVar7 + 1, piVar8 != param_1 + 2; piVar8 = *(int **)piVar8) {
    piVar8[0x1d] = iVar11;
    if (piVar8[0xc] == 0) {
      iVar11 = iVar11 + 0xe8;
      iVar7 = iVar12;
    }
    iVar12 = iVar7;
    for (piVar13 = *(int **)(piVar8 + 0x18); iVar7 = iVar12 + 1, piVar13 != piVar8 + 0x18;
        piVar13 = *(int **)piVar13) {
      piVar13[8] = iVar12;
      piVar13[9] = iVar11;
      iVar11 = iVar11 + piVar13[0xe];
      iVar12 = iVar7;
    }
    piVar8[0x1e] = iVar12;
    piVar8[0x1f] = iVar11;
    iVar11 = iVar11 + 0xd0;
  }
  if (-1 < iVar12) {
    sVar2 = (ulong)(iVar11 + 0xe8U) + 0x60;
    __dest = malloc(sVar2);
    if (__dest != (char *)0x0) {
      memset(__dest,0,sVar2);
      uVar4 = param_1[0x23];
      pvVar9 = malloc((ulong)uVar4 << 4);
      *(void **)(__dest + 0x58) = pvVar9;
      if (pvVar9 == (void *)0x0) {
        piVar8 = __errno_location();
        *piVar8 = 0xc;
      }
      else {
        sVar2 = (long)iVar12 * 0x10 + 0x28;
        __dest_00 = malloc(sVar2);
        if (__dest_00 == (char *)0x0) {
          piVar8 = __errno_location();
          *piVar8 = 0xc;
        }
        else {
          memset(__dest_00,0,sVar2);
          strcpy(__dest,(char *)(param_1 + 0x10));
          *(uint *)(__dest + 0x28) = iVar11 + 0xe8U;
          *(int *)(__dest + 0x20) = param_1[0x18];
          *(int *)(__dest + 0x24) = iVar12;
          *(uint *)(__dest + 0x54) = uVar4;
          for (; piVar8 != piVar17; piVar17 = *(int **)piVar17) {
            uVar4 = piVar17[0x1d];
            if (piVar17[0xc] == 0) {
              pcVar1 = __dest + (ulong)uVar4 + 0xec;
              pcVar1[0] = -0x58;
              pcVar1[1] = '\0';
              pcVar1[2] = -0x18;
              pcVar1[3] = '\0';
              strcpy(__dest + (ulong)uVar4 + 0x10a,"ERROR");
              (__dest + (ulong)uVar4 + 0x108)[0] = '@';
              (__dest + (ulong)uVar4 + 0x108)[1] = '\0';
              strncpy(__dest + (ulong)uVar4 + 0x128,(char *)(piVar17 + 4),0x1e);
              __dest[(ulong)uVar4 + 0x145] = '\0';
            }
            else {
              uVar6 = piVar17[0xc] - 1;
              iVar7 = piVar17[0x1f];
              *(uint *)(__dest + (ulong)uVar6 * 4 + 0x2c) = uVar4;
              *(int *)(__dest + (ulong)uVar6 * 4 + 0x40) = iVar7;
            }
            for (piVar13 = *(int **)(piVar17 + 0x18); piVar13 != piVar17 + 0x18;
                piVar13 = *(int **)piVar13) {
              __src = piVar13 + 0x10;
              if (piVar13[10] == 3) {
                uVar5 = *(ushort *)(piVar13 + 0x33);
                pcVar1 = (char *)((long)__src + (ulong)uVar5 + 2);
                *(undefined8 *)((long)__src + (ulong)uVar5 + 0x12) = 0;
                pcVar1[0] = '\0';
                pcVar1[1] = '\0';
                pcVar1[2] = '\0';
                pcVar1[3] = '\0';
                pcVar1[4] = '\0';
                pcVar1[5] = '\0';
                pcVar1[6] = '\0';
                pcVar1[7] = '\0';
                *(undefined8 *)((long)__src + (ulong)uVar5 + 10) = 0;
                *(undefined4 *)((long)__src + (ulong)uVar5 + 0x1a) = 0;
                *(undefined1 *)((long)__src + (ulong)uVar5 + 0x1e) = 0;
                strcpy(pcVar1,"");
                iVar7 = *(int *)(*(long *)(piVar13 + 0xc) + 0x74);
                *(undefined1 *)((long)__src + (ulong)uVar5 + 0x1f) = 0;
                *(int *)((long)__src + (ulong)uVar5 + 0x20) = iVar7 + 0xe8;
              }
              else if (piVar13[10] == 2) {
                *(int *)((long)__src + (ulong)*(ushort *)(piVar13 + 0x33) + 0x20) =
                     piVar13[0xe] + piVar13[9];
              }
              memcpy(__dest + (ulong)(uint)piVar13[9] + 0x60,__src,(ulong)(uint)piVar13[0xe]);
            }
            uVar10 = (ulong)(uint)piVar17[0x1f];
            pcVar1 = __dest + uVar10 + 0xec;
            pcVar1[0] = -0x58;
            pcVar1[1] = '\0';
            pcVar1[2] = -0x30;
            pcVar1[3] = '\0';
            strcpy(__dest + uVar10 + 0x10a,"");
            (__dest + uVar10 + 0x108)[0] = '(';
            (__dest + uVar10 + 0x108)[1] = '\0';
            if (piVar17[0xc] == 0) {
              iVar7 = -5;
            }
            else {
              iVar7 = piVar17[0xe];
            }
            *(int *)(__dest + uVar10 + 0x128) = iVar7;
            uVar14 = *(undefined8 *)(piVar17 + 0x12);
            *(undefined8 *)(__dest + uVar10 + 0xf8) = *(undefined8 *)(piVar17 + 0x10);
            *(undefined8 *)(__dest + uVar10 + 0x100) = uVar14;
          }
          uVar10 = (ulong)*(uint *)(__dest + 0x28);
          pcVar1 = __dest + uVar10 + 4;
          pcVar1[0] = -0x58;
          pcVar1[1] = '\0';
          pcVar1[2] = -0x18;
          pcVar1[3] = '\0';
          (__dest + uVar10 + 0x20)[0] = '@';
          (__dest + uVar10 + 0x20)[1] = '\0';
          strcpy(__dest + uVar10 + 0x22,"ERROR");
          strcpy(__dest + uVar10 + 0x40,"ERROR");
          iVar7 = setsockopt(*param_1,0x29,0x40,__dest,*(int *)(__dest + 0x28) + 0x60);
          if (-1 < iVar7) {
            strcpy(__dest_00,(char *)(param_1 + 0x10));
            *(int *)(__dest_00 + 0x20) = iVar12;
            for (piVar17 = *(int **)(param_1 + 2); piVar17 != piVar8; piVar17 = *(int **)piVar17) {
              if ((piVar17[0xc] == 0) || (3 < (uint)piVar17[0x14])) goto LAB_001044fc;
              uVar10 = (ulong)(uint)piVar17[0x1e];
              switch(piVar17[0x14]) {
              case 0:
                pcVar1 = __dest_00 + uVar10 * 0x10 + 0x28;
                pcVar1[0] = '\0';
                pcVar1[1] = '\0';
                pcVar1[2] = '\0';
                pcVar1[3] = '\0';
                pcVar1[4] = '\0';
                pcVar1[5] = '\0';
                pcVar1[6] = '\0';
                pcVar1[7] = '\0';
                pcVar1 = __dest_00 + uVar10 * 0x10 + 0x30;
                pcVar1[0] = '\0';
                pcVar1[1] = '\0';
                pcVar1[2] = '\0';
                pcVar1[3] = '\0';
                pcVar1[4] = '\0';
                pcVar1[5] = '\0';
                pcVar1[6] = '\0';
                pcVar1[7] = '\0';
                break;
              case 1:
                puVar3 = (undefined8 *)
                         (*(long *)(__dest + 0x58) + (ulong)(uint)piVar17[0x15] * 0x10);
                uVar14 = *puVar3;
                uVar15 = puVar3[1];
                goto LAB_00104528;
              case 2:
                uVar4 = piVar17[0x15];
                lVar16 = *(long *)(__dest + 0x58);
                *(long *)(__dest_00 + uVar10 * 0x10 + 0x28) =
                     *(long *)(lVar16 + (ulong)uVar4 * 0x10) - *(long *)(piVar17 + 0x10);
                *(long *)(__dest_00 + uVar10 * 0x10 + 0x30) =
                     *(long *)(lVar16 + (ulong)uVar4 * 0x10 + 8) - *(long *)(piVar17 + 0x12);
                break;
              case 3:
                uVar14 = *(undefined8 *)(piVar17 + 0x10);
                uVar15 = *(undefined8 *)(piVar17 + 0x12);
LAB_00104528:
                *(undefined8 *)(__dest_00 + uVar10 * 0x10 + 0x28) = uVar14;
                *(undefined8 *)(__dest_00 + uVar10 * 0x10 + 0x30) = uVar15;
              }
LAB_001044fc:
              for (piVar13 = *(int **)(piVar17 + 0x18); piVar13 != piVar17 + 0x18;
                  piVar13 = *(int **)piVar13) {
                if (3 < (uint)piVar13[6]) goto LAB_0010459c;
                uVar10 = (ulong)(uint)piVar13[8];
                switch(piVar13[6]) {
                case 0:
                  pcVar1 = __dest_00 + uVar10 * 0x10 + 0x28;
                  pcVar1[0] = '\0';
                  pcVar1[1] = '\0';
                  pcVar1[2] = '\0';
                  pcVar1[3] = '\0';
                  pcVar1[4] = '\0';
                  pcVar1[5] = '\0';
                  pcVar1[6] = '\0';
                  pcVar1[7] = '\0';
                  pcVar1 = __dest_00 + uVar10 * 0x10 + 0x30;
                  pcVar1[0] = '\0';
                  pcVar1[1] = '\0';
                  pcVar1[2] = '\0';
                  pcVar1[3] = '\0';
                  pcVar1[4] = '\0';
                  pcVar1[5] = '\0';
                  pcVar1[6] = '\0';
                  pcVar1[7] = '\0';
                  break;
                case 1:
                  puVar3 = (undefined8 *)(*(long *)(__dest + 0x58) + (ulong)(uint)piVar13[7] * 0x10)
                  ;
                  uVar14 = *puVar3;
                  uVar15 = puVar3[1];
                  goto LAB_001045b8;
                case 2:
                  uVar4 = piVar13[7];
                  lVar16 = *(long *)(__dest + 0x58);
                  *(long *)(__dest_00 + uVar10 * 0x10 + 0x28) =
                       *(long *)(lVar16 + (ulong)uVar4 * 0x10) - *(long *)(piVar13 + 0x36);
                  *(long *)(__dest_00 + uVar10 * 0x10 + 0x30) =
                       *(long *)(lVar16 + (ulong)uVar4 * 0x10 + 8) - *(long *)(piVar13 + 0x38);
                  break;
                case 3:
                  uVar14 = *(undefined8 *)(piVar13 + 0x36);
                  uVar15 = *(undefined8 *)(piVar13 + 0x38);
LAB_001045b8:
                  *(undefined8 *)(__dest_00 + uVar10 * 0x10 + 0x28) = uVar14;
                  *(undefined8 *)(__dest_00 + uVar10 * 0x10 + 0x30) = uVar15;
                }
LAB_0010459c:
              }
            }
            iVar7 = setsockopt(*param_1,0x29,0x41,__dest_00,(socklen_t)sVar2);
            if (-1 < iVar7) {
              free(*(void **)(__dest + 0x58));
              free(__dest);
              free(__dest_00);
              return 1;
            }
          }
          free(__dest_00);
        }
        free(*(void **)(__dest + 0x58));
      }
      free(__dest);
      return 0;
    }
  }
  piVar8 = __errno_location();
  *piVar8 = 0xc;
  return 0;
}

