// 功能：功能未能确认；检查 bVar1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff80081ef500
// address: 0xffffff80081ef500
// body: available
// range: 0xffffff80081ef500-0xffffff80081ef6c3 inclusive
// range: 0xffffff80081ef6c8-0xffffff80081ef7ab inclusive
// range: 0xffffff80081ef7b0-0xffffff80081ef7f3 inclusive
// range: 0xffffff80081ef7f8-0xffffff80081ef81b inclusive
// range: 0xffffff80081ef820-0xffffff80081ef8b3 inclusive
// range: 0xffffff80081ef8b8-0xffffff80081ef8f7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80081ef500(ushort *param_1,char *param_2)

{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  char *pcVar11;
  char local_10 [8];
  char local_8 [8];
  
  FUN_ffffff8008014090();
  lVar10 = *(long *)(*(long *)(param_1 + 0x14) + 0x458);
  param_1[-0x28] = 0;
  param_1[-0x27] = 0;
  param_1[-0x26] = 0;
  param_1[-0x25] = 0;
  *(undefined4 *)(param_1 + 2) = *(undefined4 *)(lVar10 + 0xd0);
  uVar5 = *(undefined4 *)(lVar10 + 0xd4);
  *(long *)(param_1 + 0x9c) = *(long *)(param_1 + 0x9c) + 1;
  *(undefined4 *)(param_1 + 4) = uVar5;
  uVar4 = FUN_ffffff80080996d0();
  *(uint *)(param_1 + 0x108) = uVar4;
  if ((((byte)param_2[0xb] >> 4 & 1) == 0) || (*param_2 == '\0' || *param_2 == -0x1b)) {
    uVar3 = 0x1ff;
    *(uint *)(param_1 + 0x108) = uVar4 | 1;
    bVar1 = param_2[0xb];
    if ((*(byte *)(lVar10 + 0xf8) >> 1 & 1) != 0) {
      local_10[0] = s_EXECOMBAT_ffffff800879d120[0];
      local_10[1] = s_EXECOMBAT_ffffff800879d120[1];
      local_10[2] = s_EXECOMBAT_ffffff800879d120[2];
      local_10[3] = s_EXECOMBAT_ffffff800879d120[3];
      local_10[4] = s_EXECOMBAT_ffffff800879d120[4];
      local_10[5] = s_EXECOMBAT_ffffff800879d120[5];
      local_10[6] = s_EXECOMBAT_ffffff800879d120[6];
      local_10[7] = s_EXECOMBAT_ffffff800879d120[7];
      local_8[0] = s_EXECOMBAT_ffffff800879d120[8];
      local_8[1] = s_EXECOMBAT_ffffff800879d120[9];
      if (s_EXECOMBAT_ffffff800879d120[0] != '\0') {
        pcVar11 = local_10;
        do {
          iVar6 = FUN_ffffff8008270a20(param_2 + 8,pcVar11,3);
          if (iVar6 == 0) {
            uVar3 = 0x1ff;
            goto LAB_ffffff80081ef588;
          }
          pcVar11 = pcVar11 + 3;
        } while (*pcVar11 != '\0');
      }
      uVar3 = 0x1b6;
    }
LAB_ffffff80081ef588:
    if ((bVar1 & 1) == 0) {
LAB_ffffff80081ef59c:
      if ((bVar1 & 0x10) != 0) goto LAB_ffffff80081ef6d0;
      *param_1 = uVar3 & (*(ushort *)(lVar10 + 0xd8) ^ 0xffff) | 0x8000;
      cVar2 = *(char *)(lVar10 + 9);
      uVar3 = *(ushort *)(param_2 + 0x1a);
    }
    else {
      if (((bVar1 >> 4 & 1) == 0) || ((*(byte *)(lVar10 + 0xf9) >> 4 & 1) != 0)) {
        uVar3 = uVar3 & 0xff6d;
        goto LAB_ffffff80081ef59c;
      }
LAB_ffffff80081ef6d0:
      *param_1 = uVar3 & (*(ushort *)(lVar10 + 0xda) ^ 0xffff) | 0x4000;
      cVar2 = *(char *)(lVar10 + 9);
      uVar3 = *(ushort *)(param_2 + 0x1a);
    }
    uVar4 = (uint)uVar3;
    if (cVar2 == ' ') {
      uVar4 = CONCAT22(*(undefined2 *)(param_2 + 0x14),uVar3);
    }
    *(uint *)(param_1 + -0x30) = uVar4;
    *(uint *)(param_1 + -0x2e) = uVar4;
    uVar4 = *(uint *)(param_2 + 0x1c);
    *(undefined **)(param_1 + 0x10) = &DAT_ffffff80086b4e00;
    *(ulong *)(param_1 + 0x24) = (ulong)uVar4;
    *(undefined **)(param_1 + 0xa8) = &DAT_ffffff80086b4f00;
    *(undefined **)(*(long *)(param_1 + 0x18) + 0x68) = &DAT_ffffff80086b55d8;
    lVar9 = *(long *)(param_1 + 0x24);
    lVar8 = *(long *)(param_1 + 0x14);
    *(long *)(param_1 + -0x34) = lVar9;
  }
  else {
    *(uint *)(param_1 + 0x108) = uVar4 & 0xfffffffe;
    bVar1 = param_2[0xb];
    if ((bVar1 & 1) == 0) {
      uVar3 = 0x1ff;
      if ((bVar1 >> 4 & 1) != 0) goto LAB_ffffff80081ef838;
      uVar3 = 0x1ff;
LAB_ffffff80081ef71c:
      uVar3 = uVar3 & (*(ushort *)(lVar10 + 0xd8) ^ 0xffff) | 0x8000;
    }
    else {
      if ((bVar1 >> 4 & 1) == 0) {
        uVar3 = 0x16d;
        goto LAB_ffffff80081ef71c;
      }
      uVar3 = 0x16d;
      if ((*(byte *)(lVar10 + 0xf9) & 0x10) == 0) {
        uVar3 = 0x1ff;
      }
LAB_ffffff80081ef838:
      uVar3 = uVar3 & (*(ushort *)(lVar10 + 0xda) ^ 0xffff) | 0x4000;
    }
    *param_1 = uVar3;
    uVar7 = *(undefined8 *)(lVar10 + 0x110);
    *(undefined **)(param_1 + 0xa8) = &DAT_ffffff80086b4bb8;
    *(undefined8 *)(param_1 + 0x10) = uVar7;
    uVar4 = (uint)*(ushort *)(param_2 + 0x1a);
    if (*(char *)(lVar10 + 9) == ' ') {
      uVar4 = CONCAT22(*(undefined2 *)(param_2 + 0x14),*(ushort *)(param_2 + 0x1a));
    }
    *(uint *)(param_1 + -0x30) = uVar4;
    *(uint *)(param_1 + -0x2e) = uVar4;
    uVar7 = FUN_ffffff80081ecdc8(param_1);
    if ((int)uVar7 < 0) {
      return uVar7;
    }
    *(undefined8 *)(param_1 + -0x34) = *(undefined8 *)(param_1 + 0x24);
    uVar5 = FUN_ffffff80081ea2a8(param_1);
    FUN_ffffff8008179510(param_1,uVar5);
    lVar8 = *(long *)(param_1 + 0x14);
    if (*(uint *)(param_1 + 0x20) < 2) {
      FUN_ffffff8008227d60(lVar8,1,s_corrupted_directory__invalid_ent_ffffff800879d0d0);
      return 0xfffffffb;
    }
    if ((*(int *)(param_1 + -0x30) == 0) ||
       (*(long *)(*(long *)(lVar8 + 0x458) + 0x38) == (long)*(int *)(param_1 + -0x30))) {
      FUN_ffffff8008227d60(lVar8,1,s_corrupted_directory__invalid_i_s_ffffff800879d0f8);
      return 0xfffffffb;
    }
    lVar9 = *(long *)(param_1 + 0x24);
  }
  uVar4 = (uint)(byte)param_2[0xb];
  if ((((byte)param_2[0xb] >> 2 & 1) != 0) && ((*(byte *)(lVar10 + 0xf8) >> 2 & 1) != 0)) {
    *(uint *)(param_1 + 6) = *(uint *)(param_1 + 6) | 8;
    uVar4 = (uint)(byte)param_2[0xb];
  }
  lVar8 = *(long *)(lVar8 + 0x458);
  if ((*param_1 & 0xf000) == 0x4000) {
    if ((*(byte *)(lVar8 + 0xf9) >> 4 & 1) != 0) {
      uVar3 = *(ushort *)(lVar8 + 0xda);
      goto LAB_ffffff80081ef648;
    }
  }
  else {
    uVar3 = *(ushort *)(lVar8 + 0xd8);
LAB_ffffff80081ef648:
    if ((~uVar3 & 0x92) != 0) {
      *(uint *)(param_1 + -0x2c) = uVar4 & 0x2e;
      goto LAB_ffffff80081ef660;
    }
  }
  *(uint *)(param_1 + -0x2c) = uVar4 & 0x2f;
LAB_ffffff80081ef660:
  *(long *)(param_1 + 0x48) =
       (long)((ulong)(*(uint *)(lVar10 + 4) - 1) + lVar9 & -(ulong)*(uint *)(lVar10 + 4)) >> 9;
  FUN_ffffff80081efe38
            (lVar10,param_1 + 0x30,*(undefined2 *)(param_2 + 0x16),*(undefined2 *)(param_2 + 0x18),0
            );
  if ((*(byte *)(lVar10 + 0xf8) >> 4 & 1) == 0) {
    *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_1 + 0x30);
    *(undefined8 *)(param_1 + 0x2c) = *(undefined8 *)(param_1 + 0x34);
    *(undefined8 *)(param_1 + 0x38) = *(undefined8 *)(param_1 + 0x30);
    *(undefined8 *)(param_1 + 0x3c) = *(undefined8 *)(param_1 + 0x34);
    return 0;
  }
  FUN_ffffff80081efe38
            (lVar10,param_1 + 0x38,*(undefined2 *)(param_2 + 0xe),*(undefined2 *)(param_2 + 0x10),
             param_2[0xd]);
  FUN_ffffff80081efe38(lVar10,param_1 + 0x28,0,*(undefined2 *)(param_2 + 0x12),0);
  return 0;
}

