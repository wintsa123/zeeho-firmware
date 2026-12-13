// 功能：功能未能确认；可见对 recv、__errno_location 的调用。
// rea decompile_all
// name: FUN_0010c9a4
// address: 0x10c9a4
// body: available
// range: 0x10c9a4-0x10cd0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0010c9a4(long param_1,int param_2,code *param_3,undefined8 param_4)

{
  uint *puVar1;
  ushort uVar2;
  uint uVar3;
  ushort uVar4;
  bool bVar5;
  char cVar6;
  bool bVar7;
  uint param3;
  ssize_t sVar8;
  int *piVar9;
  uint *puVar10;
  uint *puVar11;
  uint uVar12;
  long lVar13;
  int *piVar14;
  int iVar15;
  uint *puVar16;
  uint *puVar17;
  int iVar18;
  undefined4 local_30;
  uint uStack_2c;
  undefined4 local_28 [2];
  undefined4 *local_20;
  timeval tStack_18;
  int local_8;
  int iStack_4;
  
  piVar14 = *(int **)(param_1 + 0x30);
  if (*(int *)(param_1 + 0x2c) == 0) {
    param3 = *(uint *)(param_1 + 0x28);
    if (param3 == 0) {
      do {
        sVar8 = recv(*(int *)(param_1 + 0x10),*(void **)(param_1 + 0x18),
                     (ulong)*(uint *)(param_1 + 0x14),0);
        param3 = (uint)sVar8;
        if (*(int *)(param_1 + 0x2c) != 0) goto LAB_0010c9d8;
        piVar9 = __errno_location();
        if (*piVar9 == 0x69) {
          piVar14[1] = piVar14[1] + 1;
        }
        if (param3 != 0xffffffff) {
          if (-1 < (int)param3) {
            puVar17 = *(uint **)(param_1 + 0x18);
            goto LAB_0010ca84;
          }
          break;
        }
      } while (*piVar9 == 0x69 || *piVar9 == 4);
      FUN_0011b094(param_1 + 0xe0,0x100,*piVar9,"Can\'t receive packet");
LAB_0010ca74:
      iVar18 = -1;
    }
    else {
      puVar17 = *(uint **)(param_1 + 0x20);
LAB_0010ca84:
      puVar1 = (uint *)((long)puVar17 + (long)(int)param3);
      iVar18 = 0;
      do {
        if (puVar1 <= puVar17) {
LAB_0010caac:
          *(undefined4 *)(param_1 + 0x28) = 0;
          return iVar18;
        }
        lVar13 = (long)puVar1 - (long)puVar17;
        if (*(int *)(param_1 + 0x2c) != 0) {
          *(uint **)(param_1 + 0x20) = puVar17;
          *(uint *)(param_1 + 0x28) = (uint)lVar13;
          if (iVar18 != 0) {
            return iVar18;
          }
          goto LAB_0010c9d8;
        }
        if (lVar13 < 0x10) goto LAB_0010caac;
        uVar12 = *puVar17;
        if ((uVar12 < 0x10) || (param3 < uVar12)) {
          snprintf((char *)(param_1 + 0xe0),0x100,"Message truncated: (got: %d) (nlmsg_len: %u)",
                   param3,uVar12);
          goto LAB_0010ca74;
        }
        uVar4 = (ushort)puVar17[1];
        cVar6 = (char)(puVar17[1] >> 8);
        if (cVar6 == '\x04') {
          if ((uVar4 & 0xff) == 0) {
            bVar5 = false;
            goto LAB_0010cb80;
          }
        }
        else if ((cVar6 == '\x03') && ((uVar4 & 0xff) == 0)) {
          bVar5 = true;
LAB_0010cb80:
          if (*(int *)(param_1 + 100) == 0xef) {
            iStack_4 = uVar12 - 0x10;
            puVar11 = puVar17 + 4;
            uVar12 = 0;
            puVar16 = (uint *)0x0;
LAB_0010cc00:
            local_8 = iStack_4;
            if (puVar11 != (uint *)0x0) {
              gettimeofday(&tStack_18,(__timezone_ptr_t)0x0);
              if ((*(long *)(param_1 + 0xd8) == 0) ||
                 (iVar15 = bpf_filter(*(long *)(param_1 + 0xd8),puVar11,iStack_4,local_8),
                 iVar15 != 0)) {
                *piVar14 = *piVar14 + 1;
                iVar18 = iVar18 + 1;
                (*param_3)(param_4,&tStack_18,puVar11);
              }
            }
          }
          else {
            if (uVar12 < 0x14) {
              snprintf((char *)(param_1 + 0xe0),0x100,"Malformed message: (nlmsg_len: %u)",uVar12);
              goto LAB_0010ca74;
            }
            puVar16 = puVar17 + 4;
            if (uVar12 == 0x14) {
              uVar12 = 0;
            }
            else {
              iVar15 = uVar12 - 0x14;
              puVar10 = (uint *)0x0;
              uVar12 = 0;
              for (puVar11 = puVar17 + 5;
                  ((0 < iVar15 && (uVar4 = (ushort)*puVar11, 3 < uVar4)) &&
                  ((int)(uint)uVar4 <= iVar15));
                  puVar11 = (uint *)((long)puVar11 + (long)(int)uVar3)) {
                uVar2 = *(ushort *)((long)puVar11 + 2) & 0x7fff;
                if (bVar5) {
                  if (uVar2 != 1) {
                    bVar7 = uVar2 == 10;
                    goto LAB_0010cca4;
                  }
                  uVar12 = (puVar11[1] & 0xff00ff00) >> 8 | (puVar11[1] & 0xff00ff) << 8;
                  uVar12 = uVar12 >> 0x10 | uVar12 << 0x10;
                }
                else {
                  bVar7 = uVar2 == 9;
LAB_0010cca4:
                  if (bVar7) {
                    puVar10 = puVar11;
                  }
                }
                uVar3 = uVar4 + 3 & 0xfffffffc;
                iVar15 = iVar15 - uVar3;
              }
              if (puVar10 != (uint *)0x0) {
                puVar11 = puVar10 + 1;
                iStack_4 = (ushort)*puVar10 - 4;
                goto LAB_0010cc00;
              }
            }
          }
          if ((bVar5) && (puVar16 != (uint *)0x0)) {
            uVar12 = (uVar12 & 0xff00ff00) >> 8 | (uVar12 & 0xff00ff) << 8;
            uStack_2c = uVar12 >> 0x10 | uVar12 << 0x10;
            local_30 = 0x1000000;
            local_28[0] = 0x20008;
            local_20 = &local_30;
            FUN_0010c768(param_1 + 0x10,0x301,0,0,
                         *(ushort *)((long)puVar16 + 2) >> 8 | *(ushort *)((long)puVar16 + 2) << 8,
                         local_28);
          }
        }
        uVar12 = *puVar17 + 3 & 0xfffffffc;
        uVar3 = (uint)lVar13;
        if ((long)(ulong)uVar12 <= lVar13) {
          uVar3 = uVar12;
        }
        puVar17 = (uint *)((long)puVar17 + (ulong)uVar3);
      } while (param_2 < 1 || iVar18 < param_2);
      iVar15 = (int)puVar1 - (int)puVar17;
      *(uint **)(param_1 + 0x20) = puVar17;
      if (iVar15 < 0) {
        iVar15 = 0;
      }
      *(int *)(param_1 + 0x28) = iVar15;
    }
  }
  else {
LAB_0010c9d8:
    iVar18 = -2;
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  return iVar18;
}

