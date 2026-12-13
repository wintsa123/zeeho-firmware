// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80085c5bb8
// address: 0xffffff80085c5bb8
// body: available
// range: 0xffffff80085c5bb8-0xffffff80085c5c6b inclusive
// range: 0xffffff80085c5c70-0xffffff80085c5d83 inclusive
// range: 0xffffff80085c5d88-0xffffff80085c5ddf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80085c5bb8(long param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  int *piVar7;
  long lVar8;
  byte *pbVar9;
  undefined8 uVar10;
  ulong uVar11;
  byte local_8 [8];
  
  FUN_ffffff8008014090();
  lVar6 = (param_2 & 0xff) * 8;
  if ((*(long *)(lVar6 + -0x7ff7524620) != 0) && (*(long *)(lVar6 + -0x7ff7524620) != 0x68)) {
    lVar2 = *(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb4);
    FUN_ffffff8008683c80();
    lVar1 = lVar2 + 8;
    lVar2 = lVar2 + 0x18;
    if ((*(long *)(lVar6 + -0x7ff7524620) != 0) &&
       (lVar6 = *(long *)(lVar6 + -0x7ff7524620) + -0x68, lVar6 != 0)) {
      uVar11 = param_2 & 0xffff;
      uVar10 = *(undefined8 *)(*(long *)(param_1 + 0x20) + 0x498);
      lVar6 = FUN_ffffff80085c38a8(uVar10,lVar6,uVar11,lVar2,lVar1,*(undefined4 *)(param_1 + 0x28));
      if (lVar6 != 0) {
        do {
          while ((int)param_2 == 0x3a) {
            lVar8 = (*(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb2)) -
                    *(long *)(param_1 + 200);
            iVar5 = (int)lVar8;
            if ((*(int *)(param_1 + 0x78) - *(int *)(param_1 + 0x7c)) - iVar5 < 4) {
              if ((param_1 != 0) &&
                 (iVar5 = FUN_ffffff80084ca788(param_1,lVar8,local_8,4), -1 < iVar5)) {
                pbVar9 = local_8;
                goto LAB_ffffff80085c5d18;
              }
              goto LAB_ffffff80085c5cb8;
            }
            pbVar9 = (byte *)(*(long *)(param_1 + 200) + (long)iVar5);
            if (pbVar9 == (byte *)0x0) goto LAB_ffffff80085c5cb8;
LAB_ffffff80085c5d18:
            if ((*(uint *)(lVar6 + (ulong)(*pbVar9 >> 5) * 4 + 0x368) >> (ulong)(*pbVar9 & 0x1f) & 1
                ) == 0) break;
            lVar6 = *(long *)(lVar6 + 0x68);
            if (lVar6 != 0) goto LAB_ffffff80085c5cc0;
LAB_ffffff80085c5d38:
            lVar6 = FUN_ffffff80085c38a8
                              (uVar10,0,uVar11,lVar2,lVar1,*(undefined4 *)(param_1 + 0x28));
            if (lVar6 == 0) goto LAB_ffffff80085c5d5c;
          }
          lVar8 = FUN_ffffff80084ca6c8(param_1,0x2080020);
          if (lVar8 != 0) {
            piVar7 = *(int **)(lVar8 + 0x70);
            if (piVar7 != (int *)0x0) {
              Hint_Prefetch(piVar7,2,0,1);
              do {
                iVar5 = *piVar7;
                cVar3 = '\x01';
                bVar4 = (bool)ExclusiveMonitorPass(piVar7,0x10);
                if (bVar4) {
                  *piVar7 = iVar5 + -1;
                  cVar3 = ExclusiveMonitorsStatus();
                }
              } while (cVar3 != '\0');
              DataMemoryBarrier(2,3);
              if (iVar5 + -1 == 0) {
                FUN_ffffff8008515508();
              }
            }
            *(undefined8 *)(lVar8 + 0x70) = 0;
            FUN_ffffff80085c58a0(lVar6,lVar8);
          }
LAB_ffffff80085c5cb8:
          lVar6 = *(long *)(lVar6 + 0x68);
          if (lVar6 == 0) goto LAB_ffffff80085c5d38;
LAB_ffffff80085c5cc0:
          lVar6 = FUN_ffffff80085c38a8
                            (uVar10,lVar6 + -0x68,uVar11,lVar2,lVar1,*(undefined4 *)(param_1 + 0x28)
                            );
        } while (lVar6 != 0);
LAB_ffffff80085c5d5c:
        FUN_ffffff8008684100(0xffffff8008adb9d8);
        return 1;
      }
    }
    FUN_ffffff8008684100(0xffffff8008adb9d8);
  }
  return 0;
}

