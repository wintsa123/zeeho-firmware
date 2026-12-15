// 功能：功能未能确认；可见对 cstrConstruct、parsSkipWhitespace 的调用。
// rea decompile_all
// name: parsAddrWithBits
// address: 0x142dfc
// body: available
// range: 0x142dfc-0x143167 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int parsAddrWithBits(long *param_1,long *param_2,undefined4 *param_3)

{
  byte bVar1;
  long lVar2;
  addrinfo *paVar3;
  long *plVar4;
  int iVar5;
  undefined4 uVar6;
  ushort **ppuVar7;
  void *pvVar8;
  char *pcVar9;
  char *pcVar10;
  byte *pbVar11;
  long lVar12;
  char *local_48;
  addrinfo *local_40;
  long *local_38;
  addrinfo local_30;
  
  local_40 = (addrinfo *)0x0;
  iVar5 = cstrConstruct(&local_38);
  if (iVar5 != 0) {
    return iVar5;
  }
  parsSkipWhitespace(param_1);
  pbVar11 = (byte *)(*(long *)*param_1 + (long)(int)param_1[1]);
  while (plVar4 = local_38, (int)param_1[1] < (int)*(undefined8 *)(*param_1 + 0x10)) {
    bVar1 = *pbVar11;
    if (((bVar1 == 0x2f) || (bVar1 == 0x2c)) ||
       (ppuVar7 = __ctype_b_loc(), ((*ppuVar7)[bVar1] >> 0xd & 1) != 0)) break;
    iVar5 = cstrAppendChar(plVar4,(ulong)bVar1);
    if (iVar5 != 0) {
      rsCStrDestruct(&local_38);
      return iVar5;
    }
    pbVar11 = pbVar11 + 1;
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  if (plVar4[2] != 0) {
    *(undefined1 *)(*plVar4 + plVar4[2]) = 0;
  }
  iVar5 = cstrConvSzStrAndDestruct(&local_38,&local_48,0);
  if (iVar5 != 0) {
    return iVar5;
  }
  pvVar8 = calloc(1,0x10);
  pcVar10 = local_48;
  *param_2 = (long)pvVar8;
  if (pvVar8 == (void *)0x0) {
    return -6;
  }
  if (*local_48 == '[') {
    pcVar9 = strchr(local_48,0x5d);
    if (pcVar9 == (char *)0x0) {
      free(pcVar10);
      free((void *)*param_2);
      return -0xbbf;
    }
    *pcVar9 = '\0';
    local_30.ai_socktype = 0;
    local_30.ai_protocol = 0;
    local_30.ai_addrlen = 0;
    local_30._20_4_ = 0;
    local_30.ai_flags = 4;
    local_30.ai_family = 10;
    local_30.ai_addr = (sockaddr *)0x0;
    local_30.ai_canonname = (char *)0x0;
    local_30.ai_next = (addrinfo *)0x0;
    iVar5 = getaddrinfo(local_48 + 1,(char *)0x0,&local_30,&local_40);
    paVar3 = local_40;
    if (iVar5 == -2) {
      *(byte *)*param_2 = *(byte *)*param_2 | 3;
      lVar12 = *param_2;
      pcVar10 = strdup(local_48 + 1);
      *(char **)(lVar12 + 8) = pcVar10;
    }
    else {
      if (iVar5 != 0) {
LAB_001430ec:
        free(local_48);
        free((void *)*param_2);
        return -3000;
      }
      lVar12 = *param_2;
      pvVar8 = malloc((ulong)local_40->ai_addrlen);
      *(void **)(lVar12 + 8) = pvVar8;
      memcpy(*(void **)(*param_2 + 8),paVar3->ai_addr,(ulong)paVar3->ai_addrlen);
      freeaddrinfo(local_40);
    }
    if (*pbVar11 != 0x2f) {
      uVar6 = 0x80;
LAB_00143044:
      *param_3 = uVar6;
      goto LAB_00143114;
    }
  }
  else {
    local_30.ai_socktype = 0;
    local_30.ai_protocol = 0;
    local_30.ai_addrlen = 0;
    local_30._20_4_ = 0;
    local_30.ai_addr = (sockaddr *)0x0;
    local_30.ai_canonname = (char *)0x0;
    local_30.ai_next = (addrinfo *)0x0;
    local_30.ai_flags = 4;
    local_30.ai_family = 2;
    iVar5 = getaddrinfo(local_48,(char *)0x0,&local_30,&local_40);
    paVar3 = local_40;
    if (iVar5 == -2) {
      *(byte *)*param_2 = *(byte *)*param_2 | 1;
      lVar12 = *param_2;
      pcVar10 = strdup(local_48);
      *(char **)(lVar12 + 8) = pcVar10;
    }
    else {
      if (iVar5 != 0) goto LAB_001430ec;
      lVar12 = *param_2;
      pvVar8 = malloc((ulong)local_40->ai_addrlen);
      *(void **)(lVar12 + 8) = pvVar8;
      memcpy(*(void **)(*param_2 + 8),paVar3->ai_addr,(ulong)paVar3->ai_addrlen);
      freeaddrinfo(local_40);
    }
    if (*pbVar11 != 0x2f) {
      uVar6 = 0x20;
      goto LAB_00143044;
    }
  }
  *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  iVar5 = parsInt(param_1,param_3);
  if (iVar5 != 0) {
    free(*(void **)(*param_2 + 8));
    free(*(void **)(*param_2 + 8));
    free(local_48);
    free((void *)*param_2);
    return iVar5;
  }
  pbVar11 = (byte *)(*(long *)*param_1 + (long)(int)param_1[1]);
LAB_00143114:
  free(local_48);
  lVar12 = *param_1;
  while ((lVar2 = param_1[1], (int)lVar2 < (int)*(undefined8 *)(lVar12 + 0x10) &&
         ((bVar1 = *pbVar11, bVar1 == 0x2c ||
          (ppuVar7 = __ctype_b_loc(), ((*ppuVar7)[bVar1] >> 0xd & 1) != 0))))) {
    pbVar11 = pbVar11 + 1;
    *(int *)(param_1 + 1) = (int)lVar2 + 1;
  }
  return 0;
}

