// 功能：功能未能确认；可见对 _gnutls_log、gnutls_hex_decode2 的调用。
// rea decompile_all
// name: FUN_001b70dc
// address: 0x1b70dc
// body: available
// range: 0x1b70dc-0x1b7837 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001b70dc(code *param_1,long param_2,char *param_3,long *param_4)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  undefined1 *__dest;
  ulong uVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  undefined8 uVar11;
  ulong unaff_x19;
  undefined8 *puVar12;
  undefined8 *puVar13;
  char *pcVar14;
  undefined1 *__src;
  ulong unaff_x28;
  long local_a0;
  uint local_98;
  long local_90;
  int local_88;
  undefined1 auStack_80 [128];
  
  if (param_2 == 0 || param_3 == (char *)0x0) {
    iVar5 = -0x32;
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n",&DAT_00215f1e,"crt_set_dn",0xdd);
    }
    goto LAB_001b7144;
  }
  puVar12 = (undefined8 *)0x0;
LAB_001b74bc:
  do {
    if (!(*param_3 != '\0' && *param_3 != '\n')) {
      puVar13 = puVar12;
      goto LAB_001b74e8;
    }
    pcVar10 = param_3;
    if (param_4 != (long *)0x0) {
      *param_4 = (long)param_3;
    }
    while (cVar3 = FUN_0017df04(*pcVar10), cVar3 != '\0') {
      pcVar10 = pcVar10 + 1;
    }
    pcVar14 = pcVar10;
    while ((*pcVar14 != '=' && *pcVar14 != '\0' && (cVar3 = FUN_0017df04(), cVar3 == '\0'))) {
      pcVar14 = pcVar14 + 1;
    }
    uVar7 = (long)pcVar14 - (long)pcVar10;
    unaff_x28 = unaff_x28 & 0xffffffff00000000 | uVar7 & 0xffffffff;
    while( true ) {
      cVar3 = *pcVar14;
      cVar2 = FUN_0017df04(cVar3);
      if (cVar2 == '\0') break;
      pcVar14 = pcVar14 + 1;
    }
    if (cVar3 != '=') {
      if (_gnutls_log_level < 3) goto LAB_001b7214;
      uVar11 = 0x93;
LAB_001b71dc:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n",&DAT_00215f1e,"read_attr_and_val",uVar11);
      if (_gnutls_log_level < 3) goto LAB_001b7214;
      pcVar10 = "crt_set_dn";
      uVar11 = 0xeb;
      goto LAB_001b7340;
    }
    do {
      pcVar14 = pcVar14 + 1;
      cVar3 = *pcVar14;
      cVar2 = FUN_0017df04(cVar3);
    } while (cVar2 != '\0');
    for (param_3 = pcVar14; cVar2 = *param_3, cVar2 != '\0'; param_3 = param_3 + 1) {
      if (cVar2 == ',') {
        if (param_3[-1] != '\\') break;
      }
      else if (cVar2 == '\n') break;
    }
    unaff_x19 = unaff_x19 & 0xffffffff00000000 | (long)param_3 - (long)pcVar14 & 0xffffffffU;
    for (pcVar6 = pcVar14; *pcVar6 != '\0'; pcVar6 = pcVar6 + 1) {
      if ((*pcVar6 == '+') && (pcVar6[-1] != '\\')) {
        if (_gnutls_log_level < 3) goto LAB_001b7214;
        uVar11 = 0xaa;
        goto LAB_001b71dc;
      }
    }
    while( true ) {
      iVar5 = (int)unaff_x19;
      if (iVar5 == 0) goto LAB_001b72b0;
      cVar2 = FUN_0017df04(pcVar14[iVar5 - 1U]);
      if ((cVar2 == '\0') || ((iVar5 != 2 && (pcVar14[iVar5 - 2] == '\\')))) break;
      unaff_x19 = unaff_x19 & 0xffffffff00000000 | (ulong)(iVar5 - 1U);
    }
    if ((int)uVar7 == 0) {
LAB_001b72b0:
      if (2 < _gnutls_log_level) {
        uVar11 = 0xb6;
        goto LAB_001b71dc;
      }
      goto LAB_001b7214;
    }
    while (cVar2 = FUN_0017df04(*param_3), cVar2 != '\0') {
      param_3 = param_3 + 1;
    }
    puVar13 = (undefined8 *)(*(code *)gnutls_malloc)(0x38);
    if (puVar13 == (undefined8 *)0x0) {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n",&DAT_00215f1e,"add_new_elem",199);
      }
      iVar5 = -0x19;
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n",&DAT_00215f1e,"crt_set_dn",0xf5);
      }
      goto LAB_001b7404;
    }
    *puVar13 = pcVar10;
    puVar13[1] = unaff_x28;
    puVar13[2] = pcVar14;
    puVar13[3] = unaff_x19;
    puVar13[4] = param_3;
    *(uint *)(puVar13 + 5) = (uint)(cVar3 == '#');
    puVar13[6] = puVar12;
    cVar3 = *param_3;
    puVar12 = puVar13;
    if (cVar3 == ',' || cVar3 == '\0') {
      if (cVar3 == ',') {
        param_3 = param_3 + 1;
      }
      goto LAB_001b74bc;
    }
  } while (cVar3 == '\n');
  if (2 < _gnutls_log_level) {
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n",&DAT_00215f1e,"crt_set_dn",0xfa);
  }
