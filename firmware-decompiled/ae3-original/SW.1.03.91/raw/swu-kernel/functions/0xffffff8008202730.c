// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008202730
// address: 0xffffff8008202730
// body: available
// range: 0xffffff8008202730-0xffffff8008202783 inclusive
// range: 0xffffff8008202788-0xffffff80082028eb inclusive
// range: 0xffffff80082028f0-0xffffff8008202963 inclusive
// range: 0xffffff8008202968-0xffffff800820299b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff8008202730(long param_1,long param_2)

{
  long *plVar1;
  undefined4 uVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  int iVar6;
  ulong uVar7;
  undefined8 *puVar8;
  ulong *puVar9;
  ulong uVar10;
  
  FUN_ffffff8008014090();
  uVar10 = *(ulong *)(param_2 + 8);
  if (((uint)*(undefined8 *)(uVar10 + 0x10) >> 1 & 1) == 0) {
    iVar6 = FUN_ffffff800826f530(0,uVar10 + 0x10);
    uVar7 = uVar10;
    if (iVar6 == 0) {
      plVar1 = (long *)(param_1 + 0x9b0);
      Hint_Prefetch(plVar1,2,0,1);
      do {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar4) {
          *plVar1 = *plVar1 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      plVar1 = (long *)(param_1 + 0x9b8);
      Hint_Prefetch(plVar1,2,0,1);
      do {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar4) {
          *plVar1 = *plVar1 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      Hint_Prefetch(0xffffff8008abc508,2,0,1);
      do {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(0xffffff8008abc508,0x10);
        if (bVar4) {
          cVar3 = ExclusiveMonitorsStatus();
          _DAT_ffffff8008abc508 = _DAT_ffffff8008abc508 + -1;
        }
      } while (cVar3 != '\0');
      iVar6 = *(int *)(param_2 + 0x18);
      uVar2 = *(undefined4 *)(param_2 + 0x10);
      *(long *)(param_1 + 0xa40) = *(long *)(param_1 + 0xa40) - (long)(int)(iVar6 + 7U & 0xfffffff8)
      ;
      iVar6 = FUN_ffffff8008217418(param_1,uVar2,0x80000001,iVar6,0,0);
      if (iVar6 != 0) {
        uVar10 = (long)iVar6;
      }
      return uVar10;
    }
  }
  else {
    uVar7 = FUN_ffffff800811e8e0(uVar10,(long)*(int *)(param_1 + 0xa60),0x2400040);
    if (uVar7 == 0) {
      uVar7 = 0xfffffffffffffff4;
    }
    else {
      *(undefined8 *)(uVar7 + 8) = 0;
      *(ulong *)(uVar7 + 0x10) = *(ulong *)(uVar7 + 0x10) & 0xfffffffffffffffd | 1;
      if (((uint)*(undefined8 *)(uVar10 + 0x10) >> 2 & 1) != 0) {
        lVar5 = sp_el0;
        FUN_ffffff80080fcfec
                  (&DAT_ffffff800879d660,s_copy_znode_ffffff80086b9760,0xd6,
                   *(undefined4 *)(lVar5 + 0x408));
        FUN_ffffff8008271810();
      }
      *(ulong *)(uVar10 + 0x10) = *(ulong *)(uVar10 + 0x10) | 4;
      if ((*(int *)(uVar10 + 0x20) != 0) && (iVar6 = *(int *)(uVar7 + 0x24), 0 < iVar6)) {
        puVar8 = (undefined8 *)(uVar7 + 0x48);
        do {
          puVar9 = (ulong *)*puVar8;
          puVar8 = puVar8 + 4;
          if (puVar9 != (ulong *)0x0) {
            *puVar9 = uVar7;
          }
        } while ((undefined8 *)(uVar7 + (ulong)(iVar6 - 1) * 0x20 + 0x68) != puVar8);
      }
      plVar1 = (long *)(param_1 + 0x9b0);
      Hint_Prefetch(plVar1,2,0,1);
      do {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar4) {
          *plVar1 = *plVar1 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (uVar7 < 0xfffffffffffff001) {
        if (*(int *)(param_2 + 0x18) == 0) {
          *(ulong *)(param_2 + 8) = uVar7;
          *(undefined4 *)(param_2 + 0x10) = 0;
          *(undefined4 *)(param_2 + 0x14) = 0;
          *(undefined4 *)(param_2 + 0x18) = 0;
          return uVar7;
        }
        iVar6 = FUN_ffffff8008201d98
                          (param_1,*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x14));
        if (iVar6 == 0) {
          iVar6 = *(int *)(param_2 + 0x18);
          uVar2 = *(undefined4 *)(param_2 + 0x10);
          *(long *)(param_1 + 0xa40) =
               *(long *)(param_1 + 0xa40) - (long)(int)(iVar6 + 7U & 0xfffffff8);
          iVar6 = FUN_ffffff8008217418(param_1,uVar2,0x80000001,iVar6,0,0);
          *(ulong *)(param_2 + 8) = uVar7;
          *(undefined4 *)(param_2 + 0x10) = 0;
          *(undefined4 *)(param_2 + 0x14) = 0;
          *(undefined4 *)(param_2 + 0x18) = 0;
          if (iVar6 != 0) {
            uVar7 = (long)iVar6;
          }
          return uVar7;
        }
        uVar7 = (ulong)iVar6;
      }
    }
  }
  return uVar7;
}

