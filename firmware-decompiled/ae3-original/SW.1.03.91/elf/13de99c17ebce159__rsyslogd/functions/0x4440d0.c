// 功能：功能未能确认；可见对 OMSRconstruct、__ctype_b_loc 的调用。
// rea decompile_all
// name: FUN_004440d0
// address: 0x4440d0
// body: available
// range: 0x4440d0-0x4445c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_004440d0(undefined8 *param_1,long *param_2,long *param_3)

{
  byte *pbVar1;
  undefined4 uVar2;
  byte bVar3;
  byte *pbVar4;
  long lVar5;
  int iVar6;
  ushort **ppuVar7;
  void *__dest;
  char *pcVar8;
  undefined8 uVar9;
  size_t __n;
  byte *pbVar10;
  undefined4 uVar11;
  byte *local_10;
  long local_8;
  
  local_8 = 0;
  local_10 = (byte *)*param_1;
  iVar6 = OMSRconstruct(param_3,1);
  if (iVar6 != 0) goto LAB_0044417c;
  if (*local_10 != 0x40) {
    iVar6 = -0x7d1;
    goto LAB_0044417c;
  }
  iVar6 = FUN_00442c1c(&local_8);
  if (iVar6 != 0) goto LAB_0044417c;
  if (local_10[1] == 0x40) {
    local_10 = local_10 + 1;
    iVar6 = FUN_004424ac();
    if (iVar6 != 0) {
      (*DAT_00489610)(0,iVar6,
                      "could not activate network stream modules for TCP (internal error %d) - are modules missing?"
                      ,iVar6);
      goto LAB_0044417c;
    }
    *(undefined4 *)(local_8 + 0x40) = 1;
    local_10 = local_10 + 1;
  }
  else {
    *(undefined4 *)(local_8 + 0x40) = 0;
    local_10 = local_10 + 1;
  }
  uVar11 = 0;
  uVar2 = 0;
  if (*local_10 == 0x28) {
LAB_0044424c:
    do {
      uVar11 = uVar2;
      pbVar10 = local_10;
      if (local_10[1] == 0x7a) {
        local_10 = local_10 + 2;
        ppuVar7 = __ctype_b_loc();
        bVar3 = pbVar10[2];
        if (((*ppuVar7)[bVar3] >> 0xb & 1) == 0) {
          (*DAT_00489610)(0,0xffffffff,
                          "Invalid compression level \'%c\' specified in forwardig action - NOT turning on compression."
                         );
        }
        else {
          local_10 = pbVar10 + 3;
          *(uint *)(local_8 + 0x30) = bVar3 - 0x30;
          *(undefined1 *)(local_8 + 0x68) = 1;
        }
      }
      else {
        if (local_10[1] != 0x6f) {
          local_10 = local_10 + 1;
          (*DAT_00489610)(0,0xffffffff,"Invalid option %c in forwarding action - ignoring.");
          goto LAB_00444314;
        }
        local_10 = local_10 + 2;
        uVar11 = 1;
      }
      for (; bVar3 = *local_10, uVar2 = uVar11, bVar3 != 0x29 && bVar3 != 0; local_10 = local_10 + 1
          ) {
        if (bVar3 == 0x2c) goto LAB_0044424c;
LAB_00444314:
      }
    } while (bVar3 == 0x2c);
    if (bVar3 == 0x29) {
      local_10 = local_10 + 1;
    }
    else {
      (*DAT_00489610)(0,0xffffffff,"Option block not terminated in forwarding action.");
    }
  }
  pbVar10 = local_10;
  if (*local_10 == 0x5b) {
    pbVar10 = local_10 + 1;
    for (local_10 = pbVar10; bVar3 = *local_10, bVar3 != 0x5d && bVar3 != 0; local_10 = local_10 + 1
        ) {
    }
    if (bVar3 == 0x5d) {
      *local_10 = 0;
      local_10 = local_10 + 1;
    }
  }
  else {
    while ((0x3b < *local_10 || ((0xc00000800000001U >> ((ulong)*local_10 & 0x3f) & 1) == 0))) {
      local_10 = local_10 + 1;
    }
  }
  *(undefined8 *)(local_8 + 0x38) = 0;
  *(undefined4 *)(local_8 + 0x60) = uVar11;
  if (*local_10 == 0x3a) {
    *local_10 = 0;
    __n = 0;
    pbVar1 = local_10 + 1;
    local_10 = pbVar1;
    while( true ) {
      pbVar4 = local_10;
      iVar6 = (int)__n + 1;
      bVar3 = *local_10;
      if ((bVar3 == 0) || (ppuVar7 = __ctype_b_loc(), ((*ppuVar7)[bVar3] >> 0xb & 1) == 0)) break;
      local_10 = pbVar4 + 1;
      __n = (size_t)iVar6;
    }
    lVar5 = local_8;
    __dest = malloc((long)iVar6);
    *(void **)(lVar5 + 0x38) = __dest;
    if (__dest == (void *)0x0) {
      (*DAT_00489610)(0,0xffffffff,
                      "Could not get memory to store syslog forwarding port, using default port, results may not be what you intend\n"
                     );
    }
    else {
      memcpy(__dest,pbVar1,__n);
      *(undefined1 *)(*(long *)(lVar5 + 0x38) + __n) = 0;
    }
  }
  lVar5 = local_8;
  if (*(long *)(local_8 + 0x38) == 0) {
    pcVar8 = strdup("514");
    *(char **)(lVar5 + 0x38) = pcVar8;
    if (pcVar8 != (char *)0x0) goto LAB_00444474;
  }
  else {
LAB_00444474:
    while( true ) {
      pbVar1 = local_10;
      bVar3 = *local_10;
      if (((bVar3 == 0x3b || bVar3 == 0) || (bVar3 == 0x23)) ||
         (ppuVar7 = __ctype_b_loc(), ((*ppuVar7)[bVar3] >> 0xd & 1) != 0)) break;
      local_10 = pbVar1 + 1;
    }
    if ((bVar3 == 0x3b || bVar3 == 0x23) ||
       (ppuVar7 = __ctype_b_loc(), lVar5 = local_8, ((*ppuVar7)[bVar3] >> 0xd & 1) != 0)) {
      lVar5 = local_8;
      *pbVar1 = 0;
      pcVar8 = strdup((char *)pbVar10);
      *(char **)(lVar5 + 0x28) = pcVar8;
      if (pcVar8 != (char *)0x0) {
        *local_10 = bVar3;
        goto LAB_004444e8;
      }
    }
    else {
      pcVar8 = strdup((char *)pbVar10);
      *(char **)(lVar5 + 0x28) = pcVar8;
      if (pcVar8 != (char *)0x0) {
LAB_004444e8:
        uVar2 = DAT_0048b73c;
        if (*(int *)(local_8 + 0x40) == 1) {
          uVar2 = DAT_0048b738;
        }
        *(undefined4 *)(local_8 + 0x44) = uVar2;
        *(char *)(local_8 + 0x48) = (char)DAT_0048b740;
        *(undefined4 *)(local_8 + 0x50) = DAT_0048b748;
        *(undefined4 *)(local_8 + 0x4c) = DAT_0048b744;
        *(undefined4 *)(local_8 + 0x54) = DAT_0048b74c;
        uVar9 = FUN_00443838();
        iVar6 = cflineParseTemplateName(&local_10,*param_3,0,0,uVar9);
        if ((iVar6 == 0) && (*(int *)(local_8 + 0x40) == 1)) {
          *(undefined4 *)(local_8 + 100) = _DAT_0048b72c;
          *(undefined4 *)(local_8 + 0x20) = DAT_0048b728;
          if (DAT_0048b750 != 0) {
            *(long *)(local_8 + 0x18) = DAT_0048b750;
            DAT_0048b750 = 0;
          }
        }
        goto LAB_0044417c;
      }
    }
  }
  iVar6 = -6;
LAB_0044417c:
  if ((iVar6 == 0 || iVar6 == -0x88a) || (iVar6 == -0x7d7)) {
    *param_2 = local_8;
    *param_1 = local_10;
  }
  else {
    if (*param_3 != 0) {
      OMSRdestruct();
      *param_3 = 0;
    }
    if (local_8 != 0) {
      FUN_004428e0();
    }
  }
  return iVar6;
}

