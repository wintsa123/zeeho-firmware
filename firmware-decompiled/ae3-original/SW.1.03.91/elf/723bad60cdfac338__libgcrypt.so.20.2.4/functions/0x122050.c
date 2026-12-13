// 功能：功能未能确认；可见计算字符串长度、逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00122050
// address: 0x122050
// body: available
// range: 0x122050-0x1225db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00122050(ulong param_1,int param_2,code *param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  size_t sVar4;
  size_t sVar5;
  void *__s1;
  char *pcVar6;
  char *pcVar7;
  long lVar8;
  int iVar9;
  ulong uVar10;
  undefined *puVar11;
  byte bVar12;
  char *pcVar13;
  undefined *puVar14;
  long local_80 [16];
  
  uVar10 = param_1 & 0xffffffff;
  iVar2 = FUN_0011fffc(param_1,8,0,0);
  iVar9 = (int)param_1;
  if (iVar2 == 0) {
    if (iVar9 == 10) {
      puVar11 = &DAT_001a7070;
      do {
        pcVar7 = *(char **)(puVar11 + -0x18);
        if (pcVar7 == (char *)0x0) break;
        pcVar6 = *(char **)(puVar11 + -0x10);
        sVar4 = strlen(pcVar6);
        pcVar13 = *(char **)(puVar11 + -8);
        sVar5 = strlen(pcVar13);
        pcVar6 = (char *)FUN_00121f2c(10,pcVar6,sVar4,pcVar13,sVar5,puVar11,0x40,0);
        if (pcVar6 != (char *)0x0) {
          if (param_3 == (code *)0x0) goto LAB_001224e4;
          uVar10 = 10;
          goto LAB_001224ac;
        }
        puVar11 = puVar11 + 0x58;
      } while (param_2 != 0);
    }
    else if (iVar9 < 0xb) {
      if (iVar9 == 8) {
        puVar11 = &DAT_001a74d0;
        do {
          pcVar7 = *(char **)(puVar11 + -0x18);
          if (pcVar7 == (char *)0x0) break;
          pcVar6 = *(char **)(puVar11 + -0x10);
          sVar4 = strlen(pcVar6);
          pcVar13 = *(char **)(puVar11 + -8);
          sVar5 = strlen(pcVar13);
          pcVar6 = (char *)FUN_00121f2c(8,pcVar6,sVar4,pcVar13,sVar5,puVar11,0x20,0);
          if (pcVar6 != (char *)0x0) {
LAB_00122350:
            if (param_3 == (code *)0x0) goto LAB_001224e4;
            uVar10 = 8;
            goto LAB_001224ac;
          }
          pcVar6 = *(char **)(puVar11 + -8);
          sVar4 = strlen(pcVar6);
          lVar8 = FUN_00114f1c(pcVar6,sVar4);
          if (lVar8 == 0) {
            pcVar6 = "_gcry_hmac256_new failed";
            goto LAB_00122350;
          }
          pcVar6 = *(char **)(puVar11 + -0x10);
          sVar4 = strlen(pcVar6);
          FUN_00114bcc(lVar8,pcVar6,sVar4);
          __s1 = (void *)FUN_001150ec(lVar8,local_80);
          if (__s1 == (void *)0x0) {
            FUN_00114ba4(lVar8);
            pcVar6 = "_gcry_hmac256_finalize failed";
            goto LAB_00122350;
          }
          if ((local_80[0] != 0x20) || (iVar2 = memcmp(__s1,puVar11,0x20), iVar2 != 0)) {
            FUN_00114ba4(lVar8);
            pcVar6 = "does not match in second implementation";
            goto LAB_00122350;
          }
          puVar11 = puVar11 + 0x38;
          FUN_00114ba4(lVar8);
        } while (param_2 != 0);
      }
      else {
        if (iVar9 < 9) {
          if (iVar9 != 2) goto LAB_001220ac;
          lVar8 = 0;
          do {
            *(char *)(lVar8 + (long)local_80) = (char)lVar8;
            lVar8 = lVar8 + 1;
          } while (lVar8 != 0x40);
          pcVar6 = (char *)FUN_00121f2c(2,"Sample #1",9,local_80,0x40,&DAT_0016d74a,0x14,0);
          if (pcVar6 == (char *)0x0) {
            if (param_2 == 0) goto LAB_001223ac;
            lVar8 = 0;
            do {
              *(char *)((long)local_80 + lVar8) = (char)lVar8 + '0';
              lVar8 = lVar8 + 1;
            } while (lVar8 != 0x14);
            pcVar6 = (char *)FUN_00121f2c(2,"Sample #2",9,local_80,0x14,&DAT_0016d769,0x14,0);
            if (pcVar6 == (char *)0x0) {
              lVar8 = 0;
              do {
                *(char *)((long)local_80 + lVar8) = (char)lVar8 + 'P';
                lVar8 = lVar8 + 1;
              } while (lVar8 != 100);
              pcVar6 = (char *)FUN_00121f2c(2,"Sample #3",9,local_80,100,&DAT_0016d788,0x14,0);
              if (pcVar6 == (char *)0x0) {
                lVar8 = 0;
                do {
                  *(char *)((long)local_80 + lVar8) = (char)lVar8 + 'p';
                  lVar8 = lVar8 + 1;
                } while (lVar8 != 0x31);
                pcVar6 = (char *)FUN_00121f2c(2,"Sample #4",9,local_80,0x31,&DAT_0016d7a7,0x14,0);
                if (pcVar6 == (char *)0x0) goto LAB_001223ac;
                pcVar7 = "FIPS-198a, A.4";
              }
              else {
                pcVar7 = "FIPS-198a, A.3";
              }
            }
            else {
              pcVar7 = "FIPS-198a, A.2";
            }
          }
          else {
            pcVar7 = "FIPS-198a, A.1";
          }
          if (param_3 != (code *)0x0) {
            uVar10 = 2;
LAB_001224ac:
            (*param_3)(&DAT_0016be4b,uVar10,pcVar7,pcVar6);
          }
LAB_001224e4:
          uVar3 = 0x32;
          goto LAB_001224e8;
        }
        puVar11 = &DAT_001a72d8;
        do {
          pcVar7 = *(char **)(puVar11 + -0x18);
          if (pcVar7 == (char *)0x0) break;
          pcVar6 = *(char **)(puVar11 + -0x10);
          sVar4 = strlen(pcVar6);
          pcVar13 = *(char **)(puVar11 + -8);
          sVar5 = strlen(pcVar13);
          pcVar6 = (char *)FUN_00121f2c(9,pcVar6,sVar4,pcVar13,sVar5,puVar11,0x30,0);
          if (pcVar6 != (char *)0x0) {
            if (param_3 == (code *)0x0) goto LAB_001224e4;
            uVar10 = 9;
            goto LAB_001224ac;
          }
          puVar11 = puVar11 + 0x48;
        } while (param_2 != 0);
      }
    }
    else if (iVar9 == 0xb) {
      puVar11 = &DAT_001a6ee8;
      do {
        pcVar7 = *(char **)(puVar11 + -0x18);
        if (pcVar7 == (char *)0x0) break;
        pcVar6 = *(char **)(puVar11 + -0x10);
        sVar4 = strlen(pcVar6);
        pcVar13 = *(char **)(puVar11 + -8);
        sVar5 = strlen(pcVar13);
        pcVar6 = (char *)FUN_00121f2c(0xb,pcVar6,sVar4,pcVar13,sVar5,puVar11,0x1c,0);
        if (pcVar6 != (char *)0x0) {
          if (param_3 == (code *)0x0) goto LAB_001224e4;
          uVar10 = 0xb;
          goto LAB_001224ac;
        }
        puVar11 = puVar11 + 0x38;
      } while (param_2 != 0);
    }
    else {
      if (3 < iVar9 - 0x138U) goto LAB_001220ac;
      puVar11 = (undefined *)0x1a67e0;
      do {
        if (puVar11 == &DAT_001a6ee8) break;
        pcVar7 = *(char **)(puVar11 + -0x18);
        if (iVar9 == 0x138) {
          bVar12 = 0x1c;
          puVar14 = puVar11;
        }
        else if (iVar9 == 0x139) {
          bVar12 = 0x20;
          puVar14 = puVar11 + 0x1c;
        }
        else if (iVar9 == 0x13a) {
          bVar12 = 0x30;
          puVar14 = puVar11 + 0x3c;
        }
        else {
          bVar12 = 0x40;
          puVar14 = puVar11 + 0x6c;
        }
        bVar1 = puVar11[0xac];
        if ((bVar1 != 0) && (bVar1 < bVar12)) {
          bVar12 = bVar1;
        }
        pcVar6 = *(char **)(puVar11 + -0x10);
        sVar4 = strlen(pcVar6);
        pcVar13 = *(char **)(puVar11 + -8);
        sVar5 = strlen(pcVar13);
        pcVar6 = (char *)FUN_00121f2c(uVar10,pcVar6,sVar4,pcVar13,sVar5,puVar14,bVar12,bVar1 != 0);
        if (pcVar6 != (char *)0x0) {
          if (param_3 != (code *)0x0) goto LAB_001224ac;
          goto LAB_001224e4;
        }
        puVar11 = puVar11 + 200;
      } while (param_2 != 0);
    }
LAB_001223ac:
    uVar3 = 0;
  }
  else {
    if (param_3 != (code *)0x0) {
      (*param_3)(&DAT_0016be4b,uVar10,"module","algorithm not available");
    }
LAB_001220ac:
    uVar3 = 5;
LAB_001224e8:
    uVar3 = uVar3 | 0x1000000;
  }
  return uVar3;
}

