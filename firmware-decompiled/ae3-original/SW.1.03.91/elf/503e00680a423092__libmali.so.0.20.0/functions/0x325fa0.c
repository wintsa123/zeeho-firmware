// 功能：功能未能确认；可见执行内存屏障的操作。
// rea decompile_all
// name: FUN_00325fa0
// address: 0x325fa0
// body: available
// range: 0x325fa0-0x3261b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00325fa0(ulong param_1,ulong *param_2)

{
  int *piVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  byte bVar5;
  char cVar6;
  bool bVar7;
  code *pcVar8;
  uint uVar9;
  ulong uVar10;
  undefined8 uVar11;
  ulong *puVar12;
  long lVar13;
  uint uVar14;
  long lVar15;
  long lVar16;
  undefined8 *puVar17;
  
  uVar3 = (uint)param_2[0x51fa];
  if (*(uint *)(param_1 + 0x50) < (uint)param_2[0x51fa]) {
    uVar3 = *(uint *)(param_1 + 0x50);
  }
  uVar10 = param_1;
  if (uVar3 != 0) {
    lVar16 = 0;
    lVar15 = 0;
    uVar14 = 0;
    do {
      uVar10 = *param_2;
      iVar4 = *(int *)(param_1 + 4);
      uVar9 = *(uint *)(param_1 + 8);
      if ((*(long *)(uVar10 + 0x558) == 0) &&
         (uVar10 = (ulong)(uint)param_2[0x51fa], uVar14 < (uint)param_2[0x51fa])) {
        uVar10 = 0;
        if (param_2[0x51fb] + lVar15 != 0) {
          bVar5 = *(byte *)(param_2[0x51fb] + lVar15 + (ulong)(uVar9 + iVar4) * 0x20 + 1);
          uVar10 = (ulong)bVar5;
          if (bVar5 == 0) {
            uVar11 = FUN_00341180(param_2 + 0x90,uVar14);
            pthread_mutex_lock((pthread_mutex_t *)(param_2[0x9d] + 0x18));
            thunk_FUN_00342300(uVar11,iVar4,uVar9,(int)param_2[0x9c]);
            if ((uint)param_2[0x51fa] <= uVar14) {
                    /* WARNING: Does not return */
              pcVar8 = (code *)SoftwareBreakpoint(1000,0x3260f4);
              (*pcVar8)();
            }
            lVar2 = param_2[0x51fb] + lVar15 + (ulong)(uVar9 + iVar4) * 0x20;
            puVar17 = *(undefined8 **)(lVar2 + 8);
            if (puVar17 != (undefined8 *)0x0) {
              switch(iVar4) {
              case 0:
                puVar12 = param_2 + 0x59;
                break;
              case 1:
              case 3:
                puVar12 = param_2 + 0x4d;
                break;
              case 2:
                puVar12 = param_2 + (ulong)uVar9 * 0xc + 0x1d;
                break;
              default:
                    /* WARNING: Does not return */
                pcVar8 = (code *)SoftwareBreakpoint(1000,0x326190);
                (*pcVar8)();
              }
              lVar13 = 0;
              if (uVar14 < (uint)puVar12[10]) {
                lVar13 = puVar12[0xb] + lVar16;
              }
              if ((code *)puVar17[5] == (code *)0x0) {
                FUN_00391e80(puVar17,0,lVar13 + 0x20);
              }
              else {
                (*(code *)puVar17[5])();
              }
              piVar1 = (int *)(puVar17 + 1);
              do {
                iVar4 = *piVar1;
                cVar6 = '\x01';
                bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                if (bVar7) {
                  *piVar1 = iVar4 + -1;
                  cVar6 = ExclusiveMonitorsStatus();
                }
              } while (cVar6 != '\0');
              if (iVar4 + -1 == 0) {
                DataMemoryBarrier(3,3);
                (*(code *)*puVar17)(puVar17);
              }
              *(undefined8 *)(lVar2 + 8) = 0;
            }
            uVar9 = pthread_mutex_unlock((pthread_mutex_t *)(param_2[0x9d] + 0x18));
            uVar10 = (ulong)uVar9;
          }
        }
      }
      uVar14 = uVar14 + 1;
      lVar15 = lVar15 + 0xe0;
      lVar16 = lVar16 + 0x30;
    } while (uVar14 != uVar3);
  }
  return uVar10;
}

