// 功能：功能未能确认；函数体调用了 FUN_ffffff8008217798、FUN_ffffff8008270110。
// rea decompile_all
// name: FUN_ffffff8008217d70
// address: 0xffffff8008217d70
// body: available
// range: 0xffffff8008217d70-0xffffff8008217f43 inclusive
// range: 0xffffff8008217f48-0xffffff8008217f73 inclusive
// range: 0xffffff8008217f78-0xffffff8008217f83 inclusive
// range: 0xffffff8008217f88-0xffffff8008217fa3 inclusive
// range: 0xffffff8008217fa8-0xffffff8008217fcb inclusive
// range: 0xffffff8008217fd0-0xffffff8008217fd7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008217d70(long param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 local_30;
  undefined8 local_28;
  long local_20 [4];
  
  FUN_ffffff8008014090();
  iVar1 = *(int *)(param_1 + 0xa4c);
  local_30 = 0;
  local_28 = 0;
  local_20[0] = 0;
  local_20[1] = 0;
  local_20[2] = 0;
  local_20[3] = 0;
  iVar3 = FUN_ffffff8008217798(param_1,1,&local_30,local_20 + 2,local_20);
  if ((iVar3 != 0) ||
     (iVar3 = FUN_ffffff8008217798(param_1,2,&local_28,local_20 + 3,local_20 + 1),
     lVar4 = local_20[2], iVar3 != 0)) goto LAB_ffffff8008217ddc;
  if (local_20[2] == 0) {
    if ((local_20[3] == 0) ||
       (uVar6 = 2, lVar4 = local_20[3],
       ((int)local_20[3] - (int)local_28) + iVar1 * 2 <= *(int *)(param_1 + 0x984))) {
LAB_ffffff8008217f6c:
      iVar3 = -0x16;
      goto LAB_ffffff8008217ddc;
    }
  }
  else {
    iVar2 = (int)local_30;
    iVar3 = (int)local_20[2];
    if (((*(uint *)(local_20[2] + 0x28) & 4) == 0 || iVar3 != iVar2) || (local_20[0] != 0)) {
      if (local_20[3] == 0) {
        if (iVar3 != iVar2) {
          iVar3 = -0x16;
          goto LAB_ffffff8008217ddc;
        }
      }
      else {
        iVar5 = (int)local_20[3] - (int)local_28;
        if (iVar3 - iVar2 == iVar5) {
          iVar3 = FUN_ffffff8008270110(local_20[2] + 0x18,local_20[3] + 0x18,0x1e8);
          if (iVar3 != 0) {
            iVar3 = -0x16;
            goto LAB_ffffff8008217ddc;
          }
          goto LAB_ffffff8008217ecc;
        }
        if ((iVar3 - iVar2 != iVar1 + iVar5) &&
           ((iVar3 != iVar2 || (iVar1 <= (*(int *)(param_1 + 0x984) - iVar5) - iVar1))))
        goto LAB_ffffff8008217f6c;
      }
      iVar3 = -0x16;
      if (local_20[0] != 0) goto LAB_ffffff8008217ddc;
    }
LAB_ffffff8008217ecc:
    uVar6 = 1;
  }
  FUN_ffffff8008223948(param_1,s_recovered_master_node_from_LEB___ffffff800879f9d8,uVar6);
  FUN_ffffff8008270300(*(undefined8 *)(param_1 + 0x488),lVar4,0x200);
  if ((*(byte *)(param_1 + 0x9a0) >> 1 & 1) == 0) {
    *(long *)(param_1 + 0x2e0) = *(long *)(lVar4 + 8) + -1;
    iVar3 = FUN_ffffff8008217a58(param_1,*(undefined8 *)(param_1 + 0x488));
    if (iVar3 == 0) goto LAB_ffffff8008217f2c;
  }
  else {
    lVar4 = FUN_ffffff8008150d68((long)iVar1,0x24000c0);
    *(long *)(param_1 + 0xe10) = lVar4;
    if (lVar4 != 0) {
      lVar7 = *(long *)(param_1 + 0x488);
      FUN_ffffff8008270300(lVar4,lVar7,0x200);
      *(uint *)(lVar7 + 0x28) = *(uint *)(lVar7 + 0x28) | 1;
LAB_ffffff8008217f2c:
      FUN_ffffff8008140e08(local_28);
      FUN_ffffff8008140e08(local_30);
      return 0;
    }
    iVar3 = -0xc;
  }
LAB_ffffff8008217ddc:
  FUN_ffffff80082239b8(param_1,s_failed_to_recover_master_node_ffffff800879fa00);
  if (local_20[2] != 0) {
    FUN_ffffff80082239b8(param_1,s_dumping_first_master_node_ffffff800879fa20);
    FUN_ffffff800821f968(param_1,local_20[2]);
  }
  if (local_20[3] != 0) {
    FUN_ffffff80082239b8(param_1,s_dumping_second_master_node_ffffff800879fa40);
    FUN_ffffff800821f968(param_1,local_20[3]);
  }
  FUN_ffffff8008140e08(local_28);
  FUN_ffffff8008140e08(local_30);
  return iVar3;
}

