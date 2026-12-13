// 功能：功能未能确认；可见对 __nl_langinfo_l、strlen 的调用。
// rea decompile_all
// name: std::numpunct<char>::_M_initialize_numpunct
// address: 0x104cb70
// body: available
// range: 0x104cb70-0x104cd5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::numpunct<char>::_M_initialize_numpunct(__locale_struct*) */

void __thiscall
std::numpunct<char>::_M_initialize_numpunct(numpunct<char> *this,__locale_struct *param_1)

{
  long lVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined1 *puVar4;
  char *__s;
  size_t sVar5;
  void *pvVar6;
  undefined8 *puVar7;
  long lVar8;
  
  puVar7 = *(undefined8 **)(this + 0x10);
  if (puVar7 == (undefined8 *)0x0) {
    puVar7 = operator_new(0x90);
    *(undefined4 *)(puVar7 + 1) = 0;
    puVar7[2] = 0;
    puVar7[3] = 0;
    *(undefined1 *)(puVar7 + 4) = 0;
    puVar7[5] = 0;
    *puVar7 = &PTR____numpunct_cache_013b1d38;
    puVar7[6] = 0;
    puVar7[7] = 0;
    puVar7[8] = 0;
    *(undefined1 *)(puVar7 + 9) = 0;
    *(undefined1 *)((long)puVar7 + 0x49) = 0;
    *(undefined1 *)(puVar7 + 0x11) = 0;
    *(undefined8 **)(this + 0x10) = puVar7;
  }
  if (param_1 == (__locale_struct *)0x0) {
    *(undefined1 *)(puVar7 + 9) = 0x2e;
    puVar7[3] = 0;
    lVar8 = *(long *)(this + 0x10);
    *(undefined1 *)(puVar7 + 4) = 0;
    puVar7[2] = "";
    *(undefined1 *)(lVar8 + 0x49) = 0x2c;
    puVar3 = __num_base::_S_atoms_out;
    lVar8 = 0;
    do {
      puVar4 = puVar3 + lVar8;
      lVar1 = *(long *)(this + 0x10) + lVar8;
      lVar8 = lVar8 + 1;
      *(undefined1 *)(lVar1 + 0x4a) = *puVar4;
      puVar2 = __num_base::_S_atoms_in;
    } while (lVar8 != 0x24);
    lVar8 = 0;
    do {
      puVar4 = puVar2 + lVar8;
      lVar1 = *(long *)(this + 0x10) + lVar8;
      lVar8 = lVar8 + 1;
      *(undefined1 *)(lVar1 + 0x6e) = *puVar4;
    } while (lVar8 != 0x1a);
  }
  else {
    puVar4 = (undefined1 *)__nl_langinfo_l(0x10000,param_1);
    *(undefined1 *)(puVar7 + 9) = *puVar4;
    lVar8 = *(long *)(this + 0x10);
    puVar4 = (undefined1 *)__nl_langinfo_l(0x10001,param_1);
    *(undefined1 *)(lVar8 + 0x49) = *puVar4;
    lVar8 = *(long *)(this + 0x10);
    if (*(char *)(lVar8 + 0x49) != '\0') {
      __s = (char *)__nl_langinfo_l(0x10002,param_1);
      sVar5 = strlen(__s);
      if (sVar5 == 0) {
        lVar8 = *(long *)(this + 0x10);
        *(undefined1 *)(lVar8 + 0x20) = 0;
        *(char **)(lVar8 + 0x10) = "";
        *(undefined8 *)(lVar8 + 0x18) = 0;
      }
      else {
                    /* try { // try from 0104ccec to 0104ccef has its CatchHandler @ 0104cd60 */
        pvVar6 = operator_new__(sVar5 + 1);
        pvVar6 = memcpy(pvVar6,__s,sVar5 + 1);
        lVar8 = *(long *)(this + 0x10);
        *(void **)(lVar8 + 0x10) = pvVar6;
        *(size_t *)(lVar8 + 0x18) = sVar5;
      }
      goto LAB_0104cbec;
    }
    *(undefined1 *)(lVar8 + 0x49) = 0x2c;
    *(undefined8 *)(lVar8 + 0x18) = 0;
    *(undefined1 *)(lVar8 + 0x20) = 0;
    *(char **)(lVar8 + 0x10) = "";
  }
  lVar8 = *(long *)(this + 0x10);
LAB_0104cbec:
  *(undefined1 **)(lVar8 + 0x28) = &LAB_011b4e30;
  *(undefined8 *)(lVar8 + 0x30) = 4;
  *(char **)(lVar8 + 0x38) = "false";
  *(undefined8 *)(lVar8 + 0x40) = 5;
  return;
}

