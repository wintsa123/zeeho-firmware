// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80081588e0
// address: 0xffffff80081588e0
// body: available
// range: 0xffffff80081588e0-0xffffff8008158a0b inclusive
// range: 0xffffff8008158a10-0xffffff8008158aeb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80081588e0(undefined4 param_1,undefined8 param_2,uint param_3)

{
  ushort uVar1;
  bool bVar2;
  ulong uVar3;
  undefined8 uVar4;
  char cVar5;
  int iVar6;
  int *piVar7;
  undefined8 uVar8;
  long lVar9;
  ulong uVar10;
  ushort *puVar11;
  undefined8 local_10;
  long lStack_8;
  
  FUN_ffffff8008014090();
  if ((param_3 & 0xfffffff8) == 0) {
    piVar7 = (int *)FUN_ffffff8008045b98();
    if (piVar7 == (int *)0x0) {
      lVar9 = -0xc;
    }
    else {
      lVar9 = sp_el0;
      piVar7[7] = piVar7[1];
      piVar7[8] = piVar7[2];
      if ((*(uint *)(*(long *)(lVar9 + 0x5c0) + 0x24) >> 2 & 1) == 0) {
        if (piVar7[1] == 0) {
          *(undefined8 *)(piVar7 + 0xe) = *(undefined8 *)(piVar7 + 0xc);
        }
        else {
          *(undefined8 *)(piVar7 + 0xe) = DAT_ffffff8008698d30;
        }
      }
      uVar10 = 1;
      uVar8 = FUN_ffffff8008045968(piVar7);
      do {
        iVar6 = FUN_ffffff800816c7f0(param_1,param_2,uVar10,&local_10,0);
        uVar4 = local_10;
        if (iVar6 != 0) {
          lVar9 = (long)iVar6;
          goto LAB_ffffff80081589c8;
        }
        puVar11 = *(ushort **)(lStack_8 + 0x30);
        if ((((param_3 & 1) != 0) && ((*puVar11 & 0xf000) == 0x8000)) &&
           (cVar5 = FUN_ffffff8008163838(&local_10), cVar5 != '\0')) {
          lVar9 = -0xd;
          FUN_ffffff8008166990(&local_10);
          goto LAB_ffffff80081589c8;
        }
        iVar6 = FUN_ffffff8008167998(uVar4,puVar11,param_3 | 0x10);
        lVar9 = (long)iVar6;
        if (iVar6 == 0) {
          if (((param_3 >> 1 & 1) != 0) &&
             (uVar1 = *puVar11 & 0xf000,
             ((*puVar11 & 0xb000) != 0x2000 && uVar1 != 0x1000) && uVar1 != 0xc000)) {
            lVar9 = -0x1e;
            iVar6 = FUN_ffffff800817fc98(local_10);
            if (iVar6 != 0) {
              FUN_ffffff8008166990(&local_10);
              goto LAB_ffffff80081589c8;
            }
          }
          lVar9 = 0;
          FUN_ffffff8008166990(&local_10);
          goto LAB_ffffff80081589c8;
        }
        FUN_ffffff8008166990(&local_10);
        uVar3 = uVar10 & 0x20;
        uVar10 = 0x21;
        if (iVar6 != -0x74) goto LAB_ffffff80081589c8;
      } while (uVar3 == 0);
      lVar9 = -0x74;
LAB_ffffff80081589c8:
      FUN_ffffff8008045ab8(uVar8);
      Hint_Prefetch(piVar7,2,0,1);
      do {
        iVar6 = *piVar7;
        cVar5 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar2) {
          *piVar7 = iVar6 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar6 + -1 == 0) {
        FUN_ffffff8008045a48(piVar7);
        return lVar9;
      }
    }
  }
  else {
    lVar9 = -0x16;
  }
  return lVar9;
}