LAB_001b7214:
  iVar5 = -0x12e;
  goto LAB_001b7404;
LAB_001b74e8:
  if (puVar13 != (undefined8 *)0x0) {
    if (param_4 != (long *)0x0) {
      *param_4 = puVar13[4];
    }
    uVar9 = *(uint *)(puVar13 + 1);
    if ((uVar9 == 0) || (*(int *)(puVar13 + 3) == 0)) {
      if (_gnutls_log_level < 3) goto LAB_001b7214;
      uVar11 = 0x31;
    }
    else {
      __src = (undefined1 *)*puVar13;
      iVar5 = *(int *)(puVar13 + 5);
      cVar3 = FUN_0017de7c(*__src);
      if (cVar3 == '\0') {
        __dest = (undefined1 *)FUN_001802ac(__src,uVar9);
        if (__dest == (undefined1 *)0x0) {
          if (1 < _gnutls_log_level) {
            _gnutls_log(2,"Unknown DN attribute: \'%.*s\'\n",*(undefined4 *)(puVar13 + 1),*puVar13);
          }
          if (2 < _gnutls_log_level) {
            uVar11 = 0x49;
            goto LAB_001b7528;
          }
          goto LAB_001b7214;
        }
LAB_001b7640:
        if (iVar5 == 0) {
          local_98 = *(uint *)(puVar13 + 3);
          local_a0 = (*(code *)gnutls_malloc)(*(uint *)(puVar13 + 3) + 1);
          if (local_a0 == 0) {
            if (2 < _gnutls_log_level) {
              _gnutls_log(3,"ASSERT: %s[%s]:%d\n",&DAT_00215f1e,"dn_attr_crt_set",0x56);
            }
            iVar5 = -0x19;
            goto LAB_001b7404;
          }
          uVar9 = 0;
          for (uVar7 = 0; (uint)uVar7 < local_98; uVar7 = (ulong)((uint)uVar7 + 1)) {
            uVar8 = uVar9 + 1;
            cVar3 = *(char *)(puVar13[2] + (ulong)uVar9);
            if ((uVar8 == *(uint *)(puVar13 + 3)) || (cVar3 != '\\')) {
              *(char *)(local_a0 + uVar7) = cVar3;
            }
            else {
              bVar1 = *(byte *)(puVar13[2] + (ulong)uVar8);
              uVar8 = bVar1 - 0x20 & 0xff;
              if ((0x3c < uVar8) || ((0x100000007800180dU >> ((ulong)uVar8 & 0x3f) & 1) == 0)) {
                if (2 < _gnutls_log_level) {
                  _gnutls_log(3,"ASSERT: %s[%s]:%d\n",&DAT_00215f1e,"dn_attr_crt_set",0x65);
                }
                iVar5 = -0x12e;
                goto LAB_001b7748;
              }
              *(byte *)(local_a0 + uVar7) = bVar1;
              uVar8 = uVar9 + 2;
              local_98 = local_98 - 1;
            }
            uVar9 = uVar8;
          }
          *(undefined1 *)(local_a0 + (ulong)local_98) = 0;
        }
        else {
LAB_001b7648:
          local_90 = puVar13[2] + 1;
          local_88 = *(int *)(puVar13 + 3) + -1;
          iVar4 = gnutls_hex_decode2(&local_90,&local_a0);
          if (iVar4 < 0) {
            if (2 < _gnutls_log_level) {
              uVar11 = 0x51;
              goto LAB_001b7528;
            }
            goto LAB_001b7214;
          }
        }
        iVar5 = (*param_1)(param_2,__dest,iVar5,local_a0,local_98);
        if (iVar5 < 0) {
          if (2 < _gnutls_log_level) {
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n",&DAT_00215f1e,"dn_attr_crt_set",0x71);
          }
        }
        else {
          iVar5 = 0;
        }
LAB_001b7748:
        (*(code *)gnutls_free)(local_a0);
        if (iVar5 == 0) goto code_r0x001b7760;
        goto LAB_001b7404;
      }
      if (uVar9 < 0x80) {
        __dest = auStack_80;
        memcpy(__dest,__src,(ulong)uVar9);
        __dest[uVar9] = 0;
        iVar4 = gnutls_x509_dn_oid_known(__dest);
        if (iVar4 != 0) goto LAB_001b7640;
        if (iVar5 != 0) goto LAB_001b7648;
        if (1 < _gnutls_log_level) {
          _gnutls_log(2,"Unknown OID: \'%s\'\n",__dest);
        }
        if (2 < _gnutls_log_level) {
          uVar11 = 0x3e;
          goto LAB_001b7528;
        }
        goto LAB_001b7214;
      }
      if (_gnutls_log_level < 3) goto LAB_001b7214;
      uVar11 = 0x35;
    }
LAB_001b7528:
    pcVar10 = "dn_attr_crt_set";
LAB_001b7340:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n",&DAT_00215f1e,pcVar10,uVar11);
    goto LAB_001b7214;
  }
  goto code_r0x001b74ec;
code_r0x001b7760:
  puVar13 = (undefined8 *)puVar13[6];
  goto LAB_001b74e8;
code_r0x001b74ec:
  iVar5 = 0;
LAB_001b7404:
  while (puVar12 != (undefined8 *)0x0) {
    puVar13 = (undefined8 *)puVar12[6];
    (*(code *)gnutls_free)(puVar12);
    puVar12 = puVar13;
  }
LAB_001b7144:
  return iVar5;
}

