// 功能：功能未能确认；可见检测 64 位加法进位、使用数据同步屏障的操作。
// rea decompile_all
// name: FUN_ffffff80085afa58
// address: 0xffffff80085afa58
// body: available
// range: 0xffffff80085afa58-0xffffff80085afae3 inclusive
// range: 0xffffff80085afae8-0xffffff80085afc03 inclusive
// range: 0xffffff80085afc08-0xffffff80085afc33 inclusive
// range: 0xffffff80085afc38-0xffffff80085afc53 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80085afa58(undefined8 param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  undefined1 *puVar8;
  long lVar9;
  undefined8 uVar10;
  undefined1 auStack_78 [12];
  undefined4 local_6c;
  undefined4 local_64;
  undefined1 auStack_60 [16];
  undefined8 *local_50;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  lVar7 = sp_el0;
  FUN_ffffff8008014090();
  FUN_ffffff80084f33e8();
  bVar3 = 0xffffffffffffffe7 < param_2;
  uVar1 = param_2 + 0x18;
  uVar2 = 0;
  if (!bVar3 || uVar1 == 0) {
    uVar2 = *(ulong *)(lVar7 + 8);
  }
  if (bVar3) {
    uVar1 = 0xffffffffffffffff;
  }
  if ((CARRY8(uVar1,~uVar2) || CARRY8(uVar1 + ~uVar2,(ulong)bVar3)) && uVar1 != uVar2 + !bVar3) {
    puVar8 = auStack_78;
    lVar6 = 0x18;
  }
  else {
    lVar6 = FUN_ffffff800826f680(auStack_78,param_2,0x18);
    if (lVar6 == 0) {
      lVar6 = FUN_ffffff80084d8d08(param_1,local_64);
      if ((lVar6 == 0) || (*(short *)(lVar6 + 0x244) != 0x308)) {
        FUN_ffffff80084f3410();
        return -0x13;
      }
      lVar9 = *(long *)(lVar6 + 0x210);
      iVar5 = -99;
      uVar4 = FUN_ffffff80085ddc70(auStack_78);
      if ((uVar4 >> 7 & 1) != 0) {
        local_8 = local_6c;
        local_38 = 0;
        uStack_30 = 0;
        local_28 = 0;
        uStack_20 = 0;
        local_18 = 0x45;
        local_10 = 0x2940;
        local_50 = &local_38;
        if (*(long *)(lVar9 + 0x58) == 0) {
          iVar5 = -0x5f;
        }
        else {
          uVar10 = *(undefined8 *)(lVar7 + 8);
          *(undefined8 *)(lVar7 + 8) = 0xffffffffffffffff;
          FUN_ffffff800826f480(4,lVar7);
          DataSynchronizationBarrier(1,3,0);
          InstructionSynchronizationBarrier();
          iVar5 = (**(code **)(lVar9 + 0x58))(lVar6,auStack_60,0x89f1);
          *(undefined8 *)(lVar7 + 8) = uVar10;
          FUN_ffffff800826f480(4,lVar7);
          DataSynchronizationBarrier(1,3,0);
          InstructionSynchronizationBarrier();
          if (iVar5 == 0) {
            lVar7 = FUN_ffffff80084d9cc8(param_1,&local_38);
            if (lVar7 == 0) {
              iVar5 = -0x69;
            }
            else {
              iVar5 = FUN_ffffff80084e4b48();
            }
          }
        }
      }
      goto LAB_ffffff80085afac4;
    }
    puVar8 = auStack_60 + -lVar6;
  }
  iVar5 = -0xe;
  FUN_ffffff8008270600(puVar8,0,lVar6);
LAB_ffffff80085afac4:
  FUN_ffffff80084f3410();
  return iVar5;
}

