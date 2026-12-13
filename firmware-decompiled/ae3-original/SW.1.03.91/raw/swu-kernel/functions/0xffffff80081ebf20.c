// 功能：功能未能确认；函数体调用了 FUN_ffffff80081e6868、FUN_ffffff8008179398。
// rea decompile_all
// name: FUN_ffffff80081ebf20
// address: 0xffffff80081ebf20
// body: available
// range: 0xffffff80081ebf20-0xffffff80081ebf8b inclusive
// range: 0xffffff80081ebf90-0xffffff80081ec1a3 inclusive
// range: 0xffffff80081ec1a8-0xffffff80081ec1eb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80081ebf20(long param_1,long param_2)

{
  ushort uVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined1 auVar11 [16];
  undefined1 auStack_40 [4];
  undefined4 local_3c;
  undefined4 local_38 [2];
  undefined8 local_30;
  int local_20;
  long local_18;
  long local_10;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  lVar8 = *(long *)(param_1 + 0x28);
  lVar6 = *(long *)(lVar8 + 0x458);
  iVar7 = *(int *)(lVar6 + 4);
  if (param_2 < *(long *)(param_1 + -0x68)) {
    *(long *)(param_1 + -0x68) = param_2;
  }
  if (*(int *)(param_1 + -0x60) == 0) goto LAB_ffffff80081ebf68;
  uVar1 = *(ushort *)(lVar6 + 2);
  FUN_ffffff80081e6868(param_1);
  iVar7 = (int)((long)((ulong)(iVar7 - 1) + param_2) >> ((ulong)uVar1 & 0x3f));
  if ((*(ulong *)(*(long *)(param_1 + 0x28) + 0x50) & 0x90) == 0) {
    iVar4 = *(int *)(param_1 + -0x60);
    uVar10 = *(undefined4 *)(param_1 + -0x5c);
    bVar2 = (*(uint *)(param_1 + 0xc) & 0x41) != 0;
    if (iVar7 == 0) {
      *(undefined4 *)(param_1 + -0x60) = 0;
      *(undefined4 *)(param_1 + -0x5c) = 0;
    }
LAB_ffffff80081ebfcc:
    *(uint *)(param_1 + -0x58) = *(uint *)(param_1 + -0x58) | 0x20;
    auVar11 = FUN_ffffff8008179398(param_1);
    *(undefined1 (*) [16])(param_1 + 0x60) = auVar11;
    *(undefined1 (*) [16])(param_1 + 0x70) = auVar11;
    if (bVar2) {
      uVar9 = 1;
      iVar5 = FUN_ffffff80081ed080(param_1);
      if (iVar5 != 0) goto LAB_ffffff80081ec144;
    }
    else {
      FUN_ffffff800818ccc0(param_1,7);
      uVar9 = 0;
    }
    if (iVar7 != 0) goto LAB_ffffff80081ec074;
LAB_ffffff80081ebffc:
    *(long *)(param_1 + 0x90) =
         (long)(iVar7 << (ulong)(*(ushort *)(*(long *)(lVar8 + 0x458) + 2) - 9 & 0x1f));
    FUN_ffffff80081eb230(param_1,iVar4);
  }
  else {
    iVar4 = *(int *)(param_1 + -0x60);
    uVar10 = *(undefined4 *)(param_1 + -0x5c);
    if (iVar7 == 0) {
      bVar2 = true;
      *(undefined4 *)(param_1 + -0x60) = 0;
      *(undefined4 *)(param_1 + -0x5c) = 0;
      goto LAB_ffffff80081ebfcc;
    }
    uVar9 = 1;
    *(uint *)(param_1 + -0x58) = *(uint *)(param_1 + -0x58) | 0x20;
    auVar11 = FUN_ffffff8008179398(param_1);
    *(undefined1 (*) [16])(param_1 + 0x60) = auVar11;
    *(undefined1 (*) [16])(param_1 + 0x70) = auVar11;
    iVar5 = FUN_ffffff80081ed080(param_1);
    if (iVar5 != 0) {
LAB_ffffff80081ec144:
      lVar8 = *(long *)(param_1 + 0x28);
      *(int *)(param_1 + -0x60) = iVar4;
      *(undefined4 *)(param_1 + -0x5c) = uVar10;
      goto LAB_ffffff80081ebf68;
    }
LAB_ffffff80081ec074:
    uVar3 = FUN_ffffff80081e6970(param_1,iVar7 + -1,auStack_40,&local_3c);
    if (0x7fffffff < uVar3 == (uVar3 == 0xfffffff)) {
      local_38[0] = 0;
      local_30 = 0;
      local_20 = 0;
      local_18 = 0;
      local_10 = 0;
      local_8 = 0;
      iVar4 = FUN_ffffff80081eb038(param_1,local_38,local_3c);
      if (iVar4 != 0xfffffff) {
        if (iVar4 == 0) {
          iVar4 = -5;
          FUN_ffffff8008227d60
                    (lVar8,1,s__s__invalid_cluster_chain__i_pos_ffffff800879c6a0,
                     s_fat_free_ffffff80086b4d80,*(undefined8 *)(param_1 + -0x50));
          local_30 = 0;
          if (local_20 < 1) {
            lVar8 = *(long *)(param_1 + 0x28);
            goto LAB_ffffff80081ebf68;
          }
LAB_ffffff80081ec100:
          local_30 = 0;
          if (local_18 != 0) {
            FUN_ffffff8008196a50();
          }
          if ((1 < local_20) && (local_10 != 0)) {
            FUN_ffffff8008196a50();
          }
        }
        else {
          if (iVar4 < 1) {
            local_30 = 0;
            if (local_20 < 1) {
              lVar8 = *(long *)(param_1 + 0x28);
              goto LAB_ffffff80081ebf68;
            }
            goto LAB_ffffff80081ec100;
          }
          iVar5 = FUN_ffffff80081eb500(param_1,local_38,0xfffffff,uVar9);
          local_30 = 0;
          if (iVar5 == 0) {
            if (local_20 < 1) goto LAB_ffffff80081ebffc;
            goto LAB_ffffff80081ec100;
          }
          iVar4 = iVar5;
          if (0 < local_20) goto LAB_ffffff80081ec100;
        }
        local_20 = 0;
        local_18 = 0;
        local_10 = 0;
        if (iVar4 < 0) {
          lVar8 = *(long *)(param_1 + 0x28);
          goto LAB_ffffff80081ebf68;
        }
        goto LAB_ffffff80081ebffc;
      }
      local_30 = 0;
      if (0 < local_20) {
        if (local_18 != 0) {
          FUN_ffffff8008196a50();
        }
        if ((1 < local_20) && (local_10 != 0)) {
          FUN_ffffff8008196a50();
          lVar8 = *(long *)(param_1 + 0x28);
          goto LAB_ffffff80081ebf68;
        }
      }
    }
  }
  lVar8 = *(long *)(param_1 + 0x28);
LAB_ffffff80081ebf68:
  FUN_ffffff80081ee4b8(lVar8,param_1,0);
  return;
}

