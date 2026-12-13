// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_ffffff8008567020
// address: 0xffffff8008567020
// body: available
// range: 0xffffff8008567020-0xffffff8008567203 inclusive
// range: 0xffffff8008567208-0xffffff8008567233 inclusive
// range: 0xffffff8008567238-0xffffff800856732f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008567020
               (long *param_1,long *param_2,int param_3,undefined8 param_4,undefined4 param_5)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  
  FUN_ffffff8008014090();
  bVar1 = true;
  lVar10 = param_1[2];
  lVar8 = *param_2;
  if (*(int *)(*(long *)(*(long *)(*param_1 + 0x498) + 0x2a8) + 0x54) == 0) {
    bVar1 = *(int *)((long)param_1 + 0x114) != 0;
  }
  iVar2 = FUN_ffffff80084f3220();
  if (iVar2 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087e36e0,s_net_ipv4_devinet_c_ffffff80087e79b8,0x14f);
    FUN_ffffff8008271810();
  }
  if (*(int *)((long)param_1 + 0xc) == 0) {
    if ((*(uint *)(lVar8 + 0x44) & 1) == 0) {
      lVar9 = 0;
      lVar6 = lVar8;
      do {
        plVar5 = (long *)(lVar6 + 0x10);
        lVar6 = *plVar5;
        while( true ) {
          if (lVar6 == 0) goto LAB_ffffff8008567164;
          if ((*(uint *)(lVar6 + 0x44) & 1) == 0) break;
          uVar4 = *(uint *)(lVar8 + 0x38);
          if ((uVar4 != *(uint *)(lVar6 + 0x38)) ||
             (((*(uint *)(lVar6 + 0x34) ^ *(uint *)(lVar8 + 0x34)) & uVar4) != 0))
          goto LAB_ffffff80085670d0;
          if (bVar1) {
            lVar7 = lVar6;
            uVar3 = uVar4;
            while( true ) {
              if ((uVar4 == uVar3) &&
                 (((*(uint *)(lVar8 + 0x34) ^ *(uint *)(lVar7 + 0x34)) & uVar4) == 0)) {
                FUN_ffffff8008573e60(lVar7,lVar8);
              }
              lVar7 = *(long *)(lVar7 + 0x10);
              if (lVar7 == 0) break;
              uVar4 = *(uint *)(lVar7 + 0x38);
              uVar3 = *(uint *)(lVar8 + 0x38);
            }
            *param_2 = *(long *)(lVar8 + 0x10);
            FUN_ffffff8008566c08(lVar8);
            FUN_ffffff8008566f10(0x15,lVar8,param_4,param_5);
            FUN_ffffff8008045050(&DAT_ffffff8008a71450,2,lVar8);
            lVar7 = *(long *)(lVar6 + 0x10);
            if (lVar9 != 0) {
              *(long *)(lVar9 + 0x10) = lVar7;
              *(undefined8 *)(lVar6 + 0x10) = *(undefined8 *)(lVar10 + 0x10);
              *(long *)(lVar10 + 0x10) = lVar6;
            }
            *(uint *)(lVar6 + 0x44) = *(uint *)(lVar6 + 0x44) & 0xfffffffe;
            FUN_ffffff8008566f10(0x14,lVar6,param_4,param_5);
            FUN_ffffff8008045050(&DAT_ffffff8008a71450,1,lVar6);
            for (; lVar7 != 0; lVar7 = *(long *)(lVar7 + 0x10)) {
              if ((*(uint *)(lVar8 + 0x38) == *(uint *)(lVar7 + 0x38)) &&
                 (((*(uint *)(lVar8 + 0x34) ^ *(uint *)(lVar7 + 0x34)) & *(uint *)(lVar8 + 0x38)) ==
                  0)) {
                FUN_ffffff8008573b30(lVar7);
              }
            }
            goto LAB_ffffff8008567198;
          }
          FUN_ffffff8008566c08(lVar6);
          *plVar5 = *(long *)(lVar6 + 0x10);
          FUN_ffffff8008566f10(0x15,lVar6,param_4,param_5);
          FUN_ffffff8008045050(&DAT_ffffff8008a71450,2,lVar6);
          FUN_ffffff800808c3d0(lVar6 + 0x20,FUN_ffffff8008566b58);
          lVar6 = *plVar5;
        }
        if (*(byte *)(lVar8 + 0x40) <= *(byte *)(lVar6 + 0x40)) {
          lVar10 = lVar6;
        }
LAB_ffffff80085670d0:
        lVar9 = lVar6;
      } while( true );
    }
LAB_ffffff8008567164:
    *param_2 = *(long *)(lVar8 + 0x10);
    FUN_ffffff8008566c08(lVar8);
    FUN_ffffff8008566f10(0x15,lVar8,param_4,param_5);
    FUN_ffffff8008045050(&DAT_ffffff8008a71450,2,lVar8);
  }
  else {
    *param_2 = *(long *)(lVar8 + 0x10);
    FUN_ffffff8008566c08(lVar8);
    FUN_ffffff8008566f10(0x15,lVar8,param_4,param_5);
    FUN_ffffff8008045050(&DAT_ffffff8008a71450,2,lVar8);
  }
LAB_ffffff8008567198:
  if (param_3 != 0) {
    FUN_ffffff800808c3d0(lVar8 + 0x20,FUN_ffffff8008566b58);
  }
  return;
}

