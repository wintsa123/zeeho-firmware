// 功能：功能未能确认；可见对 __ctype_b_loc、asn1_find_node 的调用。
// rea decompile_all
// name: FUN_001092ec
// address: 0x1092ec
// body: available
// range: 0x1092ec-0x1096a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bea728d13d740a57d8ebd55187ffb7bc818bb0f5589ada4126cda9400bbdcd17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001092ec(long param_1)

{
  int iVar1;
  ushort **ppuVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  size_t sVar6;
  byte *pbVar7;
  long lVar8;
  char *__s;
  undefined1 auStack_c8 [64];
  char local_88 [136];
  
  if (param_1 == 0) {
    return 2;
  }
  FUN_00108a20(auStack_c8,0x40,param_1);
  iVar1 = 3;
  lVar4 = param_1;
LAB_00109364:
  if (lVar4 != param_1 || iVar1 != 1) {
    if (iVar1 != 1) {
      lVar8 = *(long *)(lVar4 + 0x60);
      if (((*(uint *)(lVar4 + 0x48) & 0xff) == 0xc) && ((*(uint *)(lVar4 + 0x48) >> 0x1c & 1) != 0))
      {
        if (lVar8 == 0) goto LAB_0010950c;
        if (((*(char *)(lVar8 + 0x48) != '\x01') ||
            (pbVar7 = *(byte **)(lVar8 + 0x50), pbVar7 == (byte *)0x0)) ||
           (ppuVar2 = __ctype_b_loc(), ((*ppuVar2)[*pbVar7] >> 0xb & 1) != 0)) goto LAB_00109684;
        FUN_00108a20(local_88,0x81,auStack_c8);
        FUN_0010899c(local_88,0x81,&DAT_0010c1ca);
        FUN_0010899c(local_88,0x81,*(undefined8 *)(lVar8 + 0x50));
        lVar5 = asn1_find_node(param_1,local_88);
        if (lVar5 == 0) {
          return 2;
        }
        if ((*(uint *)(lVar5 + 0x48) & 0xff) != 0xc) {
          return 2;
        }
        if ((*(uint *)(lVar5 + 0x48) >> 0x1c & 1) == 0) {
          return 2;
        }
        lVar3 = *(long *)(lVar8 + 0x68);
        *(long *)(lVar4 + 0x60) = lVar3;
        if (lVar3 != 0) {
          *(long *)(lVar3 + 0x70) = lVar4;
        }
        FUN_00109058(lVar8,0);
        lVar8 = lVar4;
        for (lVar5 = *(long *)(lVar5 + 0x60); lVar5 != 0; lVar5 = *(long *)(lVar5 + 0x68)) {
          if (*(char *)(lVar5 + 0x48) == '\x01') {
            lVar3 = FUN_00109aa4();
            FUN_00108f94(lVar3,lVar5);
            __s = *(char **)(lVar5 + 0x50);
            if (__s != (char *)0x0) {
              sVar6 = strlen(__s);
              if (0 < (int)sVar6) {
                FUN_00108cfc(lVar3,__s,(int)sVar6 + 1);
              }
            }
            if (lVar4 == lVar8) {
              FUN_0010902c(lVar3,*(undefined8 *)(lVar4 + 0x60));
              *(long *)(lVar4 + 0x60) = lVar3;
              lVar8 = lVar3;
              if (lVar3 != 0) {
                *(long *)(lVar3 + 0x70) = lVar4;
              }
            }
            else {
              FUN_0010902c(lVar3,*(undefined8 *)(lVar8 + 0x68));
              FUN_0010902c(lVar8,lVar3);
              lVar8 = lVar3;
            }
          }
        }
        iVar1 = 3;
      }
      else {
        if (lVar8 == 0) goto LAB_0010950c;
LAB_00109684:
        iVar1 = 1;
        if (lVar8 != param_1) {
          iVar1 = 3;
        }
        lVar4 = lVar8;
      }
      goto LAB_00109364;
    }
LAB_0010950c:
    if (lVar4 == param_1) {
      lVar4 = param_1;
    }
    else {
      if ((lVar4 != 0) && (*(long *)(lVar4 + 0x68) != 0)) {
        iVar1 = 2;
        lVar4 = *(long *)(lVar4 + 0x68);
        goto LAB_00109364;
      }
      lVar4 = FUN_001090d4(lVar4);
    }
    iVar1 = 1;
    goto LAB_00109364;
  }
  iVar1 = 3;
  lVar4 = param_1;
  do {
    if (lVar4 == param_1 && iVar1 == 1) {
      return 0;
    }
    if (iVar1 == 1) {
LAB_00109600:
      if (lVar4 == param_1) {
        lVar8 = param_1;
      }
      else {
        if ((lVar4 != 0) && (lVar8 = *(long *)(lVar4 + 0x68), lVar8 != 0)) {
          iVar1 = 2;
          goto LAB_00109674;
        }
        lVar8 = FUN_001090d4(lVar4);
      }
      iVar1 = 1;
    }
    else {
      if (((*(uint *)(lVar4 + 0x48) & 0xff) == 0xc) && ((*(uint *)(lVar4 + 0x48) >> 0xf & 1) != 0))
      {
        lVar8 = *(long *)(lVar4 + 0x60);
        if (lVar8 == 0) goto LAB_00109600;
        if (*(char *)(lVar8 + 0x48) == '\t') {
          FUN_00108a20(local_88,0x81,auStack_c8);
          FUN_0010899c(local_88,0x81,&DAT_0010c1ca);
          FUN_0010899c(local_88,0x81,*(undefined8 *)(lVar8 + 0x50));
          lVar5 = asn1_find_node(param_1,local_88);
          if (((lVar5 == 0) || ((*(uint *)(lVar5 + 0x48) & 0xff) != 0xc)) ||
             ((*(uint *)(lVar5 + 0x48) >> 0x1c & 1) == 0)) {
            return 2;
          }
          lVar5 = *(long *)(lVar5 + 0x60);
          local_88[0] = '\0';
          for (; lVar5 != 0; lVar5 = *(long *)(lVar5 + 0x68)) {
            if (*(char *)(lVar5 + 0x48) == '\x01') {
              if (*(long *)(lVar5 + 0x50) == 0) {
                return 5;
              }
              if (local_88[0] != '\0') {
                FUN_0010899c(local_88,0x81,&DAT_0010c1ca);
              }
              FUN_0010899c(local_88,0x81,*(undefined8 *)(lVar5 + 0x50));
            }
          }
          sVar6 = strlen(local_88);
          if (0 < (int)sVar6) {
            FUN_00108cfc(lVar8,local_88,(int)sVar6 + 1);
          }
          goto LAB_001095f8;
        }
      }
      else {
LAB_001095f8:
        lVar8 = *(long *)(lVar4 + 0x60);
        if (lVar8 == 0) goto LAB_00109600;
      }
      iVar1 = 3;
      if (param_1 == lVar8) {
        iVar1 = 1;
      }
    }
LAB_00109674:
    lVar4 = lVar8;
  } while( true );
}

