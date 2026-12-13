// 功能：功能未能确认；可见对 OPENSSL_sk_num、OPENSSL_sk_value 的调用。
// rea decompile_all
// name: X509v3_addr_is_canonical
// address: 0x2837ec
// body: available
// range: 0x2837ec-0x283a87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 X509v3_addr_is_canonical(long param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  int *piVar6;
  undefined8 uVar7;
  int iVar8;
  undefined8 uVar9;
  size_t __n;
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [16];
  undefined8 local_20 [4];
  
  if (param_1 == 0) {
    return 1;
  }
  iVar8 = 0;
  while (iVar2 = OPENSSL_sk_num(param_1), iVar8 < iVar2 + -1) {
    local_20[0] = OPENSSL_sk_value(param_1,iVar8);
    local_20[2] = OPENSSL_sk_value(param_1,iVar8 + 1);
    iVar2 = FUN_00282630(local_20,local_20 + 2);
    iVar8 = iVar8 + 1;
    if (-1 < iVar2) {
      return 0;
    }
  }
  iVar8 = 0;
  do {
    iVar2 = OPENSSL_sk_num(param_1);
    if (iVar2 <= iVar8) {
      return 1;
    }
    lVar5 = OPENSSL_sk_value(param_1,iVar8);
    X509v3_addr_get_afi();
    iVar2 = FUN_00282604();
    if (lVar5 == 0) {
      return 0;
    }
    piVar6 = *(int **)(lVar5 + 8);
    if (piVar6 == (int *)0x0) {
      return 0;
    }
    if (*piVar6 != 0) {
      if (*piVar6 != 1) {
        return 0;
      }
      uVar9 = *(undefined8 *)(piVar6 + 2);
      iVar3 = OPENSSL_sk_num(uVar9);
      if (iVar3 == 0) {
        return 0;
      }
      iVar3 = 0;
      while (iVar4 = OPENSSL_sk_num(uVar9), iVar3 < iVar4 + -1) {
        iVar4 = iVar3 + 1;
        piVar6 = (int *)OPENSSL_sk_value(uVar9,iVar3);
        uVar7 = OPENSSL_sk_value(uVar9,iVar4);
        iVar3 = FUN_002829c0(piVar6,auStack_40,auStack_30,iVar2);
        if (iVar3 == 0) {
          return 0;
        }
        iVar3 = FUN_002829c0(uVar7,local_20,local_20 + 2,iVar2);
        if (iVar3 == 0) {
          return 0;
        }
        __n = (size_t)iVar2;
        iVar3 = memcmp(auStack_40,local_20,__n);
        if (-1 < iVar3) {
          return 0;
        }
        iVar3 = memcmp(auStack_40,auStack_30,__n);
        if (0 < iVar3) {
          return 0;
        }
        iVar3 = memcmp(local_20,local_20 + 2,__n);
        if (0 < iVar3) {
          return 0;
        }
        lVar5 = (long)(iVar2 + -1);
        do {
          if ((int)lVar5 < 0) break;
          cVar1 = *(char *)((long)local_20 + lVar5);
          *(char *)((long)local_20 + lVar5) = cVar1 + -1;
          lVar5 = lVar5 + -1;
        } while (cVar1 == '\0');
        iVar3 = memcmp(auStack_30,local_20,__n);
        if (-1 < iVar3) {
          return 0;
        }
        iVar3 = iVar4;
        if ((*piVar6 == 1) && (iVar4 = FUN_00282874(auStack_40,auStack_30,iVar2), -1 < iVar4)) {
          return 0;
        }
      }
      iVar3 = OPENSSL_sk_num(uVar9);
      piVar6 = (int *)OPENSSL_sk_value(uVar9,iVar3 + -1);
      if ((piVar6 != (int *)0x0) && (*piVar6 == 1)) {
        iVar3 = FUN_002829c0(piVar6,auStack_40,auStack_30,iVar2);
        if (iVar3 == 0) {
          return 0;
        }
        iVar3 = memcmp(auStack_40,auStack_30,(long)iVar2);
        if (0 < iVar3) {
          return 0;
        }
        iVar2 = FUN_00282874(auStack_40,auStack_30,iVar2);
        if (-1 < iVar2) {
          return 0;
        }
      }
    }
    iVar8 = iVar8 + 1;
  } while( true );
}

