// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80085b13d8
// address: 0xffffff80085b13d8
// body: available
// range: 0xffffff80085b13d8-0xffffff80085b156b inclusive
// range: 0xffffff80085b1570-0xffffff80085b15c3 inclusive
// range: 0xffffff80085b15c8-0xffffff80085b164b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80085b13d8(long param_1,uint *param_2)

{
  long lVar1;
  int iVar2;
  byte bVar3;
  char cVar4;
  bool bVar5;
  long *plVar6;
  undefined8 uVar7;
  long *plVar8;
  long lVar9;
  uint uVar10;
  long *plVar11;
  uint uVar12;
  long lVar13;
  long local_28;
  long lStack_20;
  undefined1 auStack_18 [8];
  long local_10;
  long local_8;
  
  FUN_ffffff8008014090();
  if (0x1b < *param_2) {
    lVar13 = *(long *)(*(long *)(param_1 + 0x18) + 0x30);
    uVar7 = FUN_ffffff8008298710(auStack_18,2,param_2 + 7,*param_2 - 0x1c,&DAT_ffffff8008709868);
    if ((int)uVar7 < 0) {
      return uVar7;
    }
    if (((((char)param_2[4] == '\n') && (bVar3 = *(byte *)((long)param_2 + 0x12), bVar3 < 0x81)) &&
        (local_10 != 0)) &&
       ((lVar1 = local_10 + 4, local_8 != 0 && (iVar2 = *(int *)(local_8 + 4), iVar2 != -1)))) {
      if ((short)param_2[1] == 0x48) {
        uVar10 = 0;
        if (param_2[5] != 0) {
          lVar9 = FUN_ffffff80084d8d08(lVar13,param_2[5]);
          if (lVar9 == 0) {
            return 0xffffffea;
          }
          bVar3 = *(byte *)((long)param_2 + 0x12);
          uVar10 = param_2[5];
        }
        uVar7 = FUN_ffffff80085b0fe8
                          (lVar13,lVar1,bVar3,uVar10,iVar2,*(ushort *)((long)param_2 + 6) & 0x100);
        return uVar7;
      }
      if ((short)param_2[1] != 0x49) {
        return 0xffffffa1;
      }
      uVar12 = (uint)bVar3;
      iVar2 = (int)uVar12 >> 3;
      uVar10 = param_2[5];
      local_28 = 0;
      lStack_20 = 0;
      FUN_ffffff8008270300(&local_28,lVar1,(long)iVar2);
      if ((bVar3 & 7) != 0) {
        auStack_18[(long)iVar2 + -0x10] = (byte)(0xff00 >> (uVar12 & 7)) & *(byte *)(lVar1 + iVar2);
      }
      FUN_ffffff8008683b40(&DAT_ffffff8008adb990);
      plVar8 = _DAT_ffffff8008adb988;
      do {
        plVar6 = plVar8;
        if ((plVar6 == (long *)0x0) || (plVar6 + -5 == (long *)0x0)) {
          uVar7 = 0xfffffffd;
          goto LAB_ffffff80085b1528;
        }
        plVar8 = (long *)*plVar6;
      } while ((((uVar12 != *(uint *)(plVar6 + -2)) || (lVar13 != plVar6[-5])) ||
               (uVar10 != *(uint *)((long)plVar6 + -0xc))) ||
              (local_28 != plVar6[-4] || lStack_20 != plVar6[-3]));
      plVar11 = (long *)plVar6[1];
      *plVar11 = (long)plVar8;
      if (plVar8 != (long *)0x0) {
        plVar8[1] = (long)plVar11;
      }
      plVar8 = plVar6 + 2;
      plVar6[1] = (long)&DAT_dead000000000200;
      Hint_Prefetch(plVar8,2,0,1);
      do {
        iVar2 = (int)*plVar8 + -1;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(plVar8,0x10);
        if (bVar5) {
          *(int *)plVar8 = iVar2;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      DataMemoryBarrier(2,3);
      uVar7 = 0;
      if (iVar2 == 0) {
        FUN_ffffff800808c3d0(plVar6 + 3,FUN_ffffff80085b0fb8);
      }
LAB_ffffff80085b1528:
      FUN_ffffff8008683fb8(&DAT_ffffff8008adb990);
      return uVar7;
    }
  }
  return 0xffffffea;
}

