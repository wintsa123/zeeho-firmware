// 功能：功能未能确认；可见对 string::_M_replace_aux、strcmp 的调用。
// rea decompile_all
// name: std::locale::name
// address: 0x104b200
// body: available
// range: 0x104b200-0x104b4b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::locale::name() const */

void std::locale::name(void)

{
  undefined *puVar1;
  int iVar2;
  long *in_x0;
  size_t sVar3;
  long lVar4;
  undefined1 *puVar5;
  long lVar6;
  long lVar7;
  string *in_x8;
  char *__s1;
  char *__s2;
  ulong uVar8;
  undefined8 *puVar9;
  char *pcVar10;
  
  puVar9 = *(undefined8 **)(*in_x0 + 0x20);
  *(undefined1 **)in_x8 = &DAT_0140e830;
  pcVar10 = (char *)*puVar9;
  if (pcVar10 == (char *)0x0) {
    string::_M_replace_aux(in_x8,0,string::_Rep::_S_empty_rep_storage,1,'*');
    return;
  }
  if (puVar9[1] != 0) {
    uVar8 = 0;
    __s1 = pcVar10;
    do {
      uVar8 = uVar8 + 1;
      __s2 = (char *)puVar9[uVar8];
      iVar2 = strcmp(__s1,__s2);
      if (iVar2 != 0) {
                    /* try { // try from 0104b27c to 0104b487 has its CatchHandler @ 0104b4b4 */
        string::reserve(in_x8,0x80);
        puVar1 = _S_categories;
        pcVar10 = *(char **)_S_categories;
        sVar3 = strlen(pcVar10);
        string::append(in_x8,pcVar10,sVar3);
        lVar4 = *(long *)in_x8;
        lVar6 = *(long *)(lVar4 + -0x18);
        uVar8 = lVar6 + 1;
        if ((*(ulong *)(lVar4 + -0x10) < uVar8) || (0 < *(int *)(lVar4 + -8))) {
          string::reserve(in_x8,uVar8);
          lVar4 = *(long *)in_x8;
          lVar6 = *(long *)(lVar4 + -0x18);
        }
        *(undefined1 *)(lVar4 + lVar6) = 0x3d;
        puVar5 = *(undefined1 **)in_x8;
        if (puVar5 != &DAT_0140e830) {
          *(undefined4 *)(puVar5 + -8) = 0;
          *(ulong *)(puVar5 + -0x18) = uVar8;
          puVar5[uVar8] = 0;
        }
        pcVar10 = (char *)**(undefined8 **)(*in_x0 + 0x20);
        sVar3 = strlen(pcVar10);
        string::append(in_x8,pcVar10,sVar3);
        lVar4 = 8;
        do {
          lVar6 = *(long *)in_x8;
          lVar7 = *(long *)(lVar6 + -0x18);
          uVar8 = lVar7 + 1;
          if ((*(ulong *)(lVar6 + -0x10) < uVar8) || (0 < *(int *)(lVar6 + -8))) {
            string::reserve(in_x8,uVar8);
            lVar6 = *(long *)in_x8;
            lVar7 = *(long *)(lVar6 + -0x18);
          }
          *(undefined1 *)(lVar6 + lVar7) = 0x3b;
          puVar5 = *(undefined1 **)in_x8;
          if (puVar5 != &DAT_0140e830) {
            *(undefined4 *)(puVar5 + -8) = 0;
            *(ulong *)(puVar5 + -0x18) = uVar8;
            puVar5[uVar8] = 0;
          }
          pcVar10 = *(char **)(puVar1 + lVar4);
          sVar3 = strlen(pcVar10);
          string::append(in_x8,pcVar10,sVar3);
          lVar6 = *(long *)in_x8;
          lVar7 = *(long *)(lVar6 + -0x18);
          uVar8 = lVar7 + 1;
          if ((*(ulong *)(lVar6 + -0x10) < uVar8) || (0 < *(int *)(lVar6 + -8))) {
            string::reserve(in_x8,uVar8);
            lVar6 = *(long *)in_x8;
            lVar7 = *(long *)(lVar6 + -0x18);
          }
          *(undefined1 *)(lVar6 + lVar7) = 0x3d;
          puVar5 = *(undefined1 **)in_x8;
          if (puVar5 != &DAT_0140e830) {
            *(undefined4 *)(puVar5 + -8) = 0;
            *(ulong *)(puVar5 + -0x18) = uVar8;
            puVar5[uVar8] = 0;
          }
          pcVar10 = *(char **)(*(long *)(*in_x0 + 0x20) + lVar4);
          sVar3 = strlen(pcVar10);
          string::append(in_x8,pcVar10,sVar3);
          lVar4 = lVar4 + 8;
        } while (lVar4 != 0x60);
        return;
      }
      __s1 = __s2;
    } while (uVar8 < 0xb);
  }
  sVar3 = strlen(pcVar10);
  string::assign(in_x8,pcVar10,sVar3);
  return;
}

