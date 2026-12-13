// 功能：功能未能确认；检查 *puVar7 与掩码 0x400000 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff8008019d70
// address: 0xffffff8008019d70
// body: available
// range: 0xffffff8008019d70-0xffffff8008019f0f inclusive
// range: 0xffffff8008019f28-0xffffff8008019f33 inclusive
// range: 0xffffff8008019f38-0xffffff8008019fcb inclusive
// range: 0xffffff8008019fd0-0xffffff800801a02f inclusive
// range: 0xffffff800801a060-0xffffff800801a0d7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008019d70(ulong param_1,uint param_2,long param_3)

{
  long lVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  ulong *puVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  uint uVar14;
  undefined1 auVar15 [16];
  ulong local_8;
  
  uVar13 = (ulong)param_2;
  lVar1 = sp_el0;
  FUN_ffffff8008014090();
  lVar12 = *(long *)(lVar1 + 0x358);
  if ((*(int *)(lVar1 + 0x7e8) == 0) && (*(int *)(lVar1 + 0x10) == 0 && lVar12 != 0)) {
    uVar14 = param_2 >> 0x1a;
    uVar3 = 0x54;
    if ((*(ulong *)(param_3 + 0x108) & 0xf) != 0) {
      uVar3 = 0x14;
    }
    if (uVar14 == 0x20) {
      local_8 = 4;
    }
    else {
      local_8 = 3;
      if ((param_2 & 0x140) == 0x40) {
        uVar3 = uVar3 | 1;
        local_8 = 2;
      }
    }
    puVar7 = (ulong *)sp_el0;
    uVar11 = 0x8000000000;
    if ((*puVar7 & 0x400000) != 0) {
      uVar11 = 0x100000000;
    }
    if (((param_1 < uVar11) && ((uVar14 & 0x3b) == 0x21)) && ((param_2 & 0x3c) == 0xc)) {
      if (*(long *)(param_3 + 0x120) == -1) {
        FUN_ffffff800800a8b0(s_Accessing_user_space_memory_with_ffffff80087855a0,param_3,uVar13);
      }
      if (uVar14 == 0x21) {
        FUN_ffffff800800a8b0(s_Attempting_to_execute_userspace_m_ffffff80087855d0,param_3,uVar13);
      }
      lVar6 = FUN_ffffff8008040f20(*(undefined8 *)(param_3 + 0x100));
      if (lVar6 == 0) {
        FUN_ffffff800800a8b0(s_Accessing_user_space_memory_outs_ffffff80087855f8,param_3,uVar13);
      }
    }
    lVar6 = lVar12 + 0x68;
    iVar4 = FUN_ffffff8008071b28(lVar6);
    if (iVar4 != 0) goto LAB_ffffff8008019e74;
    if (((*(ulong *)(param_3 + 0x108) & 0xf) == 0) ||
       (lVar8 = FUN_ffffff8008040f20(*(undefined8 *)(param_3 + 0x100)), lVar8 != 0)) {
      while( true ) {
        FUN_ffffff8008681d60(lVar6);
LAB_ffffff8008019e74:
        puVar7 = (ulong *)FUN_ffffff8008136b70(lVar12,param_1);
        if ((puVar7 == (ulong *)0x0) ||
           ((param_1 < *puVar7 &&
            ((((uint)puVar7[10] >> 8 & 1) == 0 ||
             (iVar4 = FUN_ffffff80081393d0(puVar7,param_1), iVar4 != 0)))))) {
          uVar5 = 0x10000;
          uVar14 = 0;
        }
        else {
          uVar5 = 0x20000;
          if ((local_8 & puVar7[10]) == 0) {
            uVar14 = 0;
          }
          else {
            uVar5 = FUN_ffffff8008133960(puVar7,param_1 & 0xfffffffffffff000,uVar3);
            uVar14 = uVar5 & 0x400;
            if ((((uVar5 >> 10 & 1) != 0) && (puVar7 = (ulong *)sp_el0, (*puVar7 & 1) != 0)) &&
               (((uint)puVar7[0xc9] >> 8 & 1) != 0)) {
              if ((*(ulong *)(param_3 + 0x108) & 0xf) == 0) {
                return 0;
              }
              goto LAB_ffffff8008019edc;
            }
          }
        }
        if ((uVar3 >> 2 & 1) == 0) break;
        if ((uVar5 >> 2 & 1) == 0) {
          *(long *)(lVar1 + 0x558) = *(long *)(lVar1 + 0x558) + 1;
        }
        else {
          *(long *)(lVar1 + 0x560) = *(long *)(lVar1 + 0x560) + 1;
        }
        if (uVar14 == 0) break;
        uVar3 = uVar3 & 0xfffffffb | 0x20;
      }
      FUN_ffffff8008071a08(lVar6);
      if ((uVar5 & 0x30873) == 0) {
        return 0;
      }
      if ((*(ulong *)(param_3 + 0x108) & 0xf) == 0) {
        if ((uVar5 & 1) != 0) {
          FUN_ffffff8008104948();
          return 0;
        }
        if ((uVar5 >> 1 & 1) == 0) {
          uVar10 = 0xb;
          uVar2 = 0x30001;
          if (uVar5 == 0x20000) {
            uVar2 = 0x30002;
          }
        }
        else {
          uVar10 = 7;
          uVar2 = 0x30002;
        }
        FUN_ffffff8008019c78(lVar1,param_1,uVar13,uVar10,uVar2,param_3);
        return 0;
      }
    }
  }
LAB_ffffff8008019edc:
  if ((param_2 >> 0x1a != 0x21) && (iVar4 = FUN_ffffff8008019b18(param_3), iVar4 != 0)) {
    return 0;
  }
  auVar15 = FUN_ffffff800801c5d0(lVar12,param_1,uVar13,param_3);
  uVar11 = auVar15._8_8_ & 0xffffffff;
  FUN_ffffff8008014090(0xffffff800801a0d4);
  lVar1 = sp_el0;
  if ((*(ulong *)(uVar13 + 0x108) & 0xf) == 0) {
    lVar12 = (ulong)(auVar15._8_4_ & 0x3f) * 0x18;
    uVar10 = FUN_ffffff8008019c78
                       (lVar1,auVar15._0_8_,auVar15._8_8_ & 0xffffffff,
                        *(undefined4 *)(&DAT_ffffff8008698018 + lVar12),
                        *(undefined4 *)(&DAT_ffffff800869801c + lVar12),uVar13);
    return uVar10;
  }
  uVar10 = *(undefined8 *)(lVar1 + 0x360);
  if (((int)(uVar11 >> 0x1a) == 0x21) || (uVar9 = FUN_ffffff8008019b18(uVar13), (int)uVar9 == 0)) {
    auVar15 = FUN_ffffff800801c5d0(uVar10,auVar15._0_8_,uVar11,uVar13);
    FUN_ffffff8008014090(0xffffff800801a18c);
    FUN_ffffff800801a0d8(auVar15._0_8_,auVar15._8_8_ & 0xffffffff,uVar11);
    return 0;
  }
  return uVar9;
}

