// 功能：功能未能确认；可见对 __throw_insufficient_space、__concat_size_t 的调用。
// rea decompile_all
// name: __gnu_cxx::__snprintf_lite
// address: 0x1081990
// body: available
// range: 0x1081990-0x1081b27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* __gnu_cxx::__snprintf_lite(char*, unsigned long, char const*, std::__va_list) */

long __gnu_cxx::__snprintf_lite(char *param_1,long param_2,char *param_3,undefined8 *param_4)

{
  char *pcVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  ulong *puVar5;
  char *pcVar6;
  ulong *puVar7;
  char *pcVar9;
  char *pcVar8;
  ulong *puVar10;
  int iVar11;
  long lVar12;
  
  pcVar1 = param_1 + param_2 + -1;
  puVar10 = (ulong *)*param_4;
  lVar12 = param_4[1];
  iVar11 = *(int *)(param_4 + 3);
  pcVar8 = param_1;
LAB_010819d8:
  do {
    cVar3 = *param_3;
    while( true ) {
      if (cVar3 == '\0') {
        *pcVar8 = '\0';
        return (long)pcVar8 - (long)param_1;
      }
      puVar5 = puVar10;
      if (pcVar8 < pcVar1) break;
LAB_01081ac0:
      while( true ) {
        __throw_insufficient_space(param_1,pcVar8);
LAB_01081acc:
        iVar4 = iVar11 + 8;
        if (iVar4 < 1) {
          puVar10 = (ulong *)(lVar12 + iVar11);
          puVar7 = puVar5;
          iVar11 = iVar4;
        }
        else {
          puVar10 = puVar5;
          puVar7 = (ulong *)((long)puVar5 + 0xfU & 0xfffffffffffffff8);
          iVar11 = iVar4;
        }
LAB_01081a28:
        pcVar6 = (char *)*puVar10;
        cVar3 = *pcVar6;
        pcVar9 = pcVar8;
        if (cVar3 == '\0') break;
        do {
          pcVar8 = pcVar9 + 1;
          *pcVar9 = cVar3;
          pcVar6 = pcVar6 + 1;
          cVar3 = *pcVar6;
          if (cVar3 == '\0') goto LAB_01081a4c;
          pcVar9 = pcVar8;
        } while (pcVar8 != pcVar1);
      }
LAB_01081a4c:
      param_3 = param_3 + 2;
      cVar3 = *param_3;
      puVar10 = puVar7;
    }
    if (cVar3 != '%') {
LAB_010819cc:
      *pcVar8 = cVar3;
      param_3 = param_3 + 1;
      pcVar8 = pcVar8 + 1;
      goto LAB_010819d8;
    }
    cVar2 = param_3[1];
    if (cVar2 == 's') {
      if (iVar11 < 0) goto LAB_01081acc;
      puVar7 = (ulong *)((long)puVar10 + 0xfU & 0xfffffffffffffff8);
      goto LAB_01081a28;
    }
    if (cVar2 != 'z') {
      param_3 = param_3 + (cVar2 == '%');
      goto LAB_010819cc;
    }
    if (param_3[2] != 'u') goto LAB_010819cc;
    if (iVar11 < 0) {
      iVar4 = iVar11 + 8;
      if (iVar4 < 1) {
        puVar5 = (ulong *)(lVar12 + iVar11);
        iVar11 = iVar4;
      }
      else {
        puVar10 = (ulong *)((long)puVar10 + 0xfU & 0xfffffffffffffff8);
        iVar11 = iVar4;
      }
    }
    else {
      puVar10 = (ulong *)((long)puVar10 + 0xfU & 0xfffffffffffffff8);
    }
    iVar4 = __concat_size_t(pcVar8,(long)pcVar1 - (long)pcVar8,*puVar5);
    puVar5 = puVar10;
    if (iVar4 < 1) goto LAB_01081ac0;
    pcVar8 = pcVar8 + iVar4;
    param_3 = param_3 + 3;
  } while( true );
}

