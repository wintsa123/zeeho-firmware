// 功能：功能未能确认；检查 uVar2 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff8008325b80
// address: 0xffffff8008325b80
// body: available
// range: 0xffffff8008325b80-0xffffff8008325f67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_ffffff8008325b80(undefined8 *param_1)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  undefined1 *puVar6;
  long lVar7;
  int iVar8;
  undefined1 local_a0;
  undefined8 local_9f;
  undefined8 uStack_97;
  undefined8 local_8f;
  undefined8 uStack_87;
  undefined8 local_7f;
  undefined8 uStack_77;
  undefined8 local_6f;
  undefined8 uStack_67;
  undefined8 local_5f;
  undefined8 uStack_57;
  undefined8 local_4f;
  undefined8 uStack_47;
  undefined8 local_3f;
  undefined8 uStack_37;
  undefined8 local_2f;
  undefined8 uStack_27;
  undefined8 local_1f;
  undefined8 uStack_17;
  undefined8 local_f;
  undefined4 local_7;
  undefined2 local_3;
  undefined1 local_1;
  
  FUN_ffffff8008014090();
  lVar7 = param_1[0x69];
  local_3 = 0;
  local_1 = 0;
  local_9f = 0;
  uStack_97 = 0;
  local_f = 0;
  local_8f = 0;
  uStack_87 = 0;
  local_a0 = DAT_ffffff80086de2a8;
  local_7 = 0;
  local_7f = 0;
  uStack_77 = 0;
  local_6f = 0;
  uStack_67 = 0;
  local_5f = 0;
  uStack_57 = 0;
  local_4f = 0;
  uStack_47 = 0;
  local_3f = 0;
  uStack_37 = 0;
  local_2f = 0;
  uStack_27 = 0;
  local_1f = 0;
  uStack_17 = 0;
  iVar8 = *(int *)(lVar7 + 8);
  if ((iVar8 == 0) || (iVar4 = *(int *)(lVar7 + 0xc), iVar4 == 0)) {
    iVar8 = 0;
LAB_ffffff8008325c18:
    iVar4 = FUN_ffffff8008324998(param_1);
    if (0 < iVar4) {
      iVar4 = FUN_ffffff800827cb98
                        (&local_a0 + iVar8,0x9f - (long)iVar8,s_at__d_mV_ffffff80087b1eb8,
                         iVar4 / 1000);
      iVar8 = iVar8 + iVar4;
    }
    iVar4 = *(int *)(lVar7 + 0x10);
  }
  else {
    if (iVar8 == iVar4) {
      iVar8 = FUN_ffffff800827cb98(&local_a0,0x9f,s__d_<__>__d_mV_ffffff80087b1ea8 + 8,iVar8 / 1000)
      ;
    }
    else {
      iVar8 = FUN_ffffff800827cb98
                        (&local_a0,0x9f,s__d_<__>__d_mV_ffffff80087b1ea8,iVar8 / 1000,iVar4 / 1000);
    }
    if ((*(int *)(lVar7 + 8) == 0) || (*(int *)(lVar7 + 8) != *(int *)(lVar7 + 0xc)))
    goto LAB_ffffff8008325c18;
    iVar4 = *(int *)(lVar7 + 0x10);
  }
  if (iVar4 != 0) {
    iVar4 = FUN_ffffff800827cb98
                      (&local_a0 + iVar8,0x9f - (long)iVar8,s__dmV_offset_ffffff80087b1ec8,
                       iVar4 / 1000);
    iVar8 = iVar8 + iVar4;
  }
  iVar4 = *(int *)(lVar7 + 0x14);
  if ((iVar4 != 0) && (iVar1 = *(int *)(lVar7 + 0x18), iVar1 != 0)) {
    lVar5 = (long)iVar8;
    if (iVar4 == iVar1) {
      iVar4 = FUN_ffffff800827cb98
                        (&local_a0 + lVar5,0x9f - lVar5,s__d_<__>__d_mA_ffffff80087b1ed8 + 8,
                         iVar4 / 1000);
    }
    else {
      iVar4 = FUN_ffffff800827cb98
                        (&local_a0 + lVar5,0x9f - lVar5,s__d_<__>__d_mA_ffffff80087b1ed8,
                         iVar4 / 1000,iVar1 / 1000);
    }
    iVar8 = iVar8 + iVar4;
    if ((*(int *)(lVar7 + 0x14) != 0) && (*(int *)(lVar7 + 0x14) == *(int *)(lVar7 + 0x18)))
    goto LAB_ffffff8008325d28;
  }
  iVar4 = FUN_ffffff80083251d8(param_1);
  if (0 < iVar4) {
    iVar4 = FUN_ffffff800827cb98
                      (&local_a0 + iVar8,0x9f - (long)iVar8,s_at__d_mA_ffffff80087b1ee8,iVar4 / 1000
                      );
    iVar8 = iVar8 + iVar4;
  }
LAB_ffffff8008325d28:
  uVar2 = *(uint *)(lVar7 + 0x24);
  if ((uVar2 & 1) != 0) {
    iVar4 = FUN_ffffff800827cb98(&local_a0 + iVar8,0x9f - (long)iVar8,s_fast_ffffff80087b1ef8);
    iVar8 = iVar8 + iVar4;
    uVar2 = *(uint *)(lVar7 + 0x24);
  }
  if ((uVar2 >> 1 & 1) != 0) {
    iVar4 = FUN_ffffff800827cb98(&local_a0 + iVar8,0x9f - (long)iVar8,s_normal_ffffff80087b1f00);
    iVar8 = iVar8 + iVar4;
    uVar2 = *(uint *)(lVar7 + 0x24);
  }
  if ((uVar2 >> 2 & 1) != 0) {
    iVar4 = FUN_ffffff800827cb98(&local_a0 + iVar8,0x9f - (long)iVar8,s_idle_ffffff80087b1f08);
    iVar8 = iVar8 + iVar4;
    uVar2 = *(uint *)(lVar7 + 0x24);
  }
  if ((uVar2 >> 3 & 1) != 0) {
    iVar4 = FUN_ffffff800827cb98(&local_a0 + iVar8,0x9f - (long)iVar8,s_standby_ffffff800878a678);
    iVar8 = iVar8 + iVar4;
  }
  if (iVar8 == 0) {
    FUN_ffffff800827cb98(&local_a0,0x9f,s_no_parameters_ffffff80087b1f10);
  }
  if ((*(int *)(lVar7 + 8) != *(int *)(lVar7 + 0xc)) &&
     (cVar3 = FUN_ffffff8008324ae8(param_1,1), cVar3 == '\0')) {
    if ((((undefined8 *)param_1[0x69] == (undefined8 *)0x0) ||
        (puVar6 = *(undefined1 **)param_1[0x69], puVar6 == (undefined1 *)0x0)) &&
       (puVar6 = *(undefined1 **)*param_1, puVar6 == (undefined1 *)0x0)) {
      puVar6 = &DAT_ffffff800879ae00;
    }
    FUN_ffffff80080fcfec(&DAT_ffffff80087b1f20,puVar6);
  }
  return;
}

