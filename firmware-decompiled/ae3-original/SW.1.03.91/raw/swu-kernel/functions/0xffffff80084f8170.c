// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0x58 处的操作。
// rea decompile_all
// name: FUN_ffffff80084f8170
// address: 0xffffff80084f8170
// body: available
// range: 0xffffff80084f8170-0xffffff80084f81fb inclusive
// range: 0xffffff80084f8200-0xffffff80084f8353 inclusive
// range: 0xffffff80084f8358-0xffffff80084f83d3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff80084f8170(long param_1,long param_2)

{
  uint uVar1;
  long *plVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  uint *puVar8;
  long *plVar9;
  long *plVar10;
  int iVar11;
  ulong uVar12;
  long lVar13;
  uint uVar14;
  int iVar15;
  long local_180;
  int local_164;
  undefined1 auStack_160 [80];
  long local_110;
  
  FUN_ffffff8008014090();
  puVar8 = *(uint **)(param_2 + 8);
  local_164 = 0;
  lVar5 = *(long *)(*(long *)(param_1 + 0x18) + 0x30);
  if (((*puVar8 < 0x20) ||
      (iVar4 = FUN_ffffff8008298710
                         (auStack_160,0x2b,puVar8 + 8,*puVar8 - 0x20,&DAT_ffffff80087037e8),
      iVar4 != 0)) || (local_110 == 0)) {
    uVar14 = puVar8[5];
    iVar4 = 0;
    lVar13 = 0;
    plVar10 = (long *)0x0;
  }
  else {
    iVar4 = *(int *)(local_110 + 4);
    uVar14 = puVar8[5];
    if (iVar4 == 0) {
      lVar13 = 0;
      plVar10 = (long *)0x0;
    }
    else {
      plVar10 = (long *)FUN_ffffff80084d8d08(lVar5,iVar4);
      if (plVar10 == (long *)0x0) {
        return 0xffffffed;
      }
      lVar13 = plVar10[0x42];
    }
  }
  uVar12 = *(ulong *)(param_2 + 0x48);
  iVar11 = *(int *)(param_2 + 0x50);
  if ((int)uVar12 < 0x100) {
    do {
      local_180 = (long)(int)uVar12;
      iVar15 = 0;
      for (plVar9 = *(long **)(*(long *)(lVar5 + 0x138) + local_180 * 8); plVar9 != (long *)0x0;
          plVar9 = (long *)*plVar9) {
        while( true ) {
          plVar2 = plVar9 + -0x70;
          if (plVar2 == (long *)0x0) goto LAB_ffffff80084f8240;
          if ((uVar14 != 0) && (*(uint *)(plVar9 + -0x4b) != uVar14)) break;
          if (iVar4 == 0) {
            if ((*(uint *)((long)plVar9 + -0x14c) >> 9 & 1) != 0) {
              plVar10 = (long *)FUN_ffffff80084da4b8(plVar2);
              lVar7 = plVar10[0x42];
              goto LAB_ffffff80084f828c;
            }
            if (iVar11 <= iVar15) {
LAB_ffffff80084f82d0:
              if (*(code **)(plVar9[-0x2e] + 0x168) == (code *)0x0) {
                iVar3 = FUN_ffffff80084f80b0(param_1,param_2,plVar2,0,&local_164);
              }
              else {
                iVar3 = (**(code **)(plVar9[-0x2e] + 0x168))();
              }
              if (iVar3 == -0x5a) goto LAB_ffffff80084f830c;
              *(undefined8 *)(param_2 + 0x58) = 0;
              local_164 = 0;
            }
          }
          else {
            if (((plVar10 != plVar2) && ((*(uint *)((long)plVar9 + -0x14c) >> 9 & 1) == 0)) ||
               ((plVar6 = (long *)FUN_ffffff80084da4b8(plVar2), plVar10 != plVar6 &&
                ((*(uint *)((long)plVar9 + -0x14c) >> 1 & 1) == 0)))) break;
            lVar7 = lVar13;
LAB_ffffff80084f828c:
            if (iVar11 <= iVar15) {
              if ((((*(uint *)((long)plVar9 + -0x14c) & 0x200) == 0 || lVar7 == 0) ||
                  (*(code **)(lVar7 + 0x168) == (code *)0x0)) ||
                 (iVar3 = (**(code **)(lVar7 + 0x168))(param_1,param_2,plVar10,plVar2,&local_164),
                 iVar3 != -0x5a)) goto LAB_ffffff80084f82d0;
LAB_ffffff80084f830c:
              lVar5 = (long)iVar15;
              goto LAB_ffffff80084f8310;
            }
          }
          iVar15 = iVar15 + 1;
          plVar9 = (long *)*plVar9;
          if (plVar9 == (long *)0x0) goto LAB_ffffff80084f8240;
        }
      }
LAB_ffffff80084f8240:
      uVar1 = (int)uVar12 + 1;
      uVar12 = (ulong)uVar1;
      iVar11 = 0;
    } while (uVar1 != 0x100);
    lVar5 = (long)iVar15;
    local_180 = 0x100;
  }
  else {
    local_180 = (long)(int)uVar12;
    lVar5 = 0;
  }
LAB_ffffff80084f8310:
  *(long *)(param_2 + 0x58) = (long)local_164;
  *(long *)(param_2 + 0x48) = local_180;
  *(long *)(param_2 + 0x50) = lVar5;
  return *(undefined4 *)(param_1 + 0x78);
}

