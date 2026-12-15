// 功能：功能未能确认；可见对 egl_color_buffer_retain、DataMemoryBarrier 的调用。
// rea decompile_all
// name: FUN_0030671c
// address: 0x30671c
// body: available
// range: 0x30671c-0x30691b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0030671c(long param_1)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  undefined8 *puVar5;
  long lVar6;
  uint uVar7;
  long lVar8;
  long *plVar9;
  ulong local_8;
  
  if (*(long *)(param_1 + 0x240) != 0) {
    egl_color_buffer_retain();
    puVar5 = *(undefined8 **)(param_1 + 0x240);
    *(undefined8 *)(param_1 + 0x240) = 0;
    if (puVar5 != (undefined8 *)0x0) {
      piVar1 = (int *)(puVar5 + 1);
      do {
        iVar2 = *piVar1;
        cVar4 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar3) {
          *piVar1 = iVar2 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar2 + -1 == 0) {
        DataMemoryBarrier(3,3);
        (*(code *)*puVar5)();
        return;
      }
    }
    return;
  }
  if (*(long *)(param_1 + 0x1f0) != 0) {
    egl_color_buffer_unlock();
  }
  plVar9 = (long *)(param_1 + 0x140);
  uVar7 = 0;
  if (*(int *)(param_1 + 0x40) != 0) {
    do {
      while( true ) {
        local_8 = egl_color_buffer_get_format(param_1);
        if ((((uint)(local_8 >> 0x17) & 0xf) != 0xc) ||
           (cVar4 = FUN_003973e0(&local_8,uVar7), cVar4 == '\0')) break;
        uVar7 = uVar7 + 1;
        plVar9 = plVar9 + 7;
        if (*(uint *)(param_1 + 0x40) <= uVar7) goto LAB_00306850;
      }
      if (plVar9[-6] != 0) {
        FUN_003a52c0(param_1 + (ulong)uVar7 * 0x38 + 0x110);
      }
      FUN_003a37a0(param_1 + (ulong)uVar7 * 0x38 + 0x130);
      lVar6 = *plVar9;
      if (lVar6 != 0) {
        lVar8 = *(long *)(lVar6 + 0x630);
        FUN_003a35e0(lVar6 + 0x18);
        if (*(long *)(lVar6 + 8) != 0) {
          FUN_003af7e0(*(undefined8 *)(lVar8 + 0xa0),*(long *)(lVar6 + 8),
                       *(undefined8 *)(lVar6 + 0x10));
        }
        FUN_003a4640(lVar6);
      }
      uVar7 = uVar7 + 1;
      plVar9 = plVar9 + 7;
    } while (uVar7 < *(uint *)(param_1 + 0x40));
  }
LAB_00306850:
  FUN_00348280(*(undefined8 *)(param_1 + 0x38));
  FUN_003a4640(*(undefined8 *)(param_1 + 0x38));
  if (*(long *)(param_1 + 0xd8) != 0) {
    FUN_003a52c0(param_1 + 0xd8);
  }
  FUN_003a37a0(param_1 + 0xf8);
  lVar6 = *(long *)(param_1 + 0x108);
  if (lVar6 != 0) {
    lVar8 = *(long *)(lVar6 + 0x630);
    FUN_003a35e0(lVar6 + 0x18);
    if (*(long *)(lVar6 + 8) != 0) {
      FUN_003af7e0(*(undefined8 *)(lVar8 + 0xa0),*(long *)(lVar6 + 8),*(undefined8 *)(lVar6 + 0x10))
      ;
    }
    FUN_003a4640(lVar6);
  }
  if (*(code **)(param_1 + 0x70) != (code *)0x0) {
    (**(code **)(param_1 + 0x70))(param_1);
  }
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x1f8));
  FUN_003a4640(param_1);
  return;
}

