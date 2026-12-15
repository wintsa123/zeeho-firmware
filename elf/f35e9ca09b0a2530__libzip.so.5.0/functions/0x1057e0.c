// 功能：功能未能确认；可见对 memcmp、mktime 的调用。
// rea decompile_all
// name: FUN_001057e0
// address: 0x1057e0
// body: available
// range: 0x1057e0-0x105e8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cbc8aefd32982dccbc32b92473cb97c7cbb754bb734e0cd19e641ee30fc12c4c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001057e0(long param_1,undefined8 param_2,long param_3,char param_4,undefined8 param_5)

{
  undefined *__s2;
  char cVar1;
  char cVar2;
  undefined2 uVar3;
  ushort uVar4;
  short sVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  ulong uVar12;
  void *pvVar13;
  time_t tVar14;
  long lVar15;
  long lVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined1 auStack_68 [48];
  tm local_38;
  
  uVar6 = 0x2e;
  if (param_4 != '\0') {
    uVar6 = 0x1e;
  }
  if (param_3 == 0) {
    lVar16 = FUN_00104124(param_2,(ulong)uVar6,auStack_68,param_5);
    if (lVar16 == 0) {
      return 0xffffffffffffffff;
    }
  }
  else {
    uVar12 = FUN_00104080(param_3);
    lVar16 = param_3;
    if (uVar12 < uVar6) {
      uVar18 = 0;
      uVar17 = 0x13;
      goto LAB_00105844;
    }
  }
  pvVar13 = (void *)FUN_001041f8(lVar16,4);
  __s2 = &DAT_0010ff14;
  if (param_4 != '\0') {
    __s2 = &DAT_0010ff0f;
  }
  iVar7 = memcmp(pvVar13,__s2,4);
  if (iVar7 == 0) {
    FUN_001056c0(param_1);
    if (param_4 == '\0') {
      uVar3 = FUN_00104224(lVar16);
      *(undefined2 *)(param_1 + 8) = uVar3;
    }
    else {
      *(undefined2 *)(param_1 + 8) = 0;
    }
    uVar3 = FUN_00104224(lVar16);
    *(undefined2 *)(param_1 + 10) = uVar3;
    uVar3 = FUN_00104224(lVar16);
    *(undefined2 *)(param_1 + 0xc) = uVar3;
    uVar8 = FUN_00104224(lVar16);
    *(uint *)(param_1 + 0x10) = uVar8 & 0xffff;
    uVar8 = FUN_00104224(lVar16);
    uVar9 = FUN_00104224(lVar16);
    local_38.tm_wday = 0;
    local_38.tm_yday = 0;
    local_38.tm_gmtoff = 0;
    local_38.tm_zone = (char *)0x0;
    local_38.tm_isdst = -1;
    local_38._36_4_ = 0;
    local_38.tm_year = ((uVar9 & 0xffff) >> 9) + 0x50;
    local_38.tm_mday = uVar9 & 0x1f;
    local_38.tm_mon = ((uVar9 & 0xffff) >> 5 & 0xf) - 1;
    local_38.tm_hour = (uVar8 & 0xffff) >> 0xb;
    local_38.tm_min = (uVar8 & 0xffff) >> 5 & 0x3f;
    local_38.tm_sec = (uVar8 & 0x1f) << 1;
    tVar14 = mktime(&local_38);
    *(time_t *)(param_1 + 0x18) = tVar14;
    uVar10 = FUN_0010425c(lVar16);
    *(undefined4 *)(param_1 + 0x20) = uVar10;
    uVar12 = FUN_0010425c(lVar16);
    *(ulong *)(param_1 + 0x28) = uVar12 & 0xffffffff;
    uVar12 = FUN_0010425c(lVar16);
    *(ulong *)(param_1 + 0x30) = uVar12 & 0xffffffff;
    uVar4 = FUN_00104224(lVar16);
    uVar8 = FUN_00104224(lVar16);
    uVar8 = uVar8 & 0xffff;
    if (param_4 == '\0') {
      uVar9 = FUN_00104224(lVar16);
      uVar9 = uVar9 & 0xffff;
      uVar11 = FUN_00104224(lVar16);
      *(uint *)(param_1 + 0x50) = uVar11 & 0xffff;
      uVar3 = FUN_00104224(lVar16);
      *(undefined2 *)(param_1 + 0x54) = uVar3;
      uVar10 = FUN_0010425c(lVar16);
      *(undefined4 *)(param_1 + 0x58) = uVar10;
      uVar12 = FUN_0010425c(lVar16);
      *(ulong *)(param_1 + 0x60) = uVar12 & 0xffffffff;
    }
    else {
      *(undefined2 *)(param_1 + 0x54) = 0;
      uVar9 = 0;
      *(undefined4 *)(param_1 + 0x50) = 0;
      *(undefined4 *)(param_1 + 0x58) = 0;
      *(undefined8 *)(param_1 + 0x60) = 0;
    }
    cVar1 = FUN_001041b4(lVar16);
    if (cVar1 == '\0') {
LAB_001059f4:
      uVar17 = 0x14;
      goto LAB_001058c4;
    }
    if ((*(ushort *)(param_1 + 0xc) & 1) == 0) {
      *(undefined2 *)(param_1 + 0x6a) = 0;
    }
    else {
      uVar3 = 0xffff;
      if ((*(ushort *)(param_1 + 0xc) & 0x40) == 0) {
        uVar3 = 1;
      }
      *(undefined2 *)(param_1 + 0x6a) = uVar3;
    }
    *(undefined8 *)(param_1 + 0x38) = 0;
    *(undefined8 *)(param_1 + 0x40) = 0;
    *(undefined8 *)(param_1 + 0x48) = 0;
    uVar11 = uVar4 + uVar8 + uVar9;
    if (param_3 != 0) {
      uVar12 = FUN_00104080();
      if (uVar11 <= uVar12) goto LAB_00105acc;
LAB_00105a98:
      uVar18 = 0;
      uVar17 = 0x15;
LAB_00105844:
      zip_error_set(param_5,uVar17,uVar18);
      return 0xffffffffffffffff;
    }
    FUN_00104024(lVar16);
    lVar16 = FUN_00104124(param_2,(ulong)uVar11,0,param_5);
    if (lVar16 == 0) {
      return 0xffffffffffffffff;
    }
LAB_00105acc:
    if (uVar4 != 0) {
      lVar15 = FUN_00109964(lVar16,param_2,uVar4,1,param_5);
      *(long *)(param_1 + 0x38) = lVar15;
      if (lVar15 == 0) {
        iVar7 = zip_error_code_zip(param_5);
        if (iVar7 != 0x11) goto LAB_00105b50;
      }
      else if (((*(ushort *)(param_1 + 0xc) >> 0xb & 1) == 0) ||
              (iVar7 = FUN_0010eedc(lVar15,2), iVar7 != 5)) goto LAB_00105b28;
LAB_00105b04:
      uVar17 = 0x15;
      goto LAB_001058c4;
    }
LAB_00105b28:
    if (uVar8 == 0) {
LAB_00105ba4:
      if (uVar9 != 0) {
        lVar15 = FUN_00109964(lVar16,param_2,uVar9,0,param_5);
        *(long *)(param_1 + 0x48) = lVar15;
        if (lVar15 == 0) goto LAB_00105b50;
        if (((*(ushort *)(param_1 + 0xc) >> 0xb & 1) != 0) &&
           (iVar7 = FUN_0010eedc(lVar15,2), iVar7 == 5)) goto LAB_00105b04;
      }
      uVar17 = FUN_00105390(*(undefined8 *)(param_1 + 0x40),0x7075,*(undefined8 *)(param_1 + 0x38));
      *(undefined8 *)(param_1 + 0x38) = uVar17;
      uVar17 = FUN_00105390(*(undefined8 *)(param_1 + 0x40),0x6375,*(undefined8 *)(param_1 + 0x48));
      *(undefined8 *)(param_1 + 0x48) = uVar17;
      if (((*(long *)(param_1 + 0x30) != 0xffffffff) && (*(long *)(param_1 + 0x28) != 0xffffffff))
         && (*(long *)(param_1 + 0x60) != 0xffffffff)) {
LAB_00105d28:
        cVar1 = FUN_001041b4(lVar16);
        if (cVar1 == '\0') goto LAB_001059f4;
        if (param_3 == 0) {
          FUN_00104024(lVar16);
        }
        if (*(long *)(param_1 + 0x60) < 0) {
          uVar18 = 0x1b;
          uVar17 = 4;
          goto LAB_00105844;
        }
        if (*(int *)(param_1 + 0x10) != 99) goto LAB_00105e74;
        lVar16 = FUN_00106fec(*(undefined8 *)(param_1 + 0x40),&local_38,0xffff9901,0,0x300,0);
        if ((lVar16 == 0) || ((ushort)local_38.tm_sec < 7)) goto LAB_00105a98;
        lVar16 = FUN_0010409c(lVar16,(ushort)local_38.tm_sec);
        if (lVar16 == 0) {
          uVar18 = 0;
          uVar17 = 0x14;
          goto LAB_00105844;
        }
        sVar5 = FUN_00104224();
        if (sVar5 == 1) {
LAB_00105dd0:
          pvVar13 = (void *)FUN_001041f8(lVar16,2);
          iVar7 = memcmp(pvVar13,&DAT_0010ff19,2);
          if (iVar7 != 0) goto LAB_00105df0;
          cVar2 = FUN_00104308(lVar16);
          if (cVar2 == '\x02') {
            uVar3 = 0x102;
          }
          else if (cVar2 == '\x03') {
            uVar3 = 0x103;
          }
          else {
            if (cVar2 != '\x01') goto LAB_00105df0;
            uVar3 = 0x101;
          }
          if ((ushort)local_38.tm_sec == 7) {
            *(char *)(param_1 + 6) = cVar1;
            *(undefined2 *)(param_1 + 0x6a) = uVar3;
            uVar8 = FUN_00104224(lVar16);
            *(uint *)(param_1 + 0x10) = uVar8 & 0xffff;
            FUN_00104024(lVar16);
LAB_00105e74:
            uVar17 = FUN_00107400(*(undefined8 *)(param_1 + 0x40));
            *(undefined8 *)(param_1 + 0x40) = uVar17;
            return (ulong)(uVar6 + uVar11);
          }
          uVar17 = 0x15;
        }
        else {
          if (sVar5 == 2) {
            cVar1 = 0x13 < *(ulong *)(param_1 + 0x30);
            goto LAB_00105dd0;
          }
LAB_00105df0:
          uVar17 = 0x18;
        }
        zip_error_set(param_5,uVar17,0);
        goto LAB_00105b54;
      }
      uVar10 = 0x200;
      if (param_4 != '\0') {
        uVar10 = 0x100;
      }
      lVar15 = FUN_00106fec(*(undefined8 *)(param_1 + 0x40),&local_38,1,0,uVar10,param_5);
      if (lVar15 != 0) {
        lVar15 = FUN_0010409c(lVar15,(ushort)local_38.tm_sec);
        if (lVar15 == 0) {
          uVar17 = 0xe;
          goto LAB_001058c4;
        }
        if (*(long *)(param_1 + 0x30) == 0xffffffff) {
          uVar17 = FUN_0010429c();
          *(undefined8 *)(param_1 + 0x30) = uVar17;
        }
        else if (param_4 != '\0') {
          FUN_001044fc(lVar15,8);
        }
        if (*(long *)(param_1 + 0x28) == 0xffffffff) {
          uVar17 = FUN_0010429c(lVar15);
          *(undefined8 *)(param_1 + 0x28) = uVar17;
        }
        if (param_4 == '\0') {
          if (*(long *)(param_1 + 0x60) == 0xffffffff) {
            uVar17 = FUN_0010429c(lVar15);
            *(undefined8 *)(param_1 + 0x60) = uVar17;
          }
          if (*(int *)(param_1 + 0x50) == 0xffff) {
            uVar10 = FUN_0010425c(lVar15);
            *(undefined4 *)(param_1 + 0x50) = uVar10;
          }
        }
        cVar1 = FUN_0010405c(lVar15);
        if (cVar1 != '\0') {
          FUN_00104024(lVar15);
          goto LAB_00105d28;
        }
        zip_error_set(param_5,0x15,0);
        FUN_00104024(lVar15);
      }
    }
    else {
      pvVar13 = (void *)FUN_00109860(lVar16,param_2,uVar8,0,param_5);
      if (pvVar13 != (void *)0x0) {
        uVar10 = 0x200;
        if (param_4 != '\0') {
          uVar10 = 0x100;
        }
        cVar1 = FUN_00107258(pvVar13,uVar8,uVar10,param_1 + 0x40,param_5);
        if (cVar1 != '\0') {
          free(pvVar13);
          if (param_4 != '\0') {
            *(undefined1 *)(param_1 + 4) = 1;
          }
          goto LAB_00105ba4;
        }
        free(pvVar13);
      }
    }
  }
  else {
    uVar17 = 0x13;
LAB_001058c4:
    zip_error_set(param_5,uVar17,0);
  }
LAB_00105b50:
  if (param_3 != 0) {
    return 0xffffffffffffffff;
  }
LAB_00105b54:
  FUN_00104024(lVar16);
  return 0xffffffffffffffff;
}

