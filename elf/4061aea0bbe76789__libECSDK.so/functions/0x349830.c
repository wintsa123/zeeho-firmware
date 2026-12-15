// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_00349830
// address: 0x349830
// body: available
// range: 0x349830-0x349e57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00349830(long *param_1,long *param_2)

{
  char *pcVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  undefined2 *puVar5;
  long lVar6;
  size_t sVar7;
  long lVar8;
  undefined8 uVar9;
  char *pcVar10;
  int iVar11;
  int iVar12;
  long lVar13;
  undefined8 *puVar14;
  undefined1 *puVar15;
  long lVar16;
  undefined1 *puVar17;
  int *piVar18;
  undefined1 auStack_2d0 [10];
  char acStack_2c6 [118];
  undefined4 local_250;
  int local_24c;
  int local_248;
  undefined1 local_244 [476];
  int local_68;
  undefined8 auStack_58 [11];
  
  lVar13 = *param_1;
  *param_2 = 0;
  if ((*(long *)(lVar13 + 0x1e0) == 0) && (*(long *)(lVar13 + 0x408) == 0)) {
    FUN_0033cde0(lVar13,"Could not DOH-resolve: %s",param_1[0x8d]);
    return ((*(byte *)((long)param_1 + 0x38c) & 0x20) == 0) + '\x05';
  }
  if (*(int *)(lVar13 + 0x630) != 0) {
    return '\0';
  }
  FUN_00327180(*(undefined8 *)(lVar13 + 0xc0));
  FUN_0033e668(lVar13 + 0x1e0);
  FUN_00327180(*(undefined8 *)(lVar13 + 0xc0),*(undefined8 *)(lVar13 + 0x408));
  FUN_0033e668(lVar13 + 0x408);
  memset(&local_250,0,0x250);
  local_250 = 0x7fffffff;
  uVar2 = FUN_00348b58(*(undefined8 *)(lVar13 + 0x3f8),*(undefined8 *)(lVar13 + 0x400),
                       *(undefined4 *)(lVar13 + 0x1e8),&local_250);
  (*(code *)PTR_free_004f1838)(*(undefined8 *)(lVar13 + 0x3f8));
  *(undefined8 *)(lVar13 + 0x3f8) = 0;
  if (uVar2 != 0) {
    if (uVar2 < 0xd) {
      pcVar10 = (&PTR_s__0042a180_0x88_004ab180)[uVar2];
    }
    else {
      pcVar10 = "bad error code";
    }
    pcVar1 = "AAAA";
    if (*(int *)(lVar13 + 0x1e8) == 1) {
      pcVar1 = "A";
    }
    FUN_0033cca8(lVar13,"DOH: %s type %s for %s\n",pcVar10,pcVar1,*(undefined8 *)(lVar13 + 0x638));
  }
  uVar3 = FUN_00348b58(*(undefined8 *)(lVar13 + 0x620),*(undefined8 *)(lVar13 + 0x628),
                       *(undefined4 *)(lVar13 + 0x410),&local_250);
  (*(code *)PTR_free_004f1838)(*(undefined8 *)(lVar13 + 0x620));
  *(undefined8 *)(lVar13 + 0x620) = 0;
  if (uVar3 != 0) {
    if (uVar3 < 0xd) {
      pcVar10 = (&PTR_s__0042a180_0x88_004ab180)[uVar3];
    }
    else {
      pcVar10 = "bad error code";
    }
    pcVar1 = "AAAA";
    if (*(int *)(lVar13 + 0x410) == 1) {
      pcVar1 = "A";
    }
    FUN_0033cca8(lVar13,"DOH: %s type %s for %s\n",pcVar10,pcVar1,*(undefined8 *)(lVar13 + 0x638));
    if (uVar2 != 0) goto LAB_003499b8;
  }
  iVar12 = 0;
  puVar17 = local_244;
  FUN_0033cca8(lVar13,"DOH Host name: %s\n",*(undefined8 *)(lVar13 + 0x638));
  FUN_0033cca8(lVar13,"TTL: %u seconds\n",local_250);
  iVar11 = local_24c;
  if (0 < local_24c) {
LAB_00349abc:
    if (*(int *)(puVar17 + -4) == 1) {
      FUN_0033cca8(lVar13,"DOH A: %u.%u.%u.%u\n",*puVar17,puVar17[1],puVar17[2],puVar17[3]);
      iVar11 = local_24c;
    }
    else if (*(int *)(puVar17 + -4) == 0x1c) {
      lVar16 = 0;
      lVar8 = 0x76;
      FUN_00320010(auStack_2d0,0x80,"DOH AAAA: ");
      pcVar10 = acStack_2c6;
      puVar15 = puVar17;
      do {
        if (lVar16 == 0) {
          FUN_00320010(pcVar10,lVar8,"%s%02x%02x","",*puVar15,puVar15[1]);
          sVar7 = strlen(pcVar10);
        }
        else {
          FUN_00320010(pcVar10,lVar8,"%s%02x%02x",":",*puVar15,puVar15[1]);
          sVar7 = strlen(pcVar10);
          if ((int)lVar16 == 0xe) goto code_r0x00349d14;
        }
        pcVar10 = pcVar10 + sVar7;
        lVar8 = lVar8 - sVar7;
        lVar16 = lVar16 + 2;
        puVar15 = puVar15 + 2;
      } while( true );
    }
    goto LAB_00349aac;
  }
  if (local_68 < 1) {
    return '\x1b';
  }
LAB_00349afc:
  iVar12 = 0;
  puVar14 = auStack_58;
  do {
    iVar12 = iVar12 + 1;
    FUN_0033cca8(lVar13,"CNAME: %s\n",*puVar14);
    puVar14 = puVar14 + 3;
  } while (iVar12 < local_68);
  iVar11 = local_24c;
LAB_00349b34:
  uVar9 = *(undefined8 *)(lVar13 + 0x638);
  uVar2 = *(uint *)(lVar13 + 0x640);
  if (0 < iVar11) {
    piVar18 = &local_248;
    lVar16 = 0;
    iVar12 = 0;
    lVar8 = 0;
    do {
      iVar12 = iVar12 + 1;
      lVar6 = lVar8;
      if (*piVar18 != 0x1c) {
        lVar6 = (*(code *)PTR_calloc_004f1850)(1,0x30);
        if (lVar6 != 0) {
          lVar4 = (*(code *)PTR_strdup_004f1848)(uVar9);
          *(long *)(lVar6 + 0x18) = lVar4;
          if (lVar4 == 0) {
            (*(code *)PTR_free_004f1838)(lVar6);
          }
          else {
            puVar5 = (undefined2 *)(*(code *)PTR_calloc_004f1850)(1,0x10);
            *(undefined2 **)(lVar6 + 0x20) = puVar5;
            if (puVar5 != (undefined2 *)0x0) {
              if (lVar16 == 0) {
                lVar16 = lVar6;
              }
              if (lVar8 != 0) {
                *(long *)(lVar8 + 0x28) = lVar6;
              }
              *(undefined4 *)(lVar6 + 0x10) = 0x10;
              *(undefined8 *)(lVar6 + 4) = 0x100000002;
              *(int *)(puVar5 + 2) = piVar18[1];
              *puVar5 = 2;
              puVar5[1] = (ushort)(uVar2 >> 8) & 0xff | (ushort)((uVar2 & 0xff00ff) << 8);
              iVar11 = local_24c;
              goto LAB_00349bf0;
            }
            (*(code *)PTR_free_004f1838)(*(undefined8 *)(lVar6 + 0x18));
            (*(code *)PTR_free_004f1838)(lVar6);
          }
        }
        FUN_00347820(lVar16);
        goto LAB_00349c34;
      }
LAB_00349bf0:
      piVar18 = piVar18 + 5;
      lVar8 = lVar6;
    } while (iVar12 < iVar11);
    if (lVar16 != 0) {
      if (*(long *)(lVar13 + 0xd0) != 0) {
        FUN_00345ee0(lVar13,3,2);
      }
      lVar8 = FUN_00333448(lVar13,lVar16,*(undefined8 *)(lVar13 + 0x638),
                           *(undefined4 *)(lVar13 + 0x640));
      if (*(long *)(lVar13 + 0xd0) != 0) {
        FUN_00345f40(lVar13,3);
      }
      if (0 < local_68) {
        iVar12 = 0;
        puVar14 = auStack_58;
        do {
          iVar12 = iVar12 + 1;
          (*(code *)PTR_free_004f1838)(*puVar14);
          puVar14 = puVar14 + 3;
        } while (iVar12 < local_68);
      }
      if (lVar8 != 0) {
        param_1[0x8f] = lVar8;
        *param_2 = lVar8;
        return '\0';
      }
      FUN_00347820(lVar16);
LAB_003499b8:
      iVar12 = 0;
      puVar14 = auStack_58;
      if (0 < local_68) {
        do {
          iVar12 = iVar12 + 1;
          (*(code *)PTR_free_004f1838)(*puVar14);
          puVar14 = puVar14 + 3;
        } while (iVar12 < local_68);
      }
      return '\x06';
    }
  }
LAB_00349c34:
  if (0 < local_68) {
    iVar12 = 0;
    puVar14 = auStack_58;
    do {
      iVar12 = iVar12 + 1;
      (*(code *)PTR_free_004f1838)(*puVar14);
      puVar14 = puVar14 + 3;
    } while (iVar12 < local_68);
  }
  return '\x1b';
code_r0x00349d14:
  FUN_0033cca8(lVar13,"%s\n",auStack_2d0);
  iVar11 = local_24c;
LAB_00349aac:
  iVar12 = iVar12 + 1;
  puVar17 = puVar17 + 0x14;
  if (iVar11 <= iVar12) goto LAB_00349af0;
  goto LAB_00349abc;
LAB_00349af0:
  if (0 < local_68) goto LAB_00349afc;
  goto LAB_00349b34;
}

