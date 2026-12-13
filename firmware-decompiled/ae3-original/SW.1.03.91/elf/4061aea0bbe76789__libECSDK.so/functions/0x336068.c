// 功能：功能未能确认；可见对 strchr、strrchr 的调用。
// rea decompile_all
// name: FUN_00336068
// address: 0x336068
// body: available
// range: 0x336068-0x33606f inclusive
// range: 0x3360a4-0x3360af inclusive
// range: 0x3360e8-0x336253 inclusive
// range: 0x336260-0x3362f7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_00336068(undefined8 param_1,undefined8 param_2,size_t param_3,long param_4,undefined8 param_5,
            uint param_6)

{
  long lVar1;
  undefined8 uVar2;
  byte bVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 *puVar11;
  char *pcVar12;
  size_t sVar13;
  ulong uVar14;
  undefined8 *unaff_x19;
  undefined8 *puVar15;
  char *unaff_x20;
  long unaff_x21;
  char *unaff_x22;
  undefined4 unaff_w23;
  int unaff_w24;
  char *unaff_x25;
  int unaff_w26;
  long unaff_x29;
  
LAB_00335700:
  do {
    cVar5 = *(char *)(unaff_x29 + 0x10c0);
    pcVar8 = unaff_x20;
    if ((cVar5 != '\0') && (!(cVar5 != ' ' && cVar5 != '\t'))) {
      do {
        pcVar8 = pcVar8 + 1;
        cVar5 = *pcVar8;
        if (cVar5 == '\0') break;
      } while (cVar5 == ' ' || cVar5 == '\t');
    }
    if (((3 < param_3) && (*(char *)(unaff_x29 + 0xc0) == '_')) &&
       (*(char *)(unaff_x29 + 0xc1) == '_')) {
      *(long *)(unaff_x29 + 0x68) = param_4;
      *(uint *)(unaff_x29 + 0x88) = param_6;
      iVar6 = FUN_00344888(&DAT_0042a070);
      param_6 = *(uint *)(unaff_x29 + 0x88);
      param_4 = *(long *)(unaff_x29 + 0x68);
      if (iVar6 == 0) {
        *(long *)(unaff_x29 + 0x68) = param_4;
        *(uint *)(unaff_x29 + 0x88) = param_6;
        iVar6 = FUN_00344888("__Host-");
        param_6 = *(uint *)(unaff_x29 + 0x88);
        param_4 = *(long *)(unaff_x29 + 0x68);
        if (iVar6 != 0) {
          *(byte *)(unaff_x19 + 0xc) = *(byte *)(unaff_x19 + 0xc) | 2;
        }
      }
      else {
        *(byte *)(unaff_x19 + 0xc) = *(byte *)(unaff_x19 + 0xc) | 1;
      }
    }
    if (unaff_x19[1] == 0) {
      if (param_6 == 0x3d) {
        *(undefined ***)(unaff_x29 + 0x88) = &PTR_strdup_004f1848;
        uVar9 = (*(code *)PTR_strdup_004f1848)();
        unaff_x19[1] = uVar9;
        lVar10 = (*(code *)**(undefined8 **)(unaff_x29 + 0x88))(pcVar8);
        unaff_x19[2] = lVar10;
        uVar7 = (uint)(unaff_x19[1] == 0);
        if (lVar10 == 0) {
          uVar7 = 1;
        }
        if (uVar7 == 0) goto LAB_003357c0;
LAB_00335e00:
        *(uint *)(unaff_x29 + 0x90) = uVar7;
        goto LAB_00335808;
      }
LAB_00335ec0:
      *(undefined4 *)(unaff_x29 + 0x90) = unaff_w23;
LAB_00335808:
      pcVar8 = (char *)unaff_x19[10];
      if (pcVar8 == (char *)0x0) {
        if (unaff_x19[7] != 0) {
          lVar10 = FUN_00347120(unaff_x19[7],0);
          bVar4 = lVar10 != 0;
          if (lVar10 < 0) {
            lVar10 = 0;
          }
          lVar1 = 1;
          if (bVar4) {
            lVar1 = lVar10;
          }
          unaff_x19[6] = lVar1;
        }
      }
      else {
        if (*pcVar8 == '\"') {
          pcVar8 = pcVar8 + 1;
        }
        iVar6 = FUN_00346e88(pcVar8,0,10,unaff_x19 + 6);
        if (iVar6 == 1) {
          unaff_x19[6] = 0x7fffffffffffffff;
        }
        else if (iVar6 == 0) {
          lVar10 = unaff_x19[6];
          if (lVar10 == 0) {
            unaff_x19[6] = 1;
          }
          else {
            lVar1 = 0x7fffffffffffffff;
            if (lVar10 <= 0x7fffffffffffffff - *(long *)(unaff_x29 + 0x98)) {
              lVar1 = lVar10 + *(long *)(unaff_x29 + 0x98);
            }
            unaff_x19[6] = lVar1;
          }
        }
      }
      if (*(int *)(unaff_x29 + 0x90) != 0) {
LAB_00335ce0:
        FUN_00334c98();
        return (undefined8 *)0x0;
      }
      if (unaff_x19[5] == 0 && *(long *)(unaff_x29 + 0xa8) != 0) {
        lVar10 = (*(code *)PTR_strdup_004f1848)();
        unaff_x19[5] = lVar10;
        if (lVar10 == 0) goto LAB_00335ce0;
      }
      if (unaff_x19[3] == 0 && *(long *)(unaff_x29 + 0xa0) != 0) {
        pcVar12 = *(char **)(unaff_x29 + 0xa0);
        pcVar8 = strchr(pcVar12,0x3f);
        if (pcVar8 == (char *)0x0) {
          pcVar8 = strrchr(pcVar12,0x2f);
        }
        else {
          pcVar8 = (char *)FUN_00347eb0(*(long *)(unaff_x29 + 0xa0),0x2f,
                                        (long)pcVar8 - *(long *)(unaff_x29 + 0xa0));
        }
        if (pcVar8 != (char *)0x0) {
          puVar15 = (undefined8 *)FUN_003370f4(pcVar8,&PTR_recv__004b6000);
          return puVar15;
        }
      }
      if (unaff_x19[1] == 0) goto LAB_00335ce0;
      bVar3 = *(byte *)(unaff_x19 + 0xc);
      if ((bVar3 & 1) == 0) {
        if ((bVar3 >> 1 & 1) != 0) {
          if (*(char *)(unaff_x19 + 0xb) != '\0') goto LAB_0033599c;
          goto LAB_00335c28;
        }
      }
      else {
        if (*(char *)(unaff_x19 + 0xb) == '\0') goto LAB_00335c28;
        if ((bVar3 >> 1 & 1) != 0) {
LAB_0033599c:
          pcVar8 = (char *)unaff_x19[3];
          if ((((pcVar8 == (char *)0x0) || (*pcVar8 != '/')) || (pcVar8[1] != '\0')) ||
             (*(char *)(unaff_x19 + 8) != '\0')) goto LAB_00335c28;
        }
      }
      if (((*(char *)(unaff_x21 + 0x808) == '\0') && (*(char *)(unaff_x21 + 0x818) != '\0')) &&
         (unaff_x19[6] == 0)) goto LAB_00335c28;
      iVar6 = *(int *)(unaff_x21 + 0x81c);
      *(char *)((long)unaff_x19 + 0x59) = *(char *)(unaff_x21 + 0x808);
      iVar6 = iVar6 + 1;
      *(int *)(unaff_x21 + 0x81c) = iVar6;
      *(int *)((long)unaff_x19 + 0x5c) = iVar6;
      if (unaff_w26 == 0) {
        FUN_00334d48();
      }
      lVar10 = FUN_003351a0(unaff_x19[5]);
      puVar15 = *(undefined8 **)(unaff_x21 + lVar10 * 8);
      if (puVar15 == (undefined8 *)0x0) {
        puVar15 = (undefined8 *)FUN_00336070();
        return puVar15;
      }
      break;
    }
    if (param_4 == 0) {
      *(uint *)(unaff_x29 + 0x88) = param_6;
      iVar6 = FUN_003447b8(*(undefined8 *)(unaff_x29 + 0x80));
      if (iVar6 == 0) {
        *(undefined4 *)(unaff_x29 + 0x88) = *(undefined4 *)(unaff_x29 + 0x88);
        iVar6 = FUN_003447b8(*(undefined8 *)(unaff_x29 + 0x78));
        if (iVar6 == 0) {
          if (*(int *)(unaff_x29 + 0x88) == 0x3d) goto LAB_00335754;
        }
        else {
          *(undefined1 *)((long)unaff_x19 + 0x5a) = 1;
        }
      }
      else {
        if ((unaff_w24 == 0) && (uVar7 = (uint)*(byte *)(unaff_x21 + 0x808), uVar7 != 0))
        goto LAB_00335e00;
        *(undefined1 *)(unaff_x19 + 0xb) = 1;
      }
      goto LAB_003357c0;
    }
LAB_00335754:
    iVar6 = FUN_003447b8(&DAT_0042a088);
    if (iVar6 != 0) {
      uVar9 = unaff_x19[3];
      *(undefined ***)(unaff_x29 + 0x88) = &PTR_free_004f1838;
      (*(code *)PTR_free_004f1838)(uVar9);
      lVar10 = (*(code *)PTR_strdup_004f1848)(pcVar8);
      unaff_x19[3] = lVar10;
      if (lVar10 != 0) {
        (*(code *)**(undefined8 **)(unaff_x29 + 0x88))(unaff_x19[4]);
        lVar10 = FUN_00334fa0(unaff_x19[3]);
        unaff_x19[4] = lVar10;
        if (lVar10 != 0) goto LAB_003357c0;
      }
      goto LAB_00335ec0;
    }
    iVar6 = FUN_003447b8("domain");
    if (iVar6 == 0) {
      iVar6 = FUN_003447b8("version");
      if (iVar6 == 0) {
        iVar6 = FUN_003447b8("max-age");
        if (iVar6 == 0) {
          iVar6 = FUN_003447b8("expires");
          if (iVar6 != 0) {
            (*(code *)PTR_free_004f1838)(unaff_x19[7]);
            lVar10 = (*(code *)PTR_strdup_004f1848)(pcVar8);
            unaff_x19[7] = lVar10;
            if (lVar10 == 0) {
              *(undefined4 *)(unaff_x29 + 0x90) = unaff_w23;
              goto LAB_00335808;
            }
          }
        }
        else {
          (*(code *)PTR_free_004f1838)(unaff_x19[10]);
          lVar10 = (*(code *)PTR_strdup_004f1848)(pcVar8);
          unaff_x19[10] = lVar10;
          if (lVar10 == 0) {
            *(undefined4 *)(unaff_x29 + 0x90) = unaff_w23;
            goto LAB_00335808;
          }
        }
      }
      else {
        (*(code *)PTR_free_004f1838)(unaff_x19[9]);
        lVar10 = (*(code *)PTR_strdup_004f1848)(pcVar8);
        unaff_x19[9] = lVar10;
        if (lVar10 == 0) {
          *(undefined4 *)(unaff_x29 + 0x90) = unaff_w23;
          goto LAB_00335808;
        }
      }
    }
    else {
      if (*pcVar8 == '.') {
        pcVar8 = pcVar8 + 1;
      }
      pcVar12 = strchr(pcVar8,0x2e);
      if ((pcVar12 == (char *)0x0) && (iVar6 = FUN_003447b8(pcVar8,"localhost"), iVar6 == 0)) {
        *(char **)(unaff_x29 + 0xa8) = ":";
LAB_00336140:
        iVar6 = inet_pton(2,*(char **)(unaff_x29 + 0xa8),*(void **)(unaff_x29 + 0x70));
        if (iVar6 == 0) {
          cVar5 = FUN_00334f00(pcVar8,*(undefined8 *)(unaff_x29 + 0xa8));
          if (cVar5 != '\0') goto LAB_00336168;
        }
        else {
          iVar6 = strcmp(pcVar8,*(char **)(unaff_x29 + 0xa8));
          if (iVar6 == 0) goto LAB_00335e90;
        }
        *(undefined4 *)(unaff_x29 + 0x90) = unaff_w23;
        FUN_0033cca8();
      }
      else {
        if (*(long *)(unaff_x29 + 0xa8) != 0) goto LAB_00336140;
        iVar6 = inet_pton(2,pcVar8,*(void **)(unaff_x29 + 0x70));
        if (iVar6 == 0) {
LAB_00336168:
          (*(code *)PTR_free_004f1838)(unaff_x19[5]);
          lVar10 = (*(code *)PTR_strdup_004f1848)(pcVar8);
          unaff_x19[5] = lVar10;
          if (lVar10 == 0) goto LAB_00335ec0;
          *(undefined1 *)(unaff_x19 + 8) = 1;
        }
        else {
LAB_00335e90:
          (*(code *)PTR_free_004f1838)(unaff_x19[5]);
          lVar10 = (*(code *)PTR_strdup_004f1848)(pcVar8);
          unaff_x19[5] = lVar10;
          if (lVar10 == 0) goto LAB_00335ec0;
        }
      }
    }
LAB_003357c0:
    do {
      if ((unaff_x22 == (char *)0x0) || (*unaff_x22 == '\0')) goto LAB_00335808;
      cVar5 = unaff_x22[1];
      pcVar8 = unaff_x22 + 1;
      if (cVar5 != '\0') {
        bVar4 = true;
        if (cVar5 != ' ') {
          bVar4 = cVar5 == '\t';
        }
        do {
          if (!bVar4) {
            unaff_x22 = strchr(pcVar8,0x3b);
            if ((unaff_x22 != (char *)0x0) ||
               (unaff_x22 = (char *)__rawmemchr(pcVar8,0), unaff_x22 != (char *)0x0))
            goto LAB_00335648;
            goto LAB_00335808;
          }
          pcVar8 = pcVar8 + 1;
          cVar5 = *pcVar8;
          bVar4 = cVar5 == ' ' || cVar5 == '\t';
        } while (cVar5 != '\0');
      }
      unaff_x22 = strchr(pcVar8,0x3b);
      if (unaff_x22 == (char *)0x0) goto LAB_00335808;
LAB_00335648:
      *(undefined1 *)(unaff_x29 + 0xc0) = 0;
      *(undefined1 *)(unaff_x29 + 0x10c0) = 0;
      iVar6 = __isoc99_sscanf(pcVar8,&DAT_0042a018);
    } while (iVar6 < 1);
    sVar13 = strlen(unaff_x20);
    *(size_t *)(unaff_x29 + 0x88) = sVar13;
    param_3 = strlen(unaff_x25);
    uVar14 = *(ulong *)(unaff_x29 + 0x88);
    if ((0xffe < param_3 || 0xffe < uVar14) || (0x1000 < uVar14 + param_3)) {
      *(ulong *)(unaff_x29 + 0xa0) = uVar14;
      *(size_t *)(unaff_x29 + 0xa8) = param_3;
      FUN_00334c98();
      FUN_0033cca8();
      return (undefined8 *)0x0;
    }
    param_6 = (uint)(byte)pcVar8[param_3];
    if ((param_3 != 0) && (bVar3 = (pcVar8 + param_3)[-1], bVar3 == 0x20 || bVar3 == 9)) {
      sVar13 = param_3;
      if (bVar3 != 0) {
        do {
          param_3 = sVar13 - 1;
          cVar5 = pcVar8[sVar13 - 2];
          if ((cVar5 == '\0') || (cVar5 != ' ' && cVar5 != '\t')) break;
          sVar13 = param_3;
        } while (param_3 != 0);
      }
      unaff_x25[param_3] = '\0';
    }
    if (uVar14 != 0) {
      param_4 = uVar14 - 1;
      if (unaff_x20[uVar14 - 1] != ' ' && unaff_x20[uVar14 - 1] != '\t') {
        puVar15 = (undefined8 *)FUN_00336068();
        return puVar15;
      }
      while( true ) {
        unaff_x20[param_4] = '\0';
        if (param_4 == 0) break;
        if (unaff_x20[param_4 + -1] != ' ' && unaff_x20[param_4 + -1] != '\t') goto LAB_00335700;
        param_4 = param_4 + -1;
      }
    }
    param_4 = 0;
  } while( true );
LAB_00335a34:
  iVar6 = FUN_003447b8(puVar15[1],unaff_x19[1]);
  if (iVar6 == 0) {
LAB_00335a28:
    puVar11 = (undefined8 *)*puVar15;
  }
  else {
    if (puVar15[5] != 0) {
      if (((unaff_x19[5] != 0) && (iVar6 = FUN_003447b8(), iVar6 != 0)) &&
         (*(char *)(puVar15 + 8) == *(char *)(unaff_x19 + 8))) goto LAB_00335a54;
      goto LAB_00335a28;
    }
    if (unaff_x19[5] != 0) goto LAB_00335a28;
LAB_00335a54:
    pcVar8 = (char *)puVar15[4];
    lVar10 = unaff_x19[4];
    if (pcVar8 != (char *)0x0) {
      if (lVar10 == 0) goto LAB_00335a28;
      if ((*(char *)(puVar15 + 0xb) == '\0') ||
         (*(char *)(unaff_x19 + 0xb) != '\0' || unaff_w24 != 0)) {
        iVar6 = FUN_003447b8(pcVar8,lVar10);
        if (iVar6 == 0) goto LAB_00335a28;
      }
      else {
        pcVar12 = strchr(pcVar8 + 1,0x2f);
        sVar13 = (long)pcVar12 - (long)pcVar8;
        if (pcVar12 == (char *)0x0) {
          sVar13 = strlen(pcVar8);
        }
        iVar6 = FUN_00344888(pcVar8,lVar10,sVar13);
        if (iVar6 != 0) goto LAB_00335c28;
      }
LAB_00335a88:
      if ((*(char *)((long)unaff_x19 + 0x59) != '\0') || (*(char *)((long)puVar15 + 0x59) == '\0'))
      {
        uVar9 = *puVar15;
        uVar2 = puVar15[1];
        *(undefined4 *)((long)unaff_x19 + 0x5c) = *(undefined4 *)((long)puVar15 + 0x5c);
        *unaff_x19 = uVar9;
        (*(code *)PTR_free_004f1838)(uVar2);
        (*(code *)PTR_free_004f1838)(puVar15[2]);
        (*(code *)PTR_free_004f1838)(puVar15[5]);
        (*(code *)PTR_free_004f1838)(puVar15[3]);
        (*(code *)PTR_free_004f1838)(puVar15[4]);
        (*(code *)PTR_free_004f1838)(puVar15[7]);
        (*(code *)PTR_free_004f1838)(puVar15[9]);
        (*(code *)PTR_free_004f1838)(puVar15[10]);
        memcpy(puVar15,unaff_x19,0x68);
        (*(code *)PTR_free_004f1838)();
        puVar11 = puVar15;
        do {
          puVar11 = (undefined8 *)*puVar11;
        } while (puVar11 != (undefined8 *)0x0);
        if (*(char *)(unaff_x21 + 0x808) == '\0') {
          return puVar15;
        }
        FUN_0033cca8();
        return puVar15;
      }
LAB_00335c28:
      FUN_00334c98();
      return (undefined8 *)0x0;
    }
    if (lVar10 == 0) goto LAB_00335a88;
    puVar11 = (undefined8 *)*puVar15;
  }
  if (puVar11 == (undefined8 *)0x0) {
    if (*(char *)(unaff_x21 + 0x808) != '\0') {
      FUN_0033cca8();
    }
    *puVar15 = unaff_x19;
    *(long *)(unaff_x21 + 0x810) = *(long *)(unaff_x21 + 0x810) + 1;
    return unaff_x19;
  }
  puVar15 = puVar11;
  goto LAB_00335a34;
}

