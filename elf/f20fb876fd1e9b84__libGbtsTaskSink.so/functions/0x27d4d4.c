// 功能：功能未能确认；可见对 memcmp、CsrPmemAlloc 的调用。
// rea decompile_all
// name: FUN_0027d4d4
// address: 0x27d4d4
// body: available
// range: 0x27d4d4-0x27db0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0027d4d4(long param_1)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  ulong uVar4;
  byte *__dest;
  ushort **ppuVar5;
  byte *pbVar6;
  void *__dest_00;
  uint uVar7;
  uint uVar8;
  uint uVar10;
  uint uVar9;
  uint uVar11;
  uint uVar12;
  long lVar13;
  uint uVar14;
  uint uVar15;
  char *local_78;
  long local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  uVar11 = *(uint *)(param_1 + 0x84);
  uVar12 = 0;
LAB_0027d524:
  uVar7 = 0;
  bVar2 = false;
  if (uVar11 == 0) {
    return;
  }
  do {
    uVar4 = (ulong)uVar7;
    if (bVar2) {
      if (uVar4 + 2 < (ulong)uVar11) {
        lVar13 = *(long *)(param_1 + 0x78);
        bVar2 = true;
        iVar3 = memcmp((void *)(lVar13 + uVar4),&DAT_005a8470,2);
        if (iVar3 == 0) break;
      }
      else {
        bVar2 = true;
      }
    }
    else {
      uVar12 = uVar7;
      if ((uVar4 + 5 < (ulong)uVar11) &&
         (iVar3 = memcmp((void *)(*(long *)(param_1 + 0x78) + uVar4),"<msg ",5), iVar3 == 0)) {
        bVar2 = true;
        uVar7 = uVar7 + 5;
      }
    }
    uVar7 = uVar7 + 1;
    if (uVar11 <= uVar7) {
      return;
    }
  } while( true );
  uVar7 = uVar7 + 2;
  uVar11 = uVar7 - uVar12;
  __dest = (byte *)CsrPmemAlloc(uVar11 + 1);
  strncpy((char *)__dest,(char *)(lVar13 + (ulong)uVar12),(ulong)uVar11);
  __dest[uVar11] = 0;
  local_78 = (char *)0x0;
  local_70 = 0;
  local_68 = 0;
  local_60 = 0;
  local_58 = 0;
  local_50 = 0;
  local_48 = 0;
  local_40 = 0;
  local_38 = 0;
  local_30 = 0;
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  if ((uVar11 & 0xffff) == 0) {
    *__dest = 0;
  }
  else {
    ppuVar5 = __ctype_b_loc();
    uVar14 = 0;
    pbVar6 = __dest;
    do {
      if (((*ppuVar5)[*pbVar6] >> 0xd & 1) == 0) {
        *pbVar6 = 0;
        uVar8 = uVar11 & 0xffff;
        if (uVar14 < uVar8) goto LAB_0027d6d0;
        goto joined_r0x0027da5c;
      }
      uVar14 = uVar14 + 1;
      pbVar6 = pbVar6 + 1;
    } while (uVar14 != (uVar11 & 0xffff));
    __dest[(ushort)uVar14] = 0;
  }
  goto joined_r0x0027da5c;
