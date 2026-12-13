// 功能：功能未能确认；可见对 builtin_strncpy、strlen 的调用。
// rea decompile_all
// name: FUN_001e68fc
// address: 0x1e68fc
// body: available
// range: 0x1e68fc-0x1e6c17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_001e68fc(long param_1,uint param_2,char *param_3,uint param_4,char *param_5)

{
  long lVar1;
  size_t sVar2;
  char *param0;
  void *pvVar3;
  char *pcVar5;
  char *pcVar4;
  char *pcVar6;
  uint uVar7;
  long lVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  byte *__s;
  uint uVar14;
  char local_c8 [16];
  char local_b8 [24];
  byte local_a0 [160];
  
  builtin_strncpy(local_b8," .o+=*BOX@%&#/^SE",0x12);
  if (param_5 == (char *)0x0) {
    uVar14 = 0;
  }
  else {
    sVar2 = strlen(param_5);
    uVar14 = (uint)sVar2;
  }
  param0 = (char *)(*(code *)gnutls_calloc)(1,uVar14 * 0xb + 0xdc);
  if (param0 == (char *)0x0) {
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","randomart.c","_gnutls_key_fingerprint_randomart",0x5a);
    }
  }
  else {
    __s = local_a0;
    memset(__s,0,0x99);
    iVar12 = 8;
    iVar13 = 4;
    for (lVar8 = 0; (uint)lVar8 < param_2; lVar8 = lVar8 + 1) {
      uVar7 = (uint)*(byte *)(param_1 + lVar8);
      iVar9 = 4;
      do {
        uVar11 = uVar7 & 1;
        if ((uVar7 & 1) == 0) {
          uVar11 = 0xffffffff;
        }
        iVar10 = -1;
        if ((uVar7 & 2) != 0) {
          iVar10 = 1;
        }
        iVar12 = uVar11 + iVar12;
        if (iVar12 < 0) {
          iVar12 = 0;
        }
        iVar13 = iVar10 + iVar13;
        if (iVar13 < 0) {
          iVar13 = 0;
        }
        if (0x10 < iVar12) {
          iVar12 = 0x10;
        }
        if (8 < iVar13) {
          iVar13 = 8;
        }
        lVar1 = (long)iVar13 + (long)iVar12 * 9;
        if (local_a0[lVar1] < 0xe) {
          local_a0[lVar1] = local_a0[lVar1] + 1;
        }
        uVar7 = (int)uVar7 >> 2;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
    }
    local_a0[0x4c] = 0xf;
    local_a0[(long)iVar13 + (long)iVar12 * 9] = 0x10;
    if (param_4 == 0) {
      local_c8[0] = '\0';
    }
    else {
      snprintf(local_c8,0x10," %4u",(ulong)param_4);
    }
    if (uVar14 == 0) {
      snprintf(param0,0x11,"+--[%4s%s]",param_3,local_c8);
    }
    else {
      snprintf(param0,(ulong)(uVar14 + 0x11),"%s+--[%4s%s]",param_5,param_3,local_c8);
    }
    sVar2 = strlen(param0);
    pcVar6 = param0 + sVar2;
    for (uVar7 = (int)sVar2 - 1; uVar7 < uVar14 + 0x11; uVar7 = uVar7 + 1) {
      *pcVar6 = '-';
      pcVar6 = pcVar6 + 1;
    }
    pcVar6[0] = '+';
    pcVar6[1] = '\n';
    pcVar6 = pcVar6 + 2;
    if (uVar14 != 0) {
      pvVar3 = memcpy(pcVar6,param_5,(ulong)uVar14);
      pcVar6 = (char *)((long)pvVar3 + (ulong)uVar14);
    }
    do {
      *pcVar6 = '|';
      lVar8 = 0;
      do {
        lVar1 = lVar8 + 1;
        uVar7 = (uint)__s[lVar8 * 9];
        if (0x10 < __s[lVar8 * 9]) {
          uVar7 = 0x10;
        }
        pcVar6[lVar8 + 1] = local_b8[uVar7];
        lVar8 = lVar1;
      } while (lVar1 != 0x11);
      pcVar6[0x12] = '|';
      pcVar6[0x13] = '\n';
      pcVar6 = pcVar6 + 0x14;
      if (uVar14 != 0) {
        pvVar3 = memcpy(pcVar6,param_5,(ulong)uVar14);
        pcVar6 = (char *)((long)pvVar3 + (ulong)uVar14);
      }
      __s = __s + 1;
    } while (local_a0 + 9 != __s);
    *pcVar6 = '+';
    pcVar5 = pcVar6 + 1;
    do {
      pcVar4 = pcVar5 + 1;
      *pcVar5 = '-';
      pcVar5 = pcVar4;
    } while (pcVar6 + 0x12 != pcVar4);
    pcVar6[0x12] = '+';
  }
  return param0;
}

