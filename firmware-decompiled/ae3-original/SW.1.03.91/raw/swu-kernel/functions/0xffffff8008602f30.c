// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008602f30
// address: 0xffffff8008602f30
// body: available
// range: 0xffffff8008602f30-0xffffff8008602fb3 inclusive
// range: 0xffffff8008602fb8-0xffffff800860309b inclusive
// range: 0xffffff80086030a0-0xffffff80086030bf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008602f30(long param_1,byte param_2)

{
  long lVar1;
  int *piVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  long local_40;
  long local_38;
  undefined8 uStack_30;
  undefined1 local_28 [40];
  
  lVar1 = param_1 + 0x10;
  FUN_ffffff8008014090();
  local_40 = 0;
  uStack_30 = 0;
  local_38 = param_1;
  FUN_ffffff8008681820(lVar1);
  if (param_2 == 0) {
    if (((uint)*(undefined8 *)(param_1 + 0xf08) >> 0xd & 1) == 0) {
      FUN_ffffff800826f450(0x18);
    }
    else {
      FUN_ffffff800826f480(0x18,param_1 + 0xf08);
    }
    FUN_ffffff8008627698(0x29,param_1,FUN_ffffff8008600f30,&local_40);
    FUN_ffffff80086004d0(param_1,local_40);
    if (local_40 != 0) {
      piVar2 = (int *)(local_40 + 0x80);
      Hint_Prefetch(piVar2,2,0,1);
      do {
        iVar5 = *piVar2;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar4) {
          *piVar2 = iVar5 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar5 + -1 == 0) {
        FUN_ffffff80084c7930();
      }
    }
    if ((((uint)*(undefined8 *)(param_1 + 0xf08) >> 0x18 & 1) == 0) &&
       (param_1 + 0xf58 != *(long *)(param_1 + 0xf58))) {
      cVar3 = *(char *)(param_1 + 0xf6c);
      if (cVar3 == '\0') {
        lVar6 = *(long *)(param_1 + 0xf58);
        if (param_1 + 0xf58 == lVar6 || lVar6 == 0) goto LAB_ffffff8008602f9c;
        cVar3 = *(char *)(lVar6 + 0x11);
      }
      FUN_ffffff8008623bb8(local_28,param_1);
      iVar5 = FUN_ffffff8008625d60(local_28,cVar3,1);
      if ((iVar5 != 0) || (iVar5 = FUN_ffffff8008623c00(local_28,FUN_ffffff8008600258), iVar5 != 0))
      {
        FUN_ffffff8008621d20(s_Failed_to_re_configure_advertisi_ffffff80087ec828);
        FUN_ffffff8008681908(lVar1);
        return;
      }
    }
  }
  else {
    local_28[0] = 3;
    if (param_2 < 0x3d) {
      local_28[0] = (&DAT_ffffff800870cea0)[(int)(uint)param_2];
    }
    FUN_ffffff8008627698(0x29,param_1,FUN_ffffff80086007b0);
  }
LAB_ffffff8008602f9c:
  FUN_ffffff8008681908(lVar1);
  return;
}

