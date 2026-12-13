// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800860c02c
// address: 0xffffff800860c02c
// body: available
// range: 0xffffff800860c02c-0xffffff800860c0a3 inclusive
// range: 0xffffff800860c0a8-0xffffff800860c143 inclusive
// range: 0xffffff800860c148-0xffffff800860c1d3 inclusive
// range: 0xffffff800860c1d8-0xffffff800860c1e3 inclusive
// range: 0xffffff800860c1e8-0xffffff800860c207 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800860c02c(long param_1,char param_2,byte param_3)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  char local_41;
  long local_40;
  long local_38;
  undefined8 uStack_30;
  undefined1 local_28 [40];
  
  local_41 = param_2;
  FUN_ffffff8008014090();
  local_40 = 0;
  uStack_30 = 0;
  local_38 = param_1;
  if (param_3 != 0) {
    local_28[0] = 3;
    if (param_3 < 0x3d) {
      local_28[0] = (&DAT_ffffff800870cea0)[(int)(uint)param_3];
    }
    if (local_41 != '\0') {
      iVar4 = FUN_ffffff800826f4f0(0xf,param_1 + 0xf08);
      if (iVar4 != 0) {
        FUN_ffffff800826f450(0x16,param_1 + 0xf08);
        FUN_ffffff80086004d0(param_1,0);
      }
    }
    FUN_ffffff8008627698(0xb,param_1,FUN_ffffff80086007b0,local_28);
    return;
  }
  if (local_41 == '\0') {
    iVar4 = FUN_ffffff800826f4f0(0xf,param_1 + 0xf08);
    if (iVar4 == 0) {
      iVar4 = FUN_ffffff800826f4f0(0x16,param_1 + 0xf08);
      bVar3 = iVar4 != 0;
      goto LAB_ffffff800860c0c4;
    }
    FUN_ffffff800826f450(0x16);
    FUN_ffffff8008627698(0xb,param_1,FUN_ffffff8008600f30,&local_40);
  }
  else {
    iVar4 = FUN_ffffff800826f530(0xf,param_1 + 0xf08);
    bVar3 = iVar4 == 0;
LAB_ffffff800860c0c4:
    FUN_ffffff8008627698(0xb,param_1,FUN_ffffff8008600f30,&local_40);
    if (!bVar3) goto LAB_ffffff800860c0e0;
  }
  FUN_ffffff80086004d0(param_1,local_40);
LAB_ffffff800860c0e0:
  if (local_40 != 0) {
    piVar1 = (int *)(local_40 + 0x80);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      iVar4 = *piVar1;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar3) {
        *piVar1 = iVar4 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar4 + -1 == 0) {
      FUN_ffffff80084c7930();
    }
  }
  FUN_ffffff8008623bb8(local_28,param_1);
  if (((uint)*(undefined8 *)(param_1 + 0xf08) >> 0xf & 1) == 0) {
    FUN_ffffff80086015e0(local_28);
  }
  else {
    if (((uint)*(undefined8 *)(param_1 + 0xf08) >> 8 & 1) != 0) {
      FUN_ffffff8008624aa0(local_28,0x1804,1,&local_41);
    }
    FUN_ffffff8008624c20(local_28);
  }
  FUN_ffffff8008623c00(local_28,0);
  return;
}

