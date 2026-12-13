// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff8008571898
// address: 0xffffff8008571898
// body: available
// range: 0xffffff8008571898-0xffffff8008571a5b inclusive
// range: 0xffffff8008571a60-0xffffff8008571a97 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008571898(long param_1,uint *param_2,ulong param_3,int *param_4)

{
  ulong uVar1;
  ulong uVar2;
  int *piVar3;
  uint uVar4;
  long lVar5;
  bool bVar6;
  int iVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  uint uVar11;
  undefined8 uVar12;
  uint local_10;
  uint uStack_c;
  int local_8;
  
  FUN_ffffff8008014090();
  uVar11 = *param_2;
  uVar12 = *(undefined8 *)(param_1 + 0x30);
  iVar7 = FUN_ffffff80084f3220();
  if (iVar7 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087e36e0,s_net_ipv4_igmp_c_ffffff80087e8080,0x9ae);
    FUN_ffffff8008271810();
  }
  if ((uVar11 & 0xf0) == 0xe0) {
    local_10 = *param_2;
    uStack_c = param_2[1];
    local_8 = 0;
    lVar8 = FUN_ffffff800856dfd0(uVar12,&local_10);
    if (lVar8 != 0) {
      plVar9 = *(long **)(param_1 + 0x2e0);
      if (plVar9 != (long *)0x0) {
        do {
          if ((*(uint *)(plVar9 + 1) == *param_2) && ((int)plVar9[2] == local_8)) {
            param_2[2] = *(uint *)((long)plVar9 + 0x14);
            lVar8 = plVar9[3];
            if (lVar8 == 0) {
              uVar11 = 0;
            }
            else {
              uVar11 = *(uint *)(lVar8 + 4);
            }
            uVar4 = param_2[3];
            param_2[3] = uVar11;
            if (uVar11 < uVar4) {
              uVar4 = uVar11;
            }
            lVar5 = sp_el0;
            iVar7 = uVar4 << 2;
            bVar6 = (int *)0xfffffffffffffffb < param_4;
            piVar3 = param_4 + 1;
            uVar1 = 0;
            if (!bVar6 || piVar3 == (int *)0x0) {
              uVar1 = *(ulong *)(lVar5 + 8);
            }
            if (bVar6) {
              piVar3 = (int *)0xffffffffffffffff;
            }
            if (!CARRY8((ulong)piVar3,~uVar1) && !CARRY8((long)piVar3 + ~uVar1,(ulong)bVar6) ||
                piVar3 == (int *)(uVar1 + !bVar6)) {
              if (((ulong)param_4 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0) {
                param_4 = (int *)0x0;
              }
              *param_4 = uVar4 * 4 + 0x10;
              bVar6 = 0xffffffffffffffef < param_3;
              uVar1 = param_3 + 0x10;
              uVar2 = 0;
              if (!bVar6 || uVar1 == 0) {
                uVar2 = *(ulong *)(lVar5 + 8);
              }
              if (bVar6) {
                uVar1 = 0xffffffffffffffff;
              }
              if ((!CARRY8(uVar1,~uVar2) && !CARRY8(uVar1 + ~uVar2,(ulong)bVar6) ||
                   uVar1 == uVar2 + !bVar6) &&
                 (lVar10 = FUN_ffffff800826fd00(param_3,param_2,0x10), lVar10 == 0)) {
                if (iVar7 == 0) {
                  return 0;
                }
                param_3 = param_3 + 0x10;
                bVar6 = CARRY8(param_3,(long)iVar7);
                uVar1 = param_3 + (long)iVar7;
                uVar2 = 0;
                if (!bVar6 || uVar1 == 0) {
                  uVar2 = *(ulong *)(lVar5 + 8);
                }
                if (bVar6) {
                  uVar1 = 0xffffffffffffffff;
                }
                if ((!CARRY8(uVar1,~uVar2) && !CARRY8(uVar1 + ~uVar2,(ulong)bVar6) ||
                     uVar1 == uVar2 + !bVar6) &&
                   (lVar8 = FUN_ffffff800826fd00(param_3,lVar8 + 0x18), lVar8 == 0)) {
                  return 0;
                }
              }
            }
            return 0xfffffff2;
          }
          plVar9 = (long *)*plVar9;
        } while (plVar9 != (long *)0x0);
      }
      return 0xffffff9d;
    }
    uVar12 = 0xffffffed;
  }
  else {
    uVar12 = 0xffffffea;
  }
  return uVar12;
}

