// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff80080d2f08
// address: 0xffffff80080d2f08
// body: available
// range: 0xffffff80080d2f08-0xffffff80080d30fb inclusive
// range: 0xffffff80080d3100-0xffffff80080d315b inclusive
// range: 0xffffff80080d3160-0xffffff80080d317b inclusive
// range: 0xffffff80080d3180-0xffffff80080d31c7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80080d2f08(long param_1,ulong param_2,ulong param_3,long *param_4)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  uint uVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  code *pcVar10;
  int iVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  uint uVar15;
  long lVar16;
  undefined8 uVar17;
  ulong local_20 [4];
  
  lVar16 = *(long *)(param_1 + 200);
  if ((DAT_ffffff80089d8bd8 == 0) && ((*(uint *)(lVar16 + 0x68) >> 0x13 & 1) != 0)) {
    if (0x400 < param_3) {
      param_3 = 0x400;
    }
    uVar15 = (uint)(((param_2 ^ param_2 + param_3) & 0xfffffffffffff000) != 0);
    iVar1 = uVar15 + 1;
    iVar11 = FUN_ffffff800812f090(param_2 & 0xfffffffffffff000,iVar1,0,local_20);
    if (iVar1 <= iVar11) {
      lVar13 = 0;
      lVar7 = sp_el0;
      do {
        *(int *)(lVar7 + 0x10) = *(int *)(lVar7 + 0x10) + 1;
        uVar12 = local_20[lVar13];
        *(int *)(lVar7 + 0x7e8) = *(int *)(lVar7 + 0x7e8) + 1;
        local_20[lVar13 + 2] = (uVar12 & 0x40ffffffff) << 6 | 0xffffffc000000000;
        lVar13 = lVar13 + 1;
      } while ((int)lVar13 < iVar1);
      uVar9 = daif;
      uVar17 = *(undefined8 *)(lVar16 + 0x20);
      lVar16 = FUN_ffffff80080d2080
                         (uVar17,5,(int)param_3 + 0x12,uVar9,*(undefined4 *)(lVar7 + 0x10));
      if (lVar16 == 0) {
        param_3 = 0xfffffffffffffff7;
      }
      else {
        lVar13 = FUN_ffffff80080cb058();
        uVar3 = (uint)param_2 & 0xfff;
        *(undefined8 *)(lVar13 + 8) = 0xffffff80080d2ff4;
        if (iVar1 == 2) {
          uVar6 = 0x1000 - uVar3;
          FUN_ffffff8008270300(lVar13 + 0x10,local_20[2] + (long)(int)uVar3,(ulong)uVar6);
          FUN_ffffff8008270300(lVar13 + (long)(int)uVar6 + 0x10,local_20[3],param_3 - uVar6);
        }
        else {
          FUN_ffffff8008270300(lVar13 + 0x10,local_20[2] + (long)(int)uVar3,param_3);
        }
        lVar13 = lVar13 + param_3;
        if (*(char *)(lVar13 + 0xf) == '\n') {
          *(undefined1 *)(lVar13 + 0x10) = 0;
        }
        else {
          *(undefined1 *)(lVar13 + 0x11) = 0;
          *(undefined1 *)(lVar13 + 0x10) = 10;
        }
        FUN_ffffff80080d2618(uVar17,lVar16);
        *param_4 = *param_4 + param_3;
      }
      puVar8 = (undefined8 *)sp_el0;
      do {
        iVar1 = *(int *)(puVar8 + 0xfd);
        *(int *)(puVar8 + 0xfd) = iVar1 + -1;
        if (iVar1 + -1 < 0) {
                    /* WARNING: Does not return */
          pcVar10 = (code *)SoftwareBreakpoint(0x800,0xffffff80080d317c);
          (*pcVar10)();
        }
        iVar1 = *(int *)(puVar8 + 2);
        *(int *)(puVar8 + 2) = iVar1 + -1;
        if ((iVar1 + -1 == 0) && (((uint)*puVar8 >> 1 & 1) != 0)) {
          FUN_ffffff800867ff68();
        }
        uVar14 = *(ulong *)(local_20[(int)uVar15] + 0x20);
        uVar12 = local_20[(int)uVar15];
        if ((uVar14 & 1) != 0) {
          uVar12 = uVar14 - 1;
        }
        piVar2 = (int *)(uVar12 + 0x1c);
        Hint_Prefetch(piVar2,2,0,1);
        do {
          iVar1 = *piVar2;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar5) {
            *piVar2 = iVar1 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        DataMemoryBarrier(2,3);
        if (iVar1 + -1 == 0) {
          FUN_ffffff8008110880();
        }
        uVar15 = uVar15 - 1;
      } while (uVar15 != 0xffffffff);
      return param_3;
    }
    if (-1 < iVar11 + -1) {
      if ((*(ulong *)(local_20[0] + 0x20) & 1) != 0) {
        local_20[0] = *(ulong *)(local_20[0] + 0x20) - 1;
      }
      piVar2 = (int *)(local_20[0] + 0x1c);
      Hint_Prefetch(piVar2,2,0,1);
      do {
        iVar1 = *piVar2;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar5) {
          *piVar2 = iVar1 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar1 + -1 == 0) {
        FUN_ffffff8008110880();
      }
    }
    uVar12 = 0xfffffffffffffff2;
  }
  else {
    uVar12 = 0xffffffffffffffea;
  }
  return uVar12;
}

