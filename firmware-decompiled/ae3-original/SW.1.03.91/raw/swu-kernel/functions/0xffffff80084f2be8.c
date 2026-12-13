// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80084f2be8
// address: 0xffffff80084f2be8
// body: available
// range: 0xffffff80084f2be8-0xffffff80084f2d63 inclusive
// range: 0xffffff80084f2d68-0xffffff80084f2d73 inclusive
// range: 0xffffff80084f2d78-0xffffff80084f2e43 inclusive
// range: 0xffffff80084f2e48-0xffffff80084f2e7f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80084f2be8(long param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  bool bVar4;
  long lVar5;
  byte bVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  int *piVar11;
  
  FUN_ffffff8008014090();
  FUN_ffffff8008683cd8(param_1 + 0x28);
  lVar5 = DAT_ffffff80089b6a80;
  bVar6 = *(byte *)(param_1 + 0x8d);
  if ((bVar6 & 0x1b) == 0) {
    bVar3 = false;
LAB_ffffff80084f2d38:
    FUN_ffffff80086840b8(param_1 + 0x28);
  }
  else {
    if ((bVar6 >> 1 & 1) == 0) {
      if ((bVar6 >> 3 & 1) == 0) {
        lVar9 = *(long *)(param_1 + 0x10);
        lVar8 = *(int *)(lVar9 + 0x6c) + DAT_ffffff80089b6a80;
        goto LAB_ffffff80084f2c40;
      }
      lVar9 = *(long *)(param_1 + 0x10);
      if (-1 < (*(int *)(lVar9 + 0x74) - DAT_ffffff80089b6a80) + *(long *)(param_1 + 0x18)) {
        bVar3 = true;
        *(undefined1 *)(param_1 + 0x8d) = 2;
        *(long *)(param_1 + 0x20) = lVar5;
        *(undefined8 *)(param_1 + 0x128) = *(undefined8 *)(*(long *)(param_1 + 0x130) + 0x20);
        lVar8 = (long)*(int *)(lVar9 + 0x58) + *(long *)(param_1 + 0x18);
        goto LAB_ffffff80084f2d08;
      }
      *(undefined4 *)(param_1 + 0x88) = 0;
      bVar6 = 0x10;
      *(undefined1 *)(param_1 + 0x8d) = 0x10;
      bVar3 = true;
      *(long *)(param_1 + 0x20) = lVar5;
      iVar10 = *(int *)(param_1 + 0x88);
      iVar7 = *(int *)(lVar9 + 100) + *(int *)(lVar9 + 0x60);
      lVar8 = *(int *)(lVar9 + 0x6c) + lVar5;
      iVar1 = *(int *)(lVar9 + 0x68);
LAB_ffffff80084f2da8:
      if (iVar1 + iVar7 <= iVar10) {
LAB_ffffff80084f2db4:
        bVar3 = true;
        *(undefined1 *)(param_1 + 0x8d) = 0x20;
        FUN_ffffff80084ed390(param_1);
        goto LAB_ffffff80084f2d38;
      }
LAB_ffffff80084f2c78:
      if ((bVar6 & 0x1b) != 0) goto LAB_ffffff80084f2d08;
    }
    else {
      lVar9 = *(long *)(param_1 + 0x10);
      lVar8 = (long)*(int *)(lVar9 + 0x58) + *(long *)(param_1 + 0x18);
      if (lVar8 - DAT_ffffff80089b6a80 < 0) {
        if ((*(int *)(lVar9 + 0x74) - DAT_ffffff80089b6a80) + *(long *)(param_1 + 0x80) < 0) {
          *(undefined1 *)(param_1 + 0x8d) = 4;
          bVar3 = true;
          *(long *)(param_1 + 0x20) = lVar5;
          *(undefined8 *)(param_1 + 0x128) = *(undefined8 *)(*(long *)(param_1 + 0x130) + 0x18);
          goto LAB_ffffff80084f2d38;
        }
        bVar3 = false;
        *(undefined1 *)(param_1 + 0x8d) = 8;
        *(long *)(param_1 + 0x20) = lVar5;
        *(undefined8 *)(param_1 + 0x128) = *(undefined8 *)(*(long *)(param_1 + 0x130) + 0x18);
        lVar8 = *(int *)(lVar9 + 0x74) + lVar5;
      }
      else {
LAB_ffffff80084f2c40:
        bVar3 = false;
        if ((bVar6 & 0x11) != 0) {
          iVar10 = *(int *)(param_1 + 0x88);
          iVar7 = *(int *)(lVar9 + 100) + *(int *)(lVar9 + 0x60);
          if ((bVar6 >> 4 & 1) != 0) {
            iVar1 = *(int *)(lVar9 + 0x68);
            bVar3 = false;
            goto LAB_ffffff80084f2da8;
          }
          bVar3 = false;
          if (*(int *)(lVar9 + 0x5c) + iVar7 <= iVar10) goto LAB_ffffff80084f2db4;
          goto LAB_ffffff80084f2c78;
        }
      }
LAB_ffffff80084f2d08:
      if ((lVar8 - DAT_ffffff80089b6a80) + -0x7d < 0) {
        lVar8 = DAT_ffffff80089b6a80 + 0x7d;
      }
      piVar11 = (int *)(param_1 + 0x2c);
      iVar7 = FUN_ffffff8008092968(param_1 + 0x50,lVar8);
      if (iVar7 == 0) {
        Hint_Prefetch(piVar11,2,0,1);
        do {
          cVar2 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar11,0x10);
          if (bVar4) {
            *piVar11 = *piVar11 + 1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
      }
      if ((*(byte *)(param_1 + 0x8d) & 0x11) == 0) goto LAB_ffffff80084f2d38;
    }
    FUN_ffffff80084edb78(param_1);
  }
  if (bVar3) {
    FUN_ffffff80084ecdc0(1,param_1);
    FUN_ffffff80084ed218(param_1,0x1c,0);
  }
  piVar11 = (int *)(param_1 + 0x2c);
  Hint_Prefetch(piVar11,2,0,1);
  do {
    iVar7 = *piVar11;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(piVar11,0x10);
    if (bVar3) {
      *piVar11 = iVar7 + -1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  DataMemoryBarrier(2,3);
  if (iVar7 + -1 == 0) {
    FUN_ffffff80084eff40(param_1);
  }
  return;
}

