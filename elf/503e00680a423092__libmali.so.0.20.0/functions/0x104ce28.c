// 功能：功能未能确认；可见对 __nl_langinfo_l、strlen 的调用。
// rea decompile_all
// name: std::numpunct<wchar_t>::_M_initialize_numpunct
// address: 0x104ce28
// body: available
// range: 0x104ce28-0x104cfff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::numpunct<wchar_t>::_M_initialize_numpunct(__locale_struct*) */

void __thiscall
std::numpunct<wchar_t>::_M_initialize_numpunct(numpunct<wchar_t> *this,__locale_struct *param_1)

{
  byte *pbVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
  char *__s;
  size_t sVar6;
  long lVar7;
  undefined8 *puVar8;
  void *pvVar9;
  uint *puVar10;
  long lVar11;
  
  if (*(long *)(this + 0x10) == 0) {
    puVar8 = operator_new(0x150);
    *(undefined4 *)(puVar8 + 1) = 0;
    puVar8[2] = 0;
    puVar8[3] = 0;
    *(undefined1 *)(puVar8 + 4) = 0;
    puVar8[5] = 0;
    *puVar8 = &PTR____numpunct_cache_013b33d0;
    puVar8[6] = 0;
    puVar8[7] = 0;
    puVar8[8] = 0;
    *(undefined4 *)(puVar8 + 9) = 0;
    *(undefined4 *)((long)puVar8 + 0x4c) = 0;
    *(undefined1 *)(puVar8 + 0x29) = 0;
    *(undefined8 **)(this + 0x10) = puVar8;
  }
  if (param_1 == (__locale_struct *)0x0) {
    lVar11 = *(long *)(this + 0x10);
    *(char **)(lVar11 + 0x10) = "";
    lVar7 = 0;
    *(undefined4 *)(lVar11 + 0x48) = 0x2e;
    *(undefined4 *)(lVar11 + 0x4c) = 0x2c;
    *(undefined8 *)(lVar11 + 0x18) = 0;
    *(undefined1 *)(lVar11 + 0x20) = 0;
    puVar3 = __num_base::_S_atoms_out;
    puVar10 = (uint *)(lVar11 + 0x50);
    do {
      pbVar1 = puVar3 + lVar7;
      lVar7 = lVar7 + 1;
      *puVar10 = (uint)*pbVar1;
      puVar2 = __num_base::_S_atoms_in;
      puVar10 = puVar10 + 1;
    } while (lVar7 != 0x24);
    lVar7 = 0;
    puVar10 = (uint *)(lVar11 + 0xe0);
    do {
      pbVar1 = puVar2 + lVar7;
      lVar7 = lVar7 + 1;
      *puVar10 = (uint)*pbVar1;
      puVar10 = puVar10 + 1;
    } while (lVar7 != 0x1a);
  }
  else {
    uVar4 = __nl_langinfo_l(0x10003,param_1);
    *(undefined4 *)(*(long *)(this + 0x10) + 0x48) = uVar4;
    iVar5 = __nl_langinfo_l(0x10004,param_1);
    lVar11 = *(long *)(this + 0x10);
    *(int *)(lVar11 + 0x4c) = iVar5;
    if (iVar5 == 0) {
      *(undefined8 *)(lVar11 + 0x18) = 0;
      *(char **)(lVar11 + 0x10) = "";
      *(undefined1 *)(lVar11 + 0x20) = 0;
      *(undefined4 *)(lVar11 + 0x4c) = 0x2c;
    }
    else {
      __s = (char *)__nl_langinfo_l(0x10002,param_1);
      sVar6 = strlen(__s);
      if (sVar6 == 0) {
        lVar11 = *(long *)(this + 0x10);
        *(undefined1 *)(lVar11 + 0x20) = 0;
        *(char **)(lVar11 + 0x10) = "";
        *(undefined8 *)(lVar11 + 0x18) = 0;
      }
      else {
                    /* try { // try from 0104cfe0 to 0104cfe3 has its CatchHandler @ 0104d000 */
        pvVar9 = operator_new__(sVar6 + 1);
        pvVar9 = memcpy(pvVar9,__s,sVar6 + 1);
        lVar11 = *(long *)(this + 0x10);
        *(void **)(lVar11 + 0x10) = pvVar9;
        *(size_t *)(lVar11 + 0x18) = sVar6;
      }
    }
  }
  *(undefined **)(lVar11 + 0x28) = &DAT_013165c0;
  *(undefined8 *)(lVar11 + 0x30) = 4;
  *(wchar_t **)(lVar11 + 0x38) = L"false";
  *(undefined8 *)(lVar11 + 0x40) = 5;
  return;
}

