// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800859fc70
// address: 0xffffff800859fc70
// body: available
// range: 0xffffff800859fc70-0xffffff800859fdc3 inclusive
// range: 0xffffff800859fdc8-0xffffff800859fed3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff800859fc70(long param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  long *plVar11;
  uint uVar12;
  long lVar13;
  undefined8 local_30;
  code *local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  FUN_ffffff8008014090();
  lVar13 = *(long *)(*(long *)(param_1 + 0x18) + 0x30);
  if (0x17 < *param_2 + -0x10) {
    if ((*(ushort *)((long)param_2 + 6) & 0x300) != 0) {
      local_30 = 0;
      local_28 = FUN_ffffff800859fed8;
      local_20 = 0;
      uStack_18 = 0;
      local_10 = 0;
      uStack_8 = 0;
      iVar6 = FUN_ffffff8008510500(*(undefined8 *)(lVar13 + 0x1700),param_1,param_2,&local_30);
      return iVar6;
    }
    uVar12 = param_2[6];
    if (uVar12 != 0) {
      plVar11 = (long *)&DAT_ffffff8008ada780;
      FUN_ffffff8008683b40(0xffffff8008ada778);
LAB_ffffff800859fcec:
      plVar9 = (long *)*plVar11;
      while( true ) {
        if ((plVar9 == (long *)0x0) || (lVar10 = (long)(plVar9 + -0xd), lVar10 == 0))
        goto LAB_ffffff800859fd18;
        uVar7 = FUN_ffffff80084c3c38(lVar10);
        if (uVar7 == uVar12) break;
        plVar9 = (long *)*plVar9;
      }
      piVar1 = (int *)(plVar9 + 3);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar5) {
          *piVar1 = *piVar1 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      iVar6 = -2;
      FUN_ffffff8008683fb8(0xffffff8008ada778);
      if ((lVar13 == plVar9[-7]) && (iVar6 = FUN_ffffff80084fe1f8(lVar10,param_2 + 8), iVar6 == 0))
      {
        uVar12 = 0x123;
        do {
          uVar2 = uVar12 & 0xfffffffc;
          uVar12 = uVar12 + 0x100;
          lVar8 = FUN_ffffff80084cc840(uVar2,0x24000c0,0,0xffffffff);
          if (lVar8 == 0) {
            iVar6 = -0xc;
            break;
          }
          iVar6 = FUN_ffffff800859f8f0
                            (lVar10,lVar8,param_2 + 7,*(undefined4 *)(param_1 + 0x34),param_2[2],0,
                             param_2[6]);
          if (-1 < iVar6) {
            iVar6 = FUN_ffffff8008511e48
                              (*(undefined8 *)(lVar13 + 0x1700),lVar8,
                               *(undefined4 *)(param_1 + 0x34),0x40);
            if (0 < iVar6) {
              iVar6 = 0;
            }
            break;
          }
          FUN_ffffff80084c9b70(lVar8);
        } while (uVar12 != 0x1023);
      }
      Hint_Prefetch(piVar1,2,0,1);
      do {
        iVar3 = *piVar1;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar5) {
          *piVar1 = iVar3 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar3 + -1 == 0) {
        FUN_ffffff80084c7930(lVar10);
        return iVar6;
      }
      return iVar6;
    }
  }
  return -0x16;
LAB_ffffff800859fd18:
  plVar11 = plVar11 + 1;
  if (plVar11 == (long *)&DAT_ffffff8008adb780) {
    FUN_ffffff8008683fb8(0xffffff8008ada778);
    return -2;
  }
  goto LAB_ffffff800859fcec;
}

