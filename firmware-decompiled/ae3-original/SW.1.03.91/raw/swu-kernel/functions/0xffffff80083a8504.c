// 功能：功能未能确认；函数体调用了 FUN_ffffff8008270990、FUN_ffffff80080e1060。
// rea decompile_all
// name: FUN_ffffff80083a8504
// address: 0xffffff80083a8504
// body: available
// range: 0xffffff80083a8504-0xffffff80083a86bb inclusive
// range: 0xffffff80083a86c0-0xffffff80083a86fb inclusive
// range: 0xffffff80083a8700-0xffffff80083a870b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80083a8504(long param_1,long param_2)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined4 *puVar6;
  long lVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  undefined8 unaff_x30;
  undefined1 auStack_f0 [128];
  undefined4 local_c;
  long local_8;
  
  lVar11 = *(long *)(param_1 + 0x80);
  lVar4 = (*(code *)**(undefined8 **)(param_2 + 8))(param_2);
  if (lVar4 == 0) {
    uVar9 = 0x1f;
    uVar2 = 0x70018;
    iVar8 = 7;
    lVar4 = (**(code **)(*(long *)(param_2 + 8) + 8))(param_2);
  }
  else {
    (*(code *)**(undefined8 **)(param_2 + 8))(param_2);
    iVar3 = FUN_ffffff8008270990();
    iVar8 = iVar3 + 1;
    uVar9 = iVar3 + 0x19;
    uVar2 = iVar8 * 0x10000 | 0x18;
    lVar4 = (**(code **)(*(long *)(param_2 + 8) + 8))(param_2);
  }
  if (lVar4 == 0) {
    uVar10 = 0x70000;
    iVar3 = 7;
  }
  else {
    (**(code **)(*(long *)(param_2 + 8) + 8))(param_2);
    iVar3 = FUN_ffffff8008270990();
    iVar3 = iVar3 + 1;
    uVar10 = iVar3 * 0x10000;
  }
  lVar4 = tpidr_el1;
  lVar7 = *(long *)(param_1 + 0x78);
  if ((lVar11 != 0) || (*(long *)(lVar7 + lVar4) != 0)) {
    iVar8 = (iVar8 + iVar3 + 0x23U & 0xfffffff8) - 4;
    lVar11 = FUN_ffffff80080e1060(iVar8,&local_8,&local_c);
    if (lVar11 != 0) {
      *(undefined1 **)(local_8 + 0xf8) = auStack_f0 + 0x80;
      *(undefined8 *)(local_8 + 0x100) = unaff_x30;
      *(undefined1 **)(local_8 + 0xe8) = auStack_f0 + 0x80;
      *(undefined8 *)(local_8 + 0x108) = 5;
      *(uint *)(lVar11 + 8) = uVar2;
      *(uint *)(lVar11 + 0xc) = uVar9 | uVar10;
      lVar5 = (*(code *)**(undefined8 **)(param_2 + 8))(param_2);
      if (lVar5 == 0) {
        puVar6 = &DAT_ffffff8008787430;
      }
      else {
        puVar6 = (undefined4 *)(*(code *)**(undefined8 **)(param_2 + 8))(param_2);
      }
      FUN_ffffff8008278568(lVar11 + 0x18,puVar6);
      uVar1 = *(ushort *)(lVar11 + 0xc);
      lVar5 = (**(code **)(*(long *)(param_2 + 8) + 8))(param_2);
      if (lVar5 == 0) {
        puVar6 = &DAT_ffffff8008787430;
      }
      else {
        puVar6 = (undefined4 *)(**(code **)(*(long *)(param_2 + 8) + 8))(param_2);
      }
      FUN_ffffff8008278568(lVar11 + (ulong)uVar1,puVar6);
      *(int *)(lVar11 + 0x10) = (int)*(undefined8 *)(param_2 + 0x38);
      *(undefined4 *)(lVar11 + 0x14) = *(undefined4 *)(param_2 + 0x40);
      FUN_ffffff80080f7888(lVar11,iVar8,local_c,param_1,1,local_8,lVar7 + lVar4,0);
    }
  }
  return;
}

