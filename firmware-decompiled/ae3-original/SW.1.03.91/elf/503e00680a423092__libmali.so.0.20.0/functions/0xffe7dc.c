// 功能：功能未能确认；可见对 memcmp、std::string::swap 的调用。
// rea decompile_all
// name: FUN_00ffe7dc
// address: 0xffe7dc
// body: available
// range: 0xffe7dc-0xffe9bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00ffe9ac) */

void FUN_00ffe7dc(ulong *param_1,ulong *param_2)

{
  size_t __n;
  int iVar1;
  char cVar2;
  bool bVar3;
  uint uVar4;
  ulong uVar5;
  int *piVar6;
  string *this;
  ulong uVar7;
  ulong *puVar8;
  ulong *puVar9;
  long lVar10;
  ulong uVar11;
  ulong local_8;
  
  if ((param_1 != param_2) && (puVar8 = param_1 + 3, param_2 != puVar8)) {
    puVar9 = param_1 + 6;
    do {
      bVar3 = *param_1 <= *puVar8;
      if ((*puVar8 == *param_1) && (bVar3 = param_1[1] <= puVar8[1], puVar8[1] == param_1[1])) {
        uVar11 = *(ulong *)((long)param_1[2] + -0x18);
        uVar7 = *(ulong *)((long)puVar8[2] + -0x18);
        __n = uVar11;
        if (uVar7 < uVar11) {
          __n = uVar7;
        }
        uVar4 = memcmp((void *)puVar8[2],(void *)param_1[2],__n);
        uVar5 = (ulong)uVar4;
        if (uVar4 != 0) {
LAB_00ffe9a4:
          uVar4 = (uint)(uVar5 >> 0x1f) & 1;
          goto LAB_00ffe840;
        }
        uVar5 = uVar7 - uVar11;
        if (0x7fffffff < (long)uVar5) goto LAB_00ffe954;
        if (-0x80000001 < (long)uVar5) goto LAB_00ffe9a4;
LAB_00ffe848:
        local_8 = puVar8[2];
        lVar10 = ((long)puVar8 - (long)param_1 >> 3) * -0x5555555555555555;
        uVar7 = *puVar8;
        uVar11 = puVar8[1];
        puVar8[2] = (ulong)&DAT_0140e830;
        this = (string *)(puVar8 + 2);
        if (0 < lVar10) {
          do {
            *(undefined8 *)(this + -0x10) = *(undefined8 *)(this + -0x28);
            *(undefined8 *)(this + -8) = *(undefined8 *)(this + -0x20);
            std::string::swap(this,this + -0x18);
            lVar10 = lVar10 + -1;
            this = this + -0x18;
          } while (lVar10 != 0);
        }
        *param_1 = uVar7;
        param_1[1] = uVar11;
        std::string::swap((string *)(param_1 + 2),(string *)&local_8);
        if ((allocator *)(local_8 - 0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage)
        {
          piVar6 = (int *)(local_8 - 8);
          do {
            iVar1 = *piVar6;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
            if (bVar3) {
              *piVar6 = iVar1 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (iVar1 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_8 - 0x18));
          }
        }
      }
      else {
        uVar4 = (uint)!bVar3;
LAB_00ffe840:
        if (uVar4 != 0) goto LAB_00ffe848;
LAB_00ffe954:
        FUN_00ffe674(puVar8);
      }
      bVar3 = param_2 != puVar9;
      puVar8 = puVar8 + 3;
      puVar9 = puVar9 + 3;
    } while (bVar3);
  }
  return;
}

