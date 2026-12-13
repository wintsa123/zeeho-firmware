// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008595ea8
// address: 0xffffff8008595ea8
// body: available
// range: 0xffffff8008595ea8-0xffffff8008595f33 inclusive
// range: 0xffffff8008595f38-0xffffff80085961cb inclusive
// range: 0xffffff80085961d0-0xffffff80085961f3 inclusive
// range: 0xffffff80085961f8-0xffffff800859629f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

long FUN_ffffff8008595ea8
               (long param_1,uint *param_2,ushort param_3,char param_4,uint param_5,
               undefined4 param_6,char param_7,long *param_8,long *param_9,int param_10)

{
  int *piVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  uint uVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  ulong uVar10;
  
  uVar9 = (uint)param_3;
  FUN_ffffff8008014090();
  uVar5 = param_5 ^ param_3;
  if (param_3 == 2) {
    uVar2 = (int)*param_8 + (int)*param_9;
    uVar2 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
    uVar5 = uVar5 ^ (uVar2 >> 0x10 | uVar2 << 0x10);
  }
  else if (param_3 == 10) {
    uVar2 = *(uint *)(param_8 + 1) ^ *(uint *)((long)param_8 + 0xc) ^
            *(uint *)(param_9 + 1) ^ *(uint *)((long)param_9 + 0xc);
    uVar2 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
    uVar5 = uVar5 ^ (uVar2 >> 0x10 | uVar2 << 0x10);
  }
  uVar10 = (ulong)((uVar5 ^ uVar5 >> 0x10) & *(uint *)(param_1 + 0x1228));
  plVar6 = *(long **)(*(long *)(param_1 + 0x1210) + uVar10 * 8);
joined_r0xffffff8008595f2c:
  do {
    if ((plVar6 == (long *)0x0) || (plVar6 + -1 == (long *)0x0)) {
      if ((param_10 == 0) || (lVar7 = FUN_ffffff8008594658(param_1), lVar7 == 0)) {
        return 0;
      }
      if (param_3 == 2) {
        *(int *)(lVar7 + 0x58) = (int)*param_8;
        lVar8 = *param_9;
        *(undefined1 *)(lVar7 + 0x82) = 0x20;
        *(undefined1 *)(lVar7 + 0x83) = 0x20;
        *(int *)(lVar7 + 0x68) = (int)lVar8;
        *(int *)(lVar7 + 0xd4) = (int)*param_9;
        *(int *)(lVar7 + 0x40) = (int)*param_8;
      }
      else if (param_3 == 10) {
        lVar8 = param_8[1];
        *(long *)(lVar7 + 0x58) = *param_8;
        *(long *)(lVar7 + 0x60) = lVar8;
        lVar8 = param_9[1];
        *(long *)(lVar7 + 0x68) = *param_9;
        *(long *)(lVar7 + 0x70) = lVar8;
        *(undefined1 *)(lVar7 + 0x82) = 0x80;
        *(undefined1 *)(lVar7 + 0x83) = 0x80;
        lVar8 = param_9[1];
        *(long *)(lVar7 + 0xd4) = *param_9;
        *(long *)(lVar7 + 0xdc) = lVar8;
        lVar8 = param_8[1];
        *(long *)(lVar7 + 0x40) = *param_8;
        *(long *)(lVar7 + 0x48) = lVar8;
      }
      piVar1 = (int *)(lVar7 + 0x38);
      *(char *)(lVar7 + 0xcc) = param_4;
      *(char *)(lVar7 + 0x54) = param_7;
      *(ushort *)(lVar7 + 0xd2) = param_3;
      *(undefined4 *)(lVar7 + 0x98) = param_6;
      *(uint *)(lVar7 + 200) = param_5;
      *(undefined1 *)(lVar7 + 0xb8) = 1;
      *(uint *)(lVar7 + 0x90) = *param_2;
      *(uint *)(lVar7 + 0x94) = param_2[1];
      *(ulong *)(lVar7 + 0x120) = (ulong)*(uint *)(param_1 + 0x133c);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = *piVar1 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      FUN_ffffff80080940d0(lVar7 + 0x220,(ulong)*(uint *)(param_1 + 0x133c) * 1000000000,0,1);
      lVar8 = *(long *)(param_1 + 0x1200);
      *(long *)(lVar8 + 8) = lVar7 + 0xa8;
      *(long *)(lVar7 + 0xa8) = lVar8;
      *(long *)(lVar7 + 0xb0) = param_1 + 0x1200;
      *(long *)(param_1 + 0x1200) = lVar7 + 0xa8;
      plVar6 = (long *)(*(long *)(param_1 + 0x1210) + uVar10 * 8);
      lVar8 = *(long *)(*(long *)(param_1 + 0x1210) + uVar10 * 8);
      *(long *)(lVar7 + 8) = lVar8;
      *(long **)(lVar7 + 0x10) = plVar6;
      *plVar6 = lVar7 + 8;
      if (lVar8 != 0) {
        *(long *)(lVar8 + 8) = lVar7 + 8;
      }
      if (param_3 == 2) {
        uVar9 = (int)*param_8 + (int)*param_9;
        uVar9 = (uVar9 & 0xff00ff00) >> 8 | (uVar9 & 0xff00ff) << 8;
        uVar9 = (uVar9 >> 0x10 | uVar9 << 0x10) ^ 2;
      }
      else if (param_3 == 10) {
        uVar9 = *(uint *)(param_9 + 1) ^ *(uint *)((long)param_9 + 0xc) ^
                *(uint *)(param_8 + 1) ^ *(uint *)((long)param_8 + 0xc);
        uVar9 = (uVar9 & 0xff00ff00) >> 8 | (uVar9 & 0xff00ff) << 8;
        uVar9 = (uVar9 >> 0x10 | uVar9 << 0x10) ^ 10;
      }
      uVar10 = (ulong)((uVar9 ^ uVar9 >> 0x10) & *(uint *)(param_1 + 0x1228));
      plVar6 = (long *)(*(long *)(param_1 + 0x1218) + uVar10 * 8);
      lVar8 = *(long *)(*(long *)(param_1 + 0x1218) + uVar10 * 8);
      *(long *)(lVar7 + 0x18) = lVar8;
      *(long **)(lVar7 + 0x20) = plVar6;
      *plVar6 = lVar7 + 0x18;
      if (lVar8 != 0) {
        *(long *)(lVar8 + 8) = lVar7 + 0x18;
      }
      *(int *)(param_1 + 0x122c) = *(int *)(param_1 + 0x122c) + 1;
      FUN_ffffff8008595e30(param_1,*(long *)(lVar7 + 8) != 0);
      return lVar7;
    }
    if ((((param_5 == *(uint *)(plVar6 + 0x18)) && (*(char *)((long)plVar6 + 0xc4) == param_4)) &&
        (*(ushort *)((long)plVar6 + 0xca) == param_3)) &&
       (((*(char *)(plVar6 + 0x16) == '\x01' && (*(int *)(plVar6 + 9) == 0)) &&
        ((*(char *)((long)plVar6 + 0x4c) == param_7 &&
         ((*param_2 & param_2[1] & *(uint *)((long)plVar6 + 0x8c)) == *(uint *)(plVar6 + 0x11)))))))
    {
      if (param_3 == 10) {
        if (plVar6[7] != *param_8 || plVar6[8] != param_8[1]) {
          plVar6 = (long *)*plVar6;
          goto joined_r0xffffff8008595f2c;
        }
LAB_ffffff8008596278:
        bVar4 = *(long *)((long)plVar6 + 0xcc) == *param_9 &&
                *(long *)((long)plVar6 + 0xd4) == param_9[1];
      }
      else {
        if (*(int *)(plVar6 + 7) != (int)*param_8) goto LAB_ffffff8008595f38;
        if (param_3 == 10) goto LAB_ffffff8008596278;
        bVar4 = *(int *)((long)plVar6 + 0xcc) == (int)*param_9;
      }
      if (bVar4) {
        piVar1 = (int *)(plVar6 + 6);
        Hint_Prefetch(piVar1,2,0,1);
        do {
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar4) {
            *piVar1 = *piVar1 + 1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        return (long)(plVar6 + -1);
      }
    }
LAB_ffffff8008595f38:
    plVar6 = (long *)*plVar6;
  } while( true );
}

