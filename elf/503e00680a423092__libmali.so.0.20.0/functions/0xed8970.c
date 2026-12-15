// 功能：功能未能确认；可见对 memchr、strncmp 的调用。
// rea decompile_all
// name: FUN_00ed8970
// address: 0xed8970
// body: available
// range: 0xed8970-0xed8c77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00ed8970(undefined8 *param_1,long param_2,char *param_3,ulong param_4)

{
  ulong uVar1;
  char cVar2;
  int iVar3;
  void *pvVar4;
  long lVar5;
  char *pcVar6;
  undefined8 *puVar7;
  size_t sVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  undefined8 *local_28;
  
  lVar5 = param_2 * 8;
  local_28 = param_1;
  if (param_4 < 5) {
    puVar10 = param_1;
LAB_00ed8ae4:
    if (lVar5 < 8) goto LAB_00ed8a7c;
  }
  else {
    if (7 < lVar5) {
      puVar7 = param_1 + param_2;
      uVar11 = 4;
      local_28 = param_1;
LAB_00ed89c0:
      uVar1 = uVar11 + 1;
      uVar13 = param_4;
      if ((uVar1 < param_4) &&
         (pvVar4 = memchr(param_3 + uVar1,0x2e,param_4 - uVar1), pvVar4 != (void *)0x0)) {
        uVar13 = (long)pvVar4 - (long)param_3;
        if ((long)pvVar4 - (long)param_3 == 0xffffffffffffffff) {
          uVar13 = param_4;
        }
      }
      lVar5 = (long)puVar7 - (long)local_28 >> 3;
      if (0 < lVar5) {
        sVar8 = uVar13 - uVar11;
        pcVar6 = param_3 + uVar11;
        puVar9 = local_28;
        do {
          lVar14 = lVar5 >> 1;
          lVar12 = puVar9[lVar14];
          iVar3 = strncmp((char *)(lVar12 + uVar11),pcVar6,sVar8);
          if (iVar3 < 0) {
            puVar9 = puVar9 + lVar14 + 1;
            lVar14 = (lVar5 - lVar14) + -1;
          }
          else {
            iVar3 = strncmp(pcVar6,(char *)(lVar12 + uVar11),sVar8);
            if (-1 < iVar3) goto LAB_00ed8b34;
          }
          lVar5 = lVar14;
          if (lVar5 < 1) break;
        } while( true );
      }
    }
LAB_00ed8a7c:
    puVar10 = local_28;
  }
  if (puVar10 == param_1 + param_2) {
    return 0xffffffff;
  }
  pcVar6 = (char *)*puVar10;
  if (pcVar6 == (char *)0x0) {
    if (param_4 == 0) goto LAB_00ed8b08;
    cVar2 = *param_3;
  }
  else {
    sVar8 = strlen(pcVar6);
    if (sVar8 == param_4) {
      if ((param_4 != 0) && (iVar3 = memcmp(param_3,pcVar6,param_4), iVar3 != 0)) {
        return 0xffffffff;
      }
      goto LAB_00ed8b08;
    }
    if (param_4 < sVar8) {
      return 0xffffffff;
    }
    if (sVar8 == 0) {
      cVar2 = *param_3;
    }
    else {
      iVar3 = memcmp(param_3,pcVar6,sVar8);
      if (iVar3 != 0) {
        return 0xffffffff;
      }
      cVar2 = param_3[sVar8];
    }
  }
  if (cVar2 != '.') {
    return 0xffffffff;
  }
LAB_00ed8b08:
  return (ulong)((long)puVar10 - (long)param_1) >> 3 & 0xffffffff;
LAB_00ed8b34:
  puVar10 = puVar9;
  for (lVar12 = lVar14 * 8 >> 3; 0 < lVar12; lVar12 = (lVar12 - lVar15) + -1) {
    while( true ) {
      lVar15 = lVar12 >> 1;
      iVar3 = strncmp((char *)(puVar10[lVar15] + uVar11),pcVar6,sVar8);
      if (iVar3 < 0) break;
      lVar12 = lVar15;
      if (lVar15 == 0) goto LAB_00ed8b74;
    }
    puVar10 = puVar10 + lVar15 + 1;
  }
LAB_00ed8b74:
  puVar7 = puVar9 + lVar14 + 1;
  for (lVar5 = (long)puVar9 + (lVar5 * 8 - (long)puVar7) >> 3; 0 < lVar5;
      lVar5 = (lVar5 - lVar14) + -1) {
    while( true ) {
      lVar14 = lVar5 >> 1;
      iVar3 = strncmp(pcVar6,(char *)(puVar7[lVar14] + uVar11),sVar8);
      if (-1 < iVar3) break;
      lVar5 = lVar14;
      if (lVar14 == 0) goto LAB_00ed8bcc;
    }
    puVar7 = puVar7 + lVar14 + 1;
  }
LAB_00ed8bcc:
  lVar5 = (long)puVar7 - (long)puVar10;
  if (param_4 <= uVar13) goto LAB_00ed8ae4;
  if (lVar5 < 8) goto LAB_00ed8a7c;
  uVar11 = uVar13;
  local_28 = puVar10;
  goto LAB_00ed89c0;
}

