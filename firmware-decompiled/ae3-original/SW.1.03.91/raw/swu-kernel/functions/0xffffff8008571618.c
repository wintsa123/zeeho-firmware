// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008571618
// address: 0xffffff8008571618
// body: available
// range: 0xffffff8008571618-0xffffff800857180b inclusive
// range: 0xffffff8008571810-0xffffff8008571843 inclusive
// range: 0xffffff8008571848-0xffffff8008571893 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008571618(long param_1,uint *param_2,int param_3)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  uint *puVar7;
  ulong uVar8;
  long *plVar9;
  undefined8 uVar10;
  int *piVar11;
  uint local_10;
  uint uStack_c;
  int local_8;
  
  FUN_ffffff8008014090();
  if (((*param_2 & 0xf0) == 0xe0) && (param_2[2] < 2)) {
    uVar10 = *(undefined8 *)(param_1 + 0x30);
    iVar4 = FUN_ffffff80084f3220();
    if (iVar4 == 0) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087e36e0,s_net_ipv4_igmp_c_ffffff80087e8080,0x95f);
      FUN_ffffff8008271810();
    }
    local_10 = *param_2;
    uStack_c = param_2[1];
    local_8 = param_3;
    lVar6 = FUN_ffffff800856dfd0(uVar10,&local_10);
    if (lVar6 == 0) {
      return 0xffffffed;
    }
    if ((param_2[2] == 1) && (param_2[3] == 0)) {
      uVar8 = FUN_ffffff80085705e8(param_1,&local_10);
      return uVar8;
    }
    plVar9 = *(long **)(param_1 + 0x2e0);
    if (plVar9 != (long *)0x0) {
      do {
        if ((*(uint *)(plVar9 + 1) == *param_2) && ((int)plVar9[2] == local_8)) {
          if (param_2[3] == 0) {
            puVar7 = (uint *)0x0;
            FUN_ffffff800856eac0(lVar6,param_2,param_2[2],0,0,0);
          }
          else {
            puVar7 = (uint *)FUN_ffffff80084c5038(param_1,param_2[3] * 4 + 0x18,0x24000c0);
            if (puVar7 == (uint *)0x0) {
              return 0xffffff97;
            }
            uVar5 = param_2[3];
            puVar7[1] = uVar5;
            *puVar7 = uVar5;
            uVar10 = FUN_ffffff8008270300(puVar7 + 6,param_2 + 4,(ulong)param_2[3] << 2);
            uVar5 = FUN_ffffff800856eac0(lVar6,param_2,param_2[2],uVar5,uVar10,0);
            if (uVar5 != 0) {
              FUN_ffffff80084c4fc0(param_1,puVar7,(*puVar7 + 6) * 4);
              return (ulong)uVar5;
            }
          }
          piVar11 = (int *)plVar9[3];
          if (piVar11 == (int *)0x0) {
            FUN_ffffff800856e898(lVar6,param_2,*(undefined4 *)((long)plVar9 + 0x14),0,0,0);
          }
          else {
            FUN_ffffff800856e898
                      (lVar6,param_2,*(undefined4 *)((long)plVar9 + 0x14),piVar11[1],piVar11 + 6,0);
            piVar1 = (int *)(param_1 + 0x124);
            iVar4 = *piVar11;
            Hint_Prefetch(piVar1,2,0,1);
            do {
              cVar2 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar3) {
                *piVar1 = *piVar1 + (iVar4 + 6) * -4;
                cVar2 = ExclusiveMonitorsStatus();
              }
            } while (cVar2 != '\0');
            FUN_ffffff800808c418(piVar11 + 2,8);
          }
          plVar9[3] = (long)puVar7;
          *(uint *)((long)plVar9 + 0x14) = param_2[2];
          return 0;
        }
        plVar9 = (long *)*plVar9;
      } while (plVar9 != (long *)0x0);
    }
  }
  return 0xffffffea;
}

