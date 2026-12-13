// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_ffffff800850f5f8
// address: 0xffffff800850f5f8
// body: available
// range: 0xffffff800850f5f8-0xffffff800850f67b inclusive
// range: 0xffffff800850f680-0xffffff800850f833 inclusive
// range: 0xffffff800850f838-0xffffff800850f847 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800850f5f8(long param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  char cVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  bool bVar7;
  int iVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  long lVar12;
  long lVar13;
  
  FUN_ffffff8008014090();
  lVar12 = *(long *)(param_1 + 0x18);
  switch(*(undefined1 *)(lVar12 + 0x149)) {
  case 0:
  case 2:
  case 4:
  case 5:
  case 6:
  case 10:
  case 0xc:
  case 0x10:
    if ((undefined8 **)DAT_ffffff80089c0a50 != &DAT_ffffff80089c0a50) {
      puVar5 = (undefined8 *)sp_el0;
      puVar11 = DAT_ffffff80089c0a50;
      do {
        lVar13 = puVar11[-2];
        if (*(undefined **)(lVar12 + 0x30) == *(undefined **)(lVar13 + 0x498) ||
            *(undefined **)(lVar13 + 0x498) == &DAT_ffffff8008a6a400) {
          *(int *)(puVar5 + 2) = *(int *)(puVar5 + 2) + 1;
          lVar9 = tpidr_el1;
          piVar1 = (int *)(*(long *)(lVar13 + 0x460) + lVar9);
          do {
            cVar4 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar7) {
              *piVar1 = *piVar1 + 1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          iVar8 = *(int *)(puVar5 + 2);
          *(int *)(puVar5 + 2) = iVar8 + -1;
          if ((iVar8 + -1 == 0) && (((uint)*puVar5 >> 1 & 1) != 0)) {
            FUN_ffffff800867ff68();
          }
          if (*(long *)(param_1 + 0xc0) + 0x7ff8000000U < 0x3eb7ff0000) {
            uVar2 = *(undefined4 *)(param_1 + 0xbc);
            lVar9 = FUN_ffffff80084cc840(uVar2,0x2080020,0,0xffffffff);
            if (lVar9 != 0) {
              *(undefined4 *)(lVar9 + 0x34) = *(undefined4 *)(param_1 + 0x34);
              *(undefined4 *)(lVar9 + 0x38) = *(undefined4 *)(param_1 + 0x38);
              *(undefined8 *)(lVar9 + 0x28) = *(undefined8 *)(param_1 + 0x28);
              *(undefined4 *)(lVar9 + 0x30) = *(undefined4 *)(param_1 + 0x30);
              uVar10 = FUN_ffffff80084cdec8(lVar9,uVar2);
              FUN_ffffff8008270300(uVar10,*(undefined8 *)(param_1 + 200),uVar2);
              goto LAB_ffffff800850f764;
            }
LAB_ffffff800850f82c:
            iVar8 = -0xc;
          }
          else {
            lVar9 = FUN_ffffff80084ca6c8(param_1,0x2080020);
            if (lVar9 == 0) goto LAB_ffffff800850f82c;
LAB_ffffff800850f764:
            *(long *)(lVar9 + 0x20) = lVar13;
            *(ushort *)(lVar9 + 0xb0) = (ushort)*(byte *)(lVar12 + 0x149) << 8;
            uVar2 = *(undefined4 *)(lVar12 + 0x2b4);
            *(short *)(lVar9 + 0xb4) =
                 (short)*(undefined8 *)(lVar9 + 200) - (short)*(undefined8 *)(lVar9 + 0xc0);
            *(byte *)(lVar9 + 0x88) = *(byte *)(lVar9 + 0x88) & 0xf8 | ((byte)uVar2 & 1) + 6;
            iVar8 = FUN_ffffff80084e4330(lVar9);
            if ((0 < iVar8) && (bVar7 = iVar8 != 2, iVar8 = 0, bVar7)) {
              iVar8 = -0x69;
            }
          }
          puVar6 = (undefined8 *)sp_el0;
          *(int *)(puVar6 + 2) = *(int *)(puVar6 + 2) + 1;
          lVar12 = tpidr_el1;
          piVar1 = (int *)(*(long *)(lVar13 + 0x460) + lVar12);
          do {
            cVar4 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar7) {
              *piVar1 = *piVar1 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          iVar3 = *(int *)(puVar6 + 2);
          *(int *)(puVar6 + 2) = iVar3 + -1;
          if ((iVar3 + -1 == 0) && (((uint)*puVar6 >> 1 & 1) != 0)) {
            FUN_ffffff800867ff68();
          }
          if (iVar8 != 0) {
            return;
          }
        }
        puVar11 = (undefined8 *)*puVar11;
        if ((undefined8 **)puVar11 == &DAT_ffffff80089c0a50) {
          return;
        }
        lVar12 = *(long *)(param_1 + 0x18);
      } while( true );
    }
  }
  return;
}

