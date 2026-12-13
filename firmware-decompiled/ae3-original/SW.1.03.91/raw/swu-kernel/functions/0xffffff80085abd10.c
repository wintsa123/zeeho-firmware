// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80085abd10
// address: 0xffffff80085abd10
// body: available
// range: 0xffffff80085abd10-0xffffff80085abdf3 inclusive
// range: 0xffffff80085abdf8-0xffffff80085abeeb inclusive
// range: 0xffffff80085abef0-0xffffff80085abf27 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_ffffff80085abd10
          (long param_1,long param_2,undefined8 param_3,undefined4 param_4,undefined8 *param_5)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  uint uVar5;
  undefined8 *puVar6;
  long lVar7;
  long *plVar8;
  undefined8 uVar9;
  ulong uVar10;
  undefined8 local_58;
  undefined4 local_50;
  int local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40 [2];
  undefined8 local_38 [7];
  
  FUN_ffffff8008014090();
  uVar5 = FUN_ffffff80085ddc70(param_3);
  local_4c = (int)uVar5 >> 0x10;
  local_58 = param_3;
  uStack_44 = param_4;
  if (param_2 == 0) {
    local_50 = 0;
    if (uVar5 == 0) {
      local_4c = -1;
      local_48 = FUN_ffffff80085b1b00(param_1,param_3,0,0);
      local_40[0] = 0xffffffff;
      local_38[0] = 0;
      FUN_ffffff8008086b80();
    }
    else {
      local_48 = FUN_ffffff80085b1b00(param_1,param_3,uVar5,0);
      local_38[0] = 0;
      local_40[0] = 0xffffffff;
      FUN_ffffff8008086b80();
    }
LAB_ffffff80085abda4:
    plVar8 = *(long **)(param_1 + 0x120);
    uVar10 = 0;
    if ((long *)(param_1 + 0x120) != plVar8) {
      do {
        if (plVar8[0x54] != 0) {
          uVar10 = FUN_ffffff80085abb50(param_1,&local_58,plVar8[0x54],local_40,uVar10);
          uVar10 = uVar10 & 0xffffffff;
        }
        plVar8 = (long *)*plVar8;
      } while ((long *)(param_1 + 0x120) != plVar8);
      goto LAB_ffffff80085abe48;
    }
LAB_ffffff80085abea8:
    uVar10 = 0;
  }
  else {
    local_50 = *(undefined4 *)(param_2 + 0x128);
    if (uVar5 == 0) {
      local_4c = -1;
      local_48 = FUN_ffffff80085b1b00(param_1,param_3,0);
      local_40[0] = 0xffffffff;
      local_38[0] = 0;
      FUN_ffffff8008086b80();
      lVar7 = *(long *)(param_2 + 0x2f0);
LAB_ffffff80085abd8c:
      if (local_4c < 3) goto LAB_ffffff80085abe2c;
      if ((lVar7 == 0) || (*(int *)(lVar7 + 0x1d4) == 0)) goto LAB_ffffff80085abda4;
    }
    else {
      local_48 = FUN_ffffff80085b1b00(param_1,param_3,uVar5);
      local_38[0] = 0;
      local_40[0] = 0xffffffff;
      FUN_ffffff8008086b80();
      lVar7 = *(long *)(param_2 + 0x2f0);
      if ((uVar5 >> 1 & 1) == 0) goto LAB_ffffff80085abd8c;
LAB_ffffff80085abe2c:
      if (lVar7 == 0) goto LAB_ffffff80085abea8;
    }
    uVar10 = FUN_ffffff80085abb50(param_1,&local_58,lVar7,local_40,0);
    uVar10 = uVar10 & 0xffffffff;
  }
LAB_ffffff80085abe48:
  FUN_ffffff8008086d88();
  puVar6 = *(undefined8 **)((long)local_38 + (-(uVar10 >> 0x1f) & 0xffffffe000000000 | uVar10 << 5))
  ;
  if (puVar6 == (undefined8 *)0x0) {
    uVar9 = 0xffffff9d;
  }
  else {
    uVar9 = puVar6[1];
    *param_5 = *puVar6;
    param_5[1] = uVar9;
    piVar1 = (int *)((long)puVar6 + 0x1c);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      iVar2 = *piVar1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = iVar2 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    DataMemoryBarrier(2,3);
    uVar9 = 0;
    if (iVar2 + -1 == 0) {
      FUN_ffffff80085ab910();
    }
  }
  return uVar9;
}

