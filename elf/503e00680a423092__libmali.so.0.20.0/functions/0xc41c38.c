// 功能：功能未能确认；可见对 std::string::swap、std::string::string 的调用。
// rea decompile_all
// name: FUN_00c41c38
// address: 0xc41c38
// body: available
// range: 0xc41c38-0xc41e53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00c41e38) */

void FUN_00c41c38(long param_1,long *param_2)

{
  ulong *puVar1;
  string *this;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  bool bVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  int *piVar11;
  long lVar12;
  ulong *puVar13;
  undefined1 auVar14 [16];
  allocator aaStack_10 [8];
  undefined1 *local_8;
  
  if (*(char *)(param_1 + 0x17) < '\0') {
    lVar9 = FUN_00f0bbd4();
    if (*(char *)(param_1 + 0x17) < '\0') {
      auVar14 = FUN_00f0bbd4(param_1);
      iVar7 = (int)((ulong)((auVar14._0_8_ + auVar14._8_8_) - lVar9) >> 4);
    }
    else {
      iVar7 = (int)((ulong)-lVar9 >> 4);
    }
    if (iVar7 != 0) {
      lVar9 = 0;
      do {
        lVar10 = 0;
        if (*(char *)(param_1 + 0x17) < '\0') {
          lVar10 = FUN_00f0bbd4(param_1);
        }
        uVar8 = *(uint *)(param_2 + 1);
        uVar3 = *(uint *)(lVar10 + lVar9 + 8);
        uVar4 = *(uint *)(lVar10 + lVar9 + 0xc);
        lVar12 = param_1 + ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) * -0x18;
        puVar13 = *(ulong **)(lVar10 + lVar9);
        if (*(uint *)((long)param_2 + 0xc) <= uVar8) {
          FUN_00c3edb8(param_2,0);
          uVar8 = *(uint *)(param_2 + 1);
        }
        this = (string *)(*param_2 + (ulong)uVar8 * 0x20);
        if (this != (string *)0x0) {
          puVar1 = puVar13 + 2;
          *(undefined1 **)(*param_2 + (ulong)uVar8 * 0x20) = &DAT_0140e830;
          *(undefined8 *)(this + 8) = 0;
          *(undefined8 *)(this + 0x10) = 0;
          *(undefined8 *)(this + 0x18) = 0;
          if (puVar1 == (ulong *)0x0) {
            local_8 = &DAT_0140e830;
            std::string::swap(this,(string *)&local_8);
          }
          else {
            std::string::string((string *)&local_8,(char *)puVar1,*puVar13,aaStack_10);
            std::string::swap(this,(string *)&local_8);
          }
          if ((allocator *)(local_8 + -0x18) !=
              (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
            piVar11 = (int *)(local_8 + -8);
            do {
              iVar2 = *piVar11;
              cVar5 = '\x01';
              bVar6 = (bool)ExclusiveMonitorPass(piVar11,0x10);
              if (bVar6) {
                *piVar11 = iVar2 + -1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            if (iVar2 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(local_8 + -0x18));
            }
          }
          FUN_00c41958(this + 8,*(undefined8 *)(this + 0x10),lVar12 + (ulong)uVar3 * 0x18,
                       lVar12 + (ulong)uVar4 * 0x18,0);
          uVar8 = *(uint *)(param_2 + 1);
        }
        lVar9 = lVar9 + 0x10;
        *(uint *)(param_2 + 1) = uVar8 + 1;
      } while (lVar9 != ((ulong)(iVar7 - 1) + 1) * 0x10);
    }
  }
  return;
}