LAB_0027d6d0:
  do {
    uVar15 = uVar14 + 6;
    uVar9 = uVar11 & 0xffff;
    uVar10 = uVar11 & 0xffff;
    if ((uVar15 < uVar8) && (iVar3 = strncmp((char *)(__dest + uVar14),"handle",6), iVar3 == 0)) {
      FUN_0027ca70(__dest + uVar15,uVar9 - uVar15,&local_70);
LAB_0027d6c4:
      uVar14 = uVar15 + 1;
      if (uVar10 <= uVar14) break;
      goto LAB_0027d6d0;
    }
    uVar15 = uVar14 + 7;
    if ((uVar15 < uVar9) && (iVar3 = strncmp((char *)(__dest + uVar14),"subject",7), iVar3 == 0)) {
      FUN_0027ca70(__dest + uVar15,uVar9 - uVar15,&local_68);
      goto LAB_0027d6c4;
    }
    uVar15 = uVar14 + 8;
    if ((uVar15 < uVar9) && (iVar3 = strncmp((char *)(__dest + uVar14),"datetime",8), iVar3 == 0)) {
      FUN_0027ca70(__dest + uVar15,uVar9 - uVar15,&local_60);
      goto LAB_0027d6c4;
    }
    uVar1 = uVar14 + 4;
    if (uVar1 < uVar9) {
      pbVar6 = __dest + uVar14;
      iVar3 = strncmp((char *)pbVar6,"type",4);
      uVar15 = uVar1;
      if (iVar3 == 0) {
        if ((uVar10 <= uVar14 + 5) ||
           (iVar3 = strncmp((char *)pbVar6,"types",5), uVar15 = uVar14, iVar3 != 0)) {
          FUN_0027ca70(__dest + uVar1,uVar10 - uVar1,&local_58);
          uVar15 = uVar1;
        }
      }
      else {
        iVar3 = strncmp((char *)pbVar6,"size",4);
        if ((iVar3 == 0) && (__dest[uVar14 - 1] != 0x5f)) {
          FUN_0027ca70(__dest + uVar1,uVar9 - uVar1,&local_78);
        }
        else {
          iVar3 = strncmp((char *)pbVar6,"read",4);
          if (iVar3 == 0) {
            FUN_0027ca70(__dest + uVar1,uVar9 - uVar1,&local_50);
          }
          else {
            iVar3 = strncmp((char *)pbVar6,"sent",4);
            if (iVar3 != 0) goto LAB_0027d744;
            FUN_0027ca70(__dest + uVar1,uVar10 - uVar1,&local_48);
          }
        }
      }
      goto LAB_0027d6c4;
    }
LAB_0027d744:
    uVar15 = uVar14 + 0x15;
    if ((uVar15 < uVar10) &&
       (iVar3 = strncmp((char *)(__dest + uVar14),"attachment_mime_types",0x15), iVar3 == 0)) {
      FUN_0027ca70(__dest + uVar15,uVar10 - uVar15,&local_40);
      goto LAB_0027d6c4;
    }
    uVar15 = uVar14 + 0xf;
    if ((uVar15 < uVar10) &&
       (iVar3 = strncmp((char *)(__dest + uVar14),"conversation_id",0xf), iVar3 == 0)) {
      FUN_0027ca70(__dest + uVar15,uVar10 - uVar15,&local_38);
      goto LAB_0027d6c4;
    }
    uVar15 = uVar14 + 0x11;
    if (uVar15 < uVar10) {
      pbVar6 = __dest + uVar14;
      iVar3 = strncmp((char *)pbVar6,"conversation_name",0x11);
      if (iVar3 == 0) {
        FUN_0027ca70(__dest + uVar15,uVar10 - uVar15,&local_30);
      }
      else {
        if ((uVar14 + 9 < uVar8) && (iVar3 = strncmp((char *)pbVar6,"direction",9), iVar3 == 0))
        goto LAB_0027da08;
        iVar3 = strncmp((char *)pbVar6,"sender_addressing",0x11);
        if (iVar3 != 0) goto LAB_0027d800;
        FUN_0027ca70(__dest + uVar15,uVar10 - uVar15,&local_18);
      }
      goto LAB_0027d6c4;
    }
    if ((uVar14 + 9 < uVar10) &&
       (iVar3 = strncmp((char *)(__dest + uVar14),"direction",9), iVar3 == 0)) {
LAB_0027da08:
      uVar15 = uVar14 + 9;
      FUN_0027ca70(__dest + uVar15,uVar10 - uVar15,&local_28);
      goto LAB_0027d6c4;
    }
LAB_0027d800:
    uVar15 = uVar14 + 0x14;
    if ((uVar15 < uVar9) &&
       (iVar3 = strncmp((char *)(__dest + uVar14),"recipient_addressing",0x14), iVar3 == 0)) {
      FUN_0027ca70(__dest + uVar15,uVar9 - uVar15,&local_8);
      goto LAB_0027d6c4;
    }
    uVar15 = uVar14 + 0xb;
    if ((uVar15 < uVar9) &&
       (iVar3 = strncmp((char *)(__dest + uVar14),"sender_name",0xb), iVar3 == 0)) {
      FUN_0027ca70(__dest + uVar15,uVar9 - uVar15,&local_20);
      goto LAB_0027d6c4;
    }
    uVar1 = uVar14 + 0xe;
    uVar15 = uVar14;
    if ((uVar9 <= uVar1) ||
       (iVar3 = strncmp((char *)(__dest + uVar14),"recipient_name",0xe), iVar3 != 0))
    goto LAB_0027d6c4;
    uVar14 = uVar14 + 0xf;
    FUN_0027ca70(__dest + uVar1,uVar9 - uVar1,&local_10);
  } while (uVar14 < uVar10);
joined_r0x0027da5c:
  if (local_78 == (char *)0x0) {
    local_78 = "0";
  }
  if (local_70 != 0) {
    uVar4 = strtol(local_78,(char **)0x0,10);
    FUN_0027d034(param_1,local_70,uVar4 & 0xffffffff,0,&local_68);
  }
  CsrPmemFree(__dest);
  __dest_00 = (void *)CsrPmemAlloc(*(int *)(param_1 + 0x84) - uVar7);
  memcpy(__dest_00,(void *)(*(long *)(param_1 + 0x78) + (ulong)uVar7),
         (ulong)(*(int *)(param_1 + 0x84) - uVar7));
  CsrPmemFree(*(undefined8 *)(param_1 + 0x78));
  uVar11 = *(int *)(param_1 + 0x84) - uVar7;
  *(void **)(param_1 + 0x78) = __dest_00;
  *(uint *)(param_1 + 0x84) = uVar11;
  *(uint *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) - uVar7;
  goto LAB_0027d524;
}

