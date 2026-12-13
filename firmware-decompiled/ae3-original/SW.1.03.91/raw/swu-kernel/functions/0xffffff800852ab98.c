// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800852ab98
// address: 0xffffff800852ab98
// body: available
// range: 0xffffff800852ab98-0xffffff800852ac3b inclusive
// range: 0xffffff800852ac40-0xffffff800852adc3 inclusive
// range: 0xffffff800852adc8-0xffffff800852ae43 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800852ab98(long param_1,long param_2,undefined4 param_3)

{
  int *piVar1;
  ulong *puVar2;
  char cVar3;
  bool bVar4;
  ulong uVar5;
  ulong uVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  ulong uVar10;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  byte local_2c;
  undefined1 local_2b;
  undefined1 local_2a;
  undefined1 local_29;
  undefined4 local_28;
  undefined8 local_20;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined2 local_8;
  undefined2 local_6;
  
  uVar10 = 0;
  FUN_ffffff8008014090();
  lVar9 = *(long *)(param_1 + 200);
  FUN_ffffff8008683b40(param_2 + 0x88);
  if ((byte)(*(char *)(param_2 + 0x2cf) - 4U) < 2) goto LAB_ffffff800852ac98;
  FUN_ffffff8008086b80();
  uVar10 = *(ulong *)(param_2 + 0x118);
  if ((uVar10 == 0) || (iVar8 = *(int *)(uVar10 + 0x80), iVar8 == 0)) {
LAB_ffffff800852ac7c:
    uVar10 = 0;
    FUN_ffffff8008086d88();
  }
  else {
    piVar1 = (int *)(uVar10 + 0x80);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      iVar7 = *piVar1;
      if (*piVar1 != iVar8) goto LAB_ffffff800852ac30;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = iVar8 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    DataMemoryBarrier(2,3);
    iVar7 = iVar8;
LAB_ffffff800852ac30:
    if (iVar8 != iVar7) {
      do {
        if (iVar7 == 0) goto LAB_ffffff800852ac7c;
        Hint_Prefetch(piVar1,2,0,1);
        do {
          iVar8 = *piVar1;
          if (*piVar1 != iVar7) goto LAB_ffffff800852ac64;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar4) {
            *piVar1 = iVar7 + 1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        DataMemoryBarrier(2,3);
        iVar8 = iVar7;
LAB_ffffff800852ac64:
        bVar4 = iVar8 != iVar7;
        iVar7 = iVar8;
      } while (bVar4);
    }
    FUN_ffffff8008086d88();
    if (*(int *)(param_2 + 0x8c) == 0) {
      local_10 = *(undefined4 *)(lVar9 + 0xc);
      uStack_c = *(undefined4 *)(lVar9 + 0x10);
      if (param_2 == 0) {
        local_2a = 0;
        local_2c = 0;
        local_30 = 0;
        local_38 = 0;
        uStack_14 = 0;
      }
      else {
        local_38 = *(undefined4 *)(param_2 + 0x14);
        local_30 = *(undefined4 *)(param_2 + 0x1c0);
        local_2c = *(byte *)(param_2 + 0x2cc) & 0x1e | (byte)(*(ulong *)(param_2 + 0x60) >> 0xd) & 1
        ;
        local_2a = 0xff;
        if ((*(byte *)(param_2 + 0x2d0) >> 3 & 1) == 0) {
          local_2a = *(undefined1 *)(param_2 + 0x149);
        }
        uStack_14 = *(undefined4 *)(param_2 + 0x1c4);
      }
      bVar4 = true;
      local_2b = 0;
      uStack_34 = 1;
      local_29 = 0;
      local_8 = 0;
      local_6 = 0;
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      uVar6 = uVar10;
      if (*(short *)(uVar10 + 0x66) == 0) {
        bVar4 = false;
      }
      else {
        lVar9 = (**(code **)(*(long *)(uVar10 + 0x20) + 0x10))(uVar10,0);
        if (lVar9 == 0) {
          uVar6 = FUN_ffffff8008529bc0(*(undefined8 *)(param_2 + 0x30),&local_38,param_2);
          if (0xfffffffffffff000 < uVar6) goto LAB_ffffff800852ac98;
        }
        else {
          bVar4 = false;
        }
      }
      FUN_ffffff800852a640(*(undefined8 *)(uVar6 + 0x38),&local_38,param_3);
      uVar5 = uVar6;
      if (*(short *)(uVar6 + 0x66) != 0) {
        uVar5 = (**(code **)(*(long *)(uVar6 + 0x20) + 0x10))(uVar6,0);
      }
      if (uVar5 == 0) {
        if (bVar4) {
          FUN_ffffff80084ec600(uVar6);
        }
        uVar6 = FUN_ffffff8008529bc0(*(undefined8 *)(param_2 + 0x30),&local_38,param_2);
        if (0xfffffffffffff000 < uVar6) goto LAB_ffffff800852ac98;
      }
      else if (!bVar4) goto LAB_ffffff800852ac98;
      puVar2 = (ulong *)(param_2 + 0x118);
      *(undefined4 *)(param_2 + 0x78) = 0xffffffff;
      Hint_Prefetch(puVar2,2,0,1);
      do {
        uVar5 = *puVar2;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(puVar2,0x10);
        if (bVar4) {
          *puVar2 = uVar6;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      DataMemoryBarrier(2,3);
      FUN_ffffff80084ec600(uVar5);
      goto LAB_ffffff800852ac98;
    }
  }
  FUN_ffffff800852a8e8
            (*(undefined4 *)(param_1 + 0xa4),*(undefined8 *)(param_1 + 200),param_2,param_3);
LAB_ffffff800852ac98:
  FUN_ffffff8008683fb8(param_2 + 0x88);
  FUN_ffffff80084ec600(uVar10);
  return;
}

