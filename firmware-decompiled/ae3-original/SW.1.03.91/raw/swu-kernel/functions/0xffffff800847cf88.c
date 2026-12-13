// 功能：功能未能确认；检查条件 param_1 != 0。
// rea decompile_all
// name: FUN_ffffff800847cf88
// address: 0xffffff800847cf88
// body: available
// range: 0xffffff800847cf88-0xffffff800847d013 inclusive
// range: 0xffffff800847d018-0xffffff800847d1bb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800847cf88(long param_1,int param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  undefined1 *local_108 [3];
  undefined1 auStack_f0 [120];
  undefined1 auStack_78 [120];
  
  FUN_ffffff8008014090();
  if (param_1 != 0) {
    if (0 < *(int *)(param_1 + 0x2e0)) {
      if (param_2 == **(int **)(param_1 + 8)) {
        lVar7 = 0;
        uVar8 = 0;
LAB_ffffff800847d01c:
        lVar1 = param_1 + 0x2e4;
        uVar5 = FUN_ffffff8008683c10(lVar1);
        FUN_ffffff8008044d20
                  (*(long *)(param_1 + 0x2c8) + lVar7,
                   *(uint *)(param_1 + 0x2e8) >> (uVar8 & 0x3f) & 1,param_1);
        lVar7 = FUN_ffffff80081099b0(0x2080020);
        if (lVar7 == 0) {
          FUN_ffffff8008684008(lVar1,uVar5);
          FUN_ffffff8008371618(param_1 + 0x18,s_out_of_memory_in_extcon_set_stat_ffffff80087dc2b8);
          FUN_ffffff80082755e0(param_1 + 0x28,2);
          return 0xfffffff4;
        }
        iVar2 = FUN_ffffff800827cc18
                          (lVar7,s_0percpu__failed_to_initialize____ffffff8008794c19 + 0x1f,
                           **(undefined8 **)(param_1 + 0xb8));
        if (iVar2 < 1) {
          iVar2 = 0;
        }
        else {
          if (*(char *)(lVar7 + (long)iVar2 + -1) == '\n') {
            *(undefined1 *)(lVar7 + (long)iVar2 + -1) = 0;
          }
          iVar2 = 1;
          FUN_ffffff800827cb48(auStack_f0,0x78,s_USB_UDC_NAME__s_ffffff80087cca40 + 8,lVar7);
          local_108[0] = auStack_f0;
        }
        iVar3 = FUN_ffffff800847cea0(param_1 + 0x18,0,lVar7);
        if (0 < iVar3) {
          if (*(char *)(lVar7 + (long)iVar3 + -1) == '\n') {
            *(undefined1 *)(lVar7 + (long)iVar3 + -1) = 0;
          }
          FUN_ffffff800827cb48(auStack_78,0x78,s_STATE__s_ffffff80087dc2e0,lVar7);
          lVar6 = (long)iVar2;
          iVar2 = iVar2 + 1;
          local_108[lVar6] = auStack_78;
        }
        local_108[iVar2] = (undefined1 *)0x0;
        FUN_ffffff8008684008(lVar1,uVar5);
        FUN_ffffff80082750a0(param_1 + 0x28,2,local_108);
        FUN_ffffff8008107a28(lVar7,0);
        return 0;
      }
      uVar4 = 1;
      while( true ) {
        uVar8 = uVar4 & 0xffffffff;
        if (*(int *)(param_1 + 0x2e0) <= (int)uVar4) break;
        if (param_2 == (*(int **)(param_1 + 8))[uVar4]) {
          lVar7 = uVar4 << 3;
          goto LAB_ffffff800847d01c;
        }
        uVar4 = uVar4 + 1;
      }
    }
  }
  return 0xffffffea;
}

