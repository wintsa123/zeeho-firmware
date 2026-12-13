// 功能：功能未能确认；可见对 Socket_readLine、Str_chomp 的调用。
// rea decompile_all
// name: FUN_00435958
// address: 0x435958
// body: available
// range: 0x435958-0x435df3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00435958(undefined8 param_1)

{
  char cVar1;
  int iVar2;
  long lVar3;
  size_t sVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  char *pcVar7;
  long lVar8;
  undefined8 *puVar9;
  char *pcVar10;
  long lVar11;
  long *plVar12;
  long *plVar13;
  int iVar14;
  undefined1 auStack_e00 [256];
  undefined1 auStack_d00 [256];
  char acStack_c00 [1024];
  char acStack_800 [1024];
  int local_400 [256];
  
  lVar3 = Socket_readLine(param_1,acStack_c00,0x400);
  if (lVar3 == 0) {
    pcVar10 = "No request found";
    goto LAB_00435994;
  }
  Str_chomp(acStack_c00);
  iVar2 = sscanf(acStack_c00,"%255s %1023s HTTP/%3[1.0]",auStack_e00,acStack_800,auStack_d00);
  if (iVar2 != 3) {
    pcVar10 = "Cannot parse request";
    goto LAB_00435994;
  }
  sVar4 = strlen(acStack_800);
  if (0x1ff < sVar4) {
    pcVar10 = "[error] URL too long";
    goto LAB_00435994;
  }
  puVar5 = (undefined8 *)Mem_calloc(1,0x48,"create_HttpRequest","src/http/processor.c",0x229);
  puVar5[1] = param_1;
  Util_urlDecode(acStack_800);
  uVar6 = Str_dup(acStack_800);
  *puVar5 = uVar6;
  uVar6 = Str_dup(auStack_e00);
  puVar5[2] = uVar6;
  uVar6 = Str_dup(auStack_d00);
  puVar5[3] = uVar6;
  memset(local_400,0,0x400);
  while (((lVar3 = Socket_readLine(puVar5[1],local_400,0x400), lVar3 != 0 &&
          (iVar2 = Str_isEqual(local_400,"\r\n"), iVar2 == 0)) &&
         (iVar2 = Str_isEqual(local_400,"\n"), iVar2 == 0))) {
    pcVar10 = strchr((char *)local_400,0x3a);
    if (pcVar10 != (char *)0x0) {
      puVar9 = (undefined8 *)Mem_calloc(1,0x18,"create_headers","src/http/processor.c",0x254);
      *pcVar10 = '\0';
      pcVar10 = pcVar10 + 1;
      Str_trim(local_400);
      Str_trim(pcVar10);
      Str_chomp(pcVar10);
      uVar6 = Str_dup(local_400);
      *puVar9 = uVar6;
      uVar6 = Str_dup(pcVar10);
      puVar9[1] = uVar6;
      puVar9[2] = puVar5[6];
      puVar5[6] = puVar9;
    }
  }
  if ((puVar5[2] != 0) && (iVar2 = Str_isEqual(puVar5[2],&DAT_0048a0f4), iVar2 != 0)) {
    pcVar10 = (char *)get_header(puVar5,"Content-Length");
    if (((pcVar10 != (char *)0x0) && (iVar2 = sscanf(pcVar10,"%d",local_400), iVar2 == 1)) &&
       ((-1 < local_400[0] && (local_400[0] <= DAT_004a2bac)))) {
      if (local_400[0] == 0) {
        return puVar5;
      }
      pcVar10 = (char *)Mem_calloc(1,(long)(DAT_004a2bac + 1),"create_parameters",
                                   "src/http/processor.c",0x26e);
      iVar2 = Socket_read(puVar5[1],pcVar10,local_400[0]);
      if (iVar2 == local_400[0]) goto LAB_00435ae4;
      Mem_free(pcVar10,"create_parameters","src/http/processor.c",0x271);
    }
    FUN_00434e50(puVar5);
    pcVar10 = "Cannot parse Request parameters";
LAB_00435994:
    FUN_00435884(param_1,400,pcVar10);
    return (undefined8 *)0x0;
  }
  if (puVar5[2] == 0) {
    return puVar5;
  }
  iVar2 = Str_isEqual(puVar5[2],"GET");
  if (iVar2 == 0) {
    return puVar5;
  }
  pcVar10 = strchr((char *)*puVar5,0x3f);
  if (pcVar10 == (char *)0x0) {
    return puVar5;
  }
  *pcVar10 = '\0';
  pcVar10 = (char *)Str_dup(pcVar10 + 1);
LAB_00435ae4:
  if (pcVar10 == (char *)0x0) {
    return puVar5;
  }
  if (*pcVar10 != '\0') {
    pcVar7 = strchr(pcVar10,0x2f);
    if (pcVar7 != (char *)0x0) {
      *pcVar7 = '\0';
      uVar6 = Str_dup(pcVar7 + 1);
      puVar5[4] = uVar6;
    }
    iVar2 = 0;
    plVar12 = (long *)0x0;
    lVar3 = 0;
LAB_00435b28:
    do {
      lVar8 = (long)iVar2;
      lVar11 = lVar8;
      do {
        pcVar7 = pcVar10 + lVar11;
        iVar14 = (int)lVar11;
        plVar13 = plVar12;
        if (*pcVar7 == '\0') {
          if (lVar3 != 0) {
            Mem_free(lVar3,"parse_parameters","src/http/processor.c",0x380);
          }
          goto LAB_00435b58;
        }
        if (pcVar10[lVar11 + 1] == '=') {
          iVar14 = iVar14 + 1;
          lVar3 = Str_ndup(pcVar10 + lVar8,(long)(iVar14 - iVar2));
          iVar2 = iVar14;
          goto LAB_00435b28;
        }
        lVar11 = lVar11 + 1;
      } while (*pcVar7 != '=');
      lVar11 = (long)iVar14;
      do {
        cVar1 = pcVar10[lVar11];
        iVar14 = (int)lVar11;
        lVar11 = lVar11 + 1;
      } while (cVar1 != '&' && cVar1 != '\0');
      if (cVar1 == '&') {
        uVar6 = Str_ndup(pcVar10 + lVar8 + 1,(long)((iVar14 - iVar2) + -1));
        iVar2 = iVar14 + 1;
      }
      else {
        uVar6 = Str_ndup(pcVar10 + lVar8 + 1,(long)(iVar14 - iVar2));
        iVar2 = iVar14;
      }
      if (lVar3 == 0) goto code_r0x00435d9c;
      plVar13 = (long *)Mem_calloc(1,0x18,"parse_parameters","src/http/processor.c",0x377);
      *plVar13 = lVar3;
      lVar3 = 0;
      lVar11 = Util_urlDecode(uVar6);
      plVar13[1] = lVar11;
      plVar13[2] = (long)plVar12;
      plVar12 = plVar13;
    } while( true );
  }
LAB_00435b5c:
  Mem_free(pcVar10,"create_parameters","src/http/processor.c",0x285);
  return puVar5;
code_r0x00435d9c:
  Mem_free(0,"parse_parameters","src/http/processor.c",899);
  Mem_free(uVar6,"parse_parameters","src/http/processor.c",900);
  if (plVar12 != (long *)0x0) {
    plVar13 = (long *)0x0;
    FUN_00434dd0(plVar12);
  }
LAB_00435b58:
  puVar5[7] = plVar13;
  goto LAB_00435b5c;
}

