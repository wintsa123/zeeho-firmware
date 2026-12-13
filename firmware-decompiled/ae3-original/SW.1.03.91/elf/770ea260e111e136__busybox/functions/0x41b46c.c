// 功能：功能未能确认；可见对 strrchr、strcmp 的调用。
// rea decompile_all
// name: FUN_0041b46c
// address: 0x41b46c
// body: available
// range: 0x41b46c-0x41b8f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0041b46c(void)

{
  long lVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *__src;
  char *pcVar6;
  undefined8 uVar7;
  char *pcVar8;
  size_t sVar9;
  undefined1 *puVar10;
  void *__dest;
  long lVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  char *local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  char *local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  long local_a0 [20];
  
  do {
    __src = (undefined4 *)FUN_00408b94(0x118);
    *__src = 0xffffffff;
    while( true ) {
      iVar4 = FUN_00481698(_DAT_004be0a8,&local_d0,0x47011a,&DAT_0049ad20);
      pcVar8 = local_d0;
      if (iVar4 == 0) {
        free(__src);
        return (undefined4 *)0x0;
      }
      pcVar6 = strrchr(local_d0,0x3a);
      if (pcVar6 == (char *)0x0) break;
      *pcVar6 = '\0';
      uVar7 = FUN_00408bb4(pcVar8);
      *(undefined8 *)(__src + 2) = uVar7;
      pcVar8 = pcVar6 + 1;
      if ((pcVar6[1] != '\0') || (iVar4 != 1)) goto LAB_0041b558;
      free(_DAT_004be0b0);
      _DAT_004be0b0 = *(void **)(__src + 2);
    }
    uVar7 = FUN_00408bb4(_DAT_004be0b0);
    *(undefined8 *)(__src + 2) = uVar7;
LAB_0041b558:
    uVar7 = FUN_00408bb4(pcVar8);
    *(undefined8 *)(__src + 4) = uVar7;
    if (5 < iVar4) {
      iVar4 = FUN_00407d98("stream",local_c8);
      *(undefined *)(__src + 9) = (&DAT_0049f031)[iVar4 + 1];
      pcVar8 = (char *)FUN_00408bb4(local_c0);
      *(char **)(__src + 6) = pcVar8;
      iVar4 = strcmp(pcVar8,"unix");
      if (iVar4 == 0) {
        *(undefined1 *)((long)__src + 0x25) = 1;
      }
      else {
        *(undefined1 *)((long)__src + 0x25) = 2;
        puVar10 = (undefined1 *)FUN_00407fcc(pcVar8,0x36);
        if (puVar10 != (undefined1 *)0x0) {
          *puVar10 = 0;
          *(undefined1 *)((long)__src + 0x25) = 10;
        }
        lVar11 = FUN_00407d64(pcVar8,&DAT_0049f13f);
        if (lVar11 != 0) {
          FUN_00408420("no support for rpc services");
          goto LAB_0041b56c;
        }
        iVar4 = strcmp(pcVar8,"tcp");
        if (iVar4 == 0) {
          __src[10] = 6;
        }
        iVar4 = strcmp(pcVar8,"udp");
        if (iVar4 == 0) {
          __src[10] = 0x11;
          if (puVar10 == (undefined1 *)0x0) goto LAB_0041b5e0;
LAB_0041b77c:
          *puVar10 = 0x36;
        }
        else if (puVar10 != (undefined1 *)0x0) goto LAB_0041b77c;
        if (__src[10] == 0) goto LAB_0041b56c;
      }
LAB_0041b5e0:
      pcVar8 = local_b8;
      __src[0xc] = _DAT_004be094;
      pcVar6 = strchr(local_b8,0x2e);
      if (pcVar6 != (char *)0x0) {
        *pcVar6 = '\0';
        uVar5 = FUN_0040a420(pcVar6 + 1,0,10);
        __src[0xc] = uVar5;
        if (*DAT_004be030 != 0) goto LAB_0041b56c;
      }
      if ((*pcVar8 == 'n') && (pcVar8[1] == 'o')) {
        pcVar8 = pcVar8 + 2;
        __src[8] = 0;
      }
      else {
        __src[8] = 1;
      }
      iVar4 = strcmp(pcVar8,"wait");
      if (iVar4 == 0) {
        pcVar8 = (char *)FUN_00408bb4(local_b0);
        *(char **)(__src + 0x10) = pcVar8;
        pcVar6 = strchr(pcVar8,0x2e);
        if ((pcVar6 != (char *)0x0) || (pcVar6 = strchr(pcVar8,0x3a), pcVar6 != (char *)0x0)) {
          *pcVar6 = '\0';
          uVar7 = FUN_00408bb4(pcVar6 + 1);
          *(undefined8 *)(__src + 0x12) = uVar7;
        }
        pcVar8 = (char *)FUN_00408bb4(local_a8);
        *(char **)(__src + 0x1a) = pcVar8;
        iVar4 = strcmp(pcVar8,"internal");
        if (iVar4 == 0) {
          pcVar8 = *(char **)(__src + 4);
          sVar9 = strlen(pcVar8);
          if ((sVar9 < 8) && (cVar2 = *(char *)(__src + 9), ((int)cVar2 - 1U & 0xff) < 2)) {
            lVar11 = 0;
            do {
              iVar4 = strncmp(&DAT_00488168 + lVar11 * 0x18,pcVar8,7);
              if (iVar4 == 0) {
                *(undefined **)(__src + 0x14) = &DAT_00488168 + lVar11 * 0x18;
                if (__src[8] == (uint)(cVar2 == 2)) goto LAB_0041b7e4;
                goto LAB_0041b56c;
              }
              lVar11 = lVar11 + 1;
            } while (lVar11 != 5);
            FUN_00408420("unknown internal service %s",pcVar8);
            goto LAB_0041b56c;
          }
        }
LAB_0041b7e4:
        lVar11 = 0;
        do {
          if (local_a0[lVar11] == 0) {
            if ((int)lVar11 == 0) {
              uVar7 = FUN_00408bb4(*(undefined8 *)(__src + 0x1a));
              *(undefined8 *)(__src + 0x1c) = uVar7;
            }
            break;
          }
          uVar7 = FUN_00408bb4();
          lVar1 = lVar11 + 1;
          *(undefined8 *)(__src + lVar11 * 2 + 0x1c) = uVar7;
          lVar11 = lVar1;
        } while (lVar1 != 0x14);
        if (*(char *)(__src + 9) == '\x01') {
          bVar3 = __src[10] == 0x11;
        }
        else {
          if (*(char *)(__src + 9) != '\x02') {
LAB_0041b840:
            while (pcVar8 = strrchr(*(char **)(__src + 2),0x2c), pcVar8 != (char *)0x0) {
              __dest = (void *)FUN_00408b94(0x118);
              memcpy(__dest,__src,0x118);
              uVar7 = FUN_00408bb4(*(undefined8 *)((long)__dest + 0x10));
              *(undefined8 *)((long)__dest + 0x10) = uVar7;
              uVar7 = FUN_00408bb4(*(undefined8 *)((long)__dest + 0x18));
              *(undefined8 *)((long)__dest + 0x18) = uVar7;
              uVar7 = FUN_00408bb4(*(undefined8 *)((long)__dest + 0x40));
              *(undefined8 *)((long)__dest + 0x40) = uVar7;
              uVar7 = FUN_00408bb4(*(undefined8 *)((long)__dest + 0x48));
              *(undefined8 *)((long)__dest + 0x48) = uVar7;
              uVar7 = FUN_00408bb4(*(undefined8 *)((long)__dest + 0x68));
              *(undefined8 *)((long)__dest + 0x68) = uVar7;
              puVar12 = (undefined8 *)((long)__dest + 0x70);
              do {
                uVar7 = FUN_00408bb4(*puVar12);
                puVar13 = puVar12 + 1;
                *puVar12 = uVar7;
                puVar12 = puVar13;
              } while (puVar13 != (undefined8 *)((long)__dest + 0x118));
              *pcVar8 = '\0';
              uVar7 = FUN_00408bb4(pcVar8 + 1);
              *(undefined8 *)((long)__dest + 8) = uVar7;
              *(undefined8 *)((long)__dest + 0x58) = *(undefined8 *)(__src + 0x16);
              *(void **)(__src + 0x16) = __dest;
            }
            return __src;
          }
          bVar3 = __src[10] == 6;
        }
        if (!bVar3) goto LAB_0041b840;
      }
    }
LAB_0041b56c:
    FUN_00408420("parse error on line %u, line is ignored",*(undefined4 *)(_DAT_004be0a8 + 0x30));
    FUN_0041ab40(__src);
    free(__src);
  } while( true );
}

