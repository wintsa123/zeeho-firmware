// 功能：功能未能确认；可见对 memcmp、EVP_CIPHER_CTX_free 的调用。
// rea decompile_all
// name: FUN_00146428
// address: 0x146428
// body: available
// range: 0x146428-0x146b57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00146428(int *param_1,long *param_2)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 uVar9;
  int *piVar10;
  undefined8 uVar11;
  int *piVar12;
  ulong uVar13;
  void *pvVar14;
  int local_44;
  int local_40;
  int local_3c;
  undefined8 local_38;
  void *local_30;
  void *local_28;
  void *local_20;
  ulong local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_30 = (void *)0x0;
  iVar5 = FUN_0014568c(param_2,&local_40);
  if (iVar5 == 0) {
    uVar11 = 0x594;
LAB_00146464:
    uVar9 = 0x9f;
LAB_0014646c:
    uVar7 = 0x32;
LAB_00146474:
    FUN_0014345c(param_1,uVar7,0x171,uVar9,"ssl/statem/statem_clnt.c",uVar11);
  }
  else {
    if (((*param_1 == 0x304) && (local_40 == 0x303)) && (uVar13 = param_2[1], 0x1f < uVar13)) {
      pvVar14 = (void *)*param_2;
      iVar5 = memcmp(&DAT_001606c8,pvVar14,0x20);
      if (iVar5 != 0) goto LAB_001464f8;
      bVar4 = true;
      param_1[0x138] = 1;
      *param_2 = (long)pvVar14 + 0x20;
      param_2[1] = uVar13 - 0x20;
    }
    else {
LAB_001464f8:
      iVar5 = FUN_001458fc(param_2,*(long *)(param_1 + 0x2a) + 0x98,0x20);
      if (iVar5 == 0) {
        uVar11 = 0x5a7;
        goto LAB_00146464;
      }
      bVar4 = false;
    }
    iVar5 = FUN_00145890(param_2,&local_20);
    if (iVar5 == 0) {
      uVar11 = 0x5af;
      goto LAB_00146464;
    }
    if (0x20 < local_18) {
      uVar11 = 0x5b6;
      uVar9 = 300;
      goto LAB_00146538;
    }
    iVar5 = FUN_00145658(param_2,&local_38,2);
    if (iVar5 == 0) {
      uVar11 = 0x5bc;
      goto LAB_00146464;
    }
    iVar5 = FUN_00145864(param_2,&local_44);
    if (iVar5 == 0) {
      uVar11 = 0x5c2;
      goto LAB_00146464;
    }
    if ((param_2[1] != 0) || (bVar4)) {
      iVar5 = FUN_0014573c(param_2,&local_10);
      if ((iVar5 != 0) && (param_2[1] == 0)) {
        if (!bVar4) goto LAB_0014658c;
        goto LAB_001465f0;
      }
      uVar11 = 0x5cc;
      uVar9 = 0x10f;
      goto LAB_0014646c;
    }
    local_10 = 0;
    uStack_8 = 0;
LAB_0014658c:
    iVar5 = FUN_0013bc80(param_1,&local_10,0x300,&local_30,0,1);
    if ((iVar5 != 0) && (iVar5 = FUN_0014c52c(param_1,local_40,local_30), iVar5 != 0)) {
LAB_001465f0:
      piVar12 = *(int **)(param_1 + 2);
      uVar1 = *(uint *)(*(long *)(piVar12 + 0x30) + 0x60);
      if ((((uVar1 >> 3 & 1) == 0) && ((0x303 < *piVar12 && (*piVar12 != 0x10000)))) || (bVar4)) {
        if (local_44 == 0) {
          if ((*(ulong *)(param_1 + 0x156) == local_18) &&
             (iVar5 = memcmp(local_20,param_1 + 0x14e,local_18), iVar5 == 0)) {
            if (bVar4) {
              iVar5 = FUN_00144668(param_1,local_38);
              if (iVar5 != 0) {
                local_28 = (void *)0x0;
                EVP_CIPHER_CTX_free(*(EVP_CIPHER_CTX **)(param_1 + 0x11a));
                param_1[0x11a] = 0;
                param_1[0x11b] = 0;
                iVar5 = FUN_0013bc80(param_1,&local_10,0x800,&local_28,0,1);
                if ((iVar5 != 0) && (iVar5 = FUN_0013c134(param_1,0x800,local_28,0,0,1), iVar5 != 0)
                   ) {
                  CRYPTO_free(local_28);
                  local_28 = (void *)0x0;
                  if ((*(long *)(param_1 + 0x1c2) == 0) &&
                     (*(long *)(*(long *)(param_1 + 0x2a) + 0x240) != 0)) {
                    FUN_0014345c(param_1,0x2f,0x262,0xd6,"ssl/statem/statem_clnt.c",0x701);
                  }
                  else {
                    iVar5 = FUN_0014c8ec(param_1,0,0,0,0);
                    if ((iVar5 != 0) &&
                       (iVar5 = FUN_00127e38(param_1,*(undefined8 *)(*(long *)(param_1 + 0x22) + 8),
                                             *(long *)(param_1 + 0x26) + 4), iVar5 != 0)) {
                      return 1;
                    }
                  }
                }
                pvVar14 = local_28;
                goto LAB_00146728;
              }
              goto LAB_0014647c;
            }
            if (((uVar1 & 8) != 0) || (*piVar12 < 0x304)) goto LAB_00146608;
            uVar6 = 0x100;
            if (*piVar12 != 0x10000) {
              uVar6 = 0x200;
            }
            goto LAB_001467a8;
          }
          uVar11 = 0x5eb;
          uVar9 = 999;
        }
        else {
          uVar11 = 0x5e3;
          uVar9 = 0x155;
        }
LAB_00146538:
        uVar7 = 0x2f;
      }
      else {
LAB_00146608:
        uVar6 = 0x100;
LAB_001467a8:
        iVar5 = FUN_0013bae4(param_1,uVar6,local_30);
        if (iVar5 == 0) {
          uVar11 = 0x601;
          uVar9 = 0x6e;
          goto LAB_00146538;
        }
        uVar1 = *(uint *)(*(long *)(*(int **)(param_1 + 2) + 0x30) + 0x60);
        param_1[0x32] = 0;
        if ((((uVar1 >> 3 & 1) != 0) || (iVar5 = **(int **)(param_1 + 2), iVar5 < 0x304)) ||
           (iVar5 == 0x10000)) {
          if (((0x300 < *param_1) && (*(code **)(param_1 + 0x1b0) != (code *)0x0)) &&
             (*(long *)(*(long *)(param_1 + 0x144) + 0x250) != 0)) {
            local_3c = 0x100;
            local_28 = (void *)0x0;
            iVar5 = (**(code **)(param_1 + 0x1b0))
                              (param_1,*(long *)(param_1 + 0x144) + 0x50,&local_3c,0,&local_28,
                               *(undefined8 *)(param_1 + 0x1b2));
            if ((iVar5 == 0) || (local_3c < 1)) {
              uVar11 = 0x63a;
              uVar9 = 0x44;
              uVar7 = 0x50;
              goto LAB_00146474;
            }
            *(long *)(*(long *)(param_1 + 0x144) + 8) = (long)local_3c;
            pvVar14 = local_28;
            if (local_28 == (void *)0x0) {
              pvVar14 = (void *)FUN_0012ea6c(param_1,local_38,0);
            }
            *(void **)(*(long *)(param_1 + 0x144) + 0x1f8) = pvVar14;
            if (local_18 == 0) goto LAB_00146838;
LAB_001468fc:
            if ((*(ulong *)(*(long *)(param_1 + 0x144) + 0x150) == local_18) &&
               (iVar5 = memcmp(local_20,(void *)(*(long *)(param_1 + 0x144) + 0x158),local_18),
               iVar5 == 0)) {
              param_1[0x32] = 1;
            }
            goto LAB_00146838;
          }
          if (local_18 != 0) goto LAB_001468fc;
LAB_00146ac4:
          if ((*(long *)(*(long *)(param_1 + 0x144) + 0x150) != 0) ||
             (((((*(uint *)(*(long *)(*(int **)(param_1 + 2) + 0x30) + 0x60) >> 3 & 1) == 0 &&
                (iVar5 = **(int **)(param_1 + 2), 0x303 < iVar5)) && (iVar5 != 0x10000)) &&
              (*(int *)(*(long *)(param_1 + 0x144) + 0x26c) != -1)))) {
            piVar12 = (int *)(*(long *)(param_1 + 0x1d2) + 0x88);
            do {
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(piVar12,0x10);
              if (bVar4) {
                *piVar12 = *piVar12 + 1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            iVar5 = FUN_00138d94(param_1,0);
            if (iVar5 == 0) goto LAB_0014647c;
          }
          piVar12 = *(int **)(param_1 + 2);
          piVar10 = *(int **)(param_1 + 0x144);
          *piVar10 = *param_1;
          iVar5 = *param_1;
          if (((((*(uint *)(*(long *)(piVar12 + 0x30) + 0x60) >> 3 & 1) != 0) ||
               (iVar2 = *piVar12, iVar2 < 0x304)) || (iVar2 == 0x10000)) &&
             (*(ulong *)(piVar10 + 0x54) = local_18, local_18 != 0)) {
            memcpy(piVar10 + 0x56,local_20,local_18);
LAB_00146b2c:
            iVar5 = *param_1;
            if (iVar5 != **(int **)(param_1 + 0x144)) {
              uVar11 = 0x675;
              uVar9 = 0xd2;
              uVar7 = 0x46;
              goto LAB_00146474;
            }
          }
          lVar8 = *(long *)(param_1 + 0x2a);
          *(int *)(lVar8 + 0x33c) = iVar5;
          *(int *)(lVar8 + 0x340) = iVar5;
          iVar5 = FUN_00144668(param_1,local_38);
          if (iVar5 == 0) goto LAB_0014647c;
          if ((param_1[0x32] == 0) || (*(int *)(*(long *)(param_1 + 0x144) + 0x1f0) == local_44)) {
            if (local_44 == 0) {
              lVar8 = 0;
            }
            else {
              iVar5 = FUN_0014bc18(param_1);
              if (iVar5 == 0) {
                uVar11 = 0x69d;
                uVar9 = 0x157;
                goto LAB_00146538;
              }
              lVar8 = FUN_0012e838(*(undefined8 *)(*(long *)(param_1 + 0x168) + 0x108),local_44);
            }
            if ((local_44 == 0) || (lVar8 != 0)) {
              *(long *)(*(long *)(param_1 + 0x2a) + 0x298) = lVar8;
              iVar5 = FUN_0013c134(param_1,uVar6,local_30,0,0,1);
              if (iVar5 != 0) {
                lVar8 = *(long *)(*(int **)(param_1 + 2) + 0x30);
                if (((((*(uint *)(lVar8 + 0x60) >> 3 & 1) != 0) ||
                     (iVar5 = **(int **)(param_1 + 2), iVar5 < 0x304)) || (iVar5 == 0x10000)) ||
                   ((iVar5 = (**(code **)(lVar8 + 0x10))(param_1), iVar5 != 0 &&
                    (iVar5 = (**(code **)(*(long *)(*(long *)(param_1 + 2) + 0xc0) + 0x20))
                                       (param_1,0x91), iVar5 != 0)))) {
                  CRYPTO_free(local_30);
                  return 3;
                }
              }
              goto LAB_0014647c;
            }
            uVar11 = 0x6a5;
            uVar9 = 0x101;
          }
          else {
            uVar11 = 0x696;
            uVar9 = 0x158;
          }
          goto LAB_00146538;
        }
        iVar5 = FUN_0012234c(param_1 + 0x206);
        if (iVar5 == 0) {
          iVar5 = FUN_0013c02c(param_1,0x19,0x200,local_30,0,0);
          if (iVar5 == 0) goto LAB_0014647c;
LAB_00146838:
          if (param_1[0x32] == 0) goto LAB_00146ac4;
          if ((*(size_t *)(param_1 + 0x13a) != *(size_t *)(*(long *)(param_1 + 0x144) + 0x178)) ||
             (iVar5 = memcmp((void *)(*(long *)(param_1 + 0x144) + 0x180),param_1 + 0x13c,
                             *(size_t *)(param_1 + 0x13a)), iVar5 != 0)) {
            uVar11 = 0x64c;
            uVar9 = 0x110;
            goto LAB_00146538;
          }
          goto LAB_00146b2c;
        }
        uVar11 = 0x60f;
        uVar9 = 0xb6;
        uVar7 = 10;
      }
      goto LAB_00146474;
    }
  }
LAB_0014647c:
  pvVar14 = local_30;
LAB_00146728:
  CRYPTO_free(pvVar14);
  return 0;
}

