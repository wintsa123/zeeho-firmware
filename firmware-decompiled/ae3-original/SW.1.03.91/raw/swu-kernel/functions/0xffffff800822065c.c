// 功能：功能未能确认；可见返回表达式 uVar9 & 0xffffffff。
// rea decompile_all
// name: FUN_ffffff800822065c
// address: 0xffffff800822065c
// body: available
// range: 0xffffff800822065c-0xffffff800822073b inclusive
// range: 0xffffff8008220740-0xffffff800822077b inclusive
// range: 0xffffff8008220780-0xffffff80082208fb inclusive
// range: 0xffffff8008220900-0xffffff800822094b inclusive
// range: 0xffffff8008220950-0xffffff8008220a17 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff800822065c(long param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  ushort uVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  undefined8 uVar10;
  
  FUN_ffffff8008014090();
  uVar2 = *(uint *)(param_2 + 0x18);
  uVar3 = *(uint *)(param_2 + 4);
  if (uVar2 < 0x18) {
    FUN_ffffff80082239b8
              (param_1,s_bad_leaf_length__d__LEB__d__d__ffffff80087a12e0,uVar2,
               *(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x14));
    return 0xffffffea;
  }
  lVar6 = FUN_ffffff8008150d68((long)(int)uVar2,0x2400040);
  if (lVar6 == 0) {
    return 0xfffffff4;
  }
  uVar7 = FUN_ffffff800821d770(param_1,param_2,lVar6);
  uVar9 = uVar7 & 0xffffffff;
  if ((int)uVar7 == 0) {
    uVar3 = uVar3 >> 0x1d;
    if (uVar3 == 0) {
      uVar9 = FUN_ffffff800821e670(param_1,param_3,lVar6);
      if (uVar9 < 0xfffffffffffff001) goto LAB_ffffff800822079c;
      FUN_ffffff80082239b8
                (param_1,s_error__d_while_adding_inode_node_ffffff80087a1330,uVar9 & 0xffffffff);
    }
    else {
      if (2 < uVar3 - 1) {
        uVar9 = 0xffffffea;
        FUN_ffffff80082239b8
                  (param_1,s_unexpected_node_type__d_at_LEB___ffffff80087a1358,uVar3,
                   *(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x14));
        goto LAB_ffffff8008220758;
      }
      if (*(ulong *)(param_1 + 0x2e0) < *(ulong *)(lVar6 + 8)) {
        uVar9 = 0xffffffea;
        FUN_ffffff80082239b8(param_1,s_too_high_sequence_number__max__i_ffffff80087a1380);
      }
      else if (uVar3 == 1) {
        if (*(uint *)(param_2 + 0x18) < 0x30) {
          lVar1 = sp_el0;
          FUN_ffffff80080fcfec
                    (&DAT_ffffff800879d660,s_check_leaf_ffffff80086ba3c8,0x7f3,
                     *(undefined4 *)(lVar1 + 0x408));
          FUN_ffffff8008271810();
        }
        uVar4 = *(undefined4 *)(lVar6 + 0x18);
        uVar9 = FUN_ffffff800821f238(param_1,param_3,uVar4);
        if (uVar9 < 0xfffffffffffff001) {
          if ((long)((ulong)*(uint *)(lVar6 + 0x28) +
                    ((ulong)*(uint *)(lVar6 + 0x1c) & 0x1fffffff) * 0x1000) <=
              *(long *)(uVar9 + 0x38)) {
LAB_ffffff800822079c:
            FUN_ffffff8008151e68(lVar6);
            return 0;
          }
          uVar9 = 0xffffffea;
          FUN_ffffff80082239b8
                    (param_1,s_data_node_at_LEB__d__d_is_not_wi_ffffff80087a13f0,
                     *(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x14));
        }
        else {
          FUN_ffffff80082239b8
                    (param_1,s_error__d_while_processing_data_n_ffffff80087a13a8,uVar9 & 0xffffffff,
                     uVar4);
        }
      }
      else {
        if (*(uint *)(param_2 + 0x18) < 0x38) {
          lVar1 = sp_el0;
          FUN_ffffff80080fcfec
                    (&DAT_ffffff800879d660,s_check_leaf_ffffff80086ba3c8,0x811,
                     *(undefined4 *)(lVar1 + 0x408));
          FUN_ffffff8008271810();
        }
        uVar7 = FUN_ffffff8008207ab8(param_1,lVar6);
        uVar9 = uVar7 & 0xffffffff;
        if ((int)uVar7 == 0) {
          uVar10 = *(undefined8 *)(lVar6 + 0x28);
          uVar9 = FUN_ffffff800821f238(param_1,param_3,uVar10);
          if (uVar9 < 0xfffffffffffff001) {
            *(int *)(uVar9 + 0x2c) = *(int *)(uVar9 + 0x2c) + 1;
            uVar4 = *(undefined4 *)(lVar6 + 0x18);
            uVar7 = FUN_ffffff800821f238(param_1,param_3,uVar4);
            if (uVar7 < 0xfffffffffffff001) {
              uVar5 = *(ushort *)(lVar6 + 0x32);
              if (uVar3 == 3) {
                lVar1 = ((ulong)uVar5 + 0x40 & 0xfffffffffffffff8) + *(long *)(uVar7 + 0x58);
                *(long *)(uVar7 + 0x50) = *(long *)(uVar7 + 0x50) + 1;
                *(long *)(uVar7 + 0x58) = lVar1;
                lVar8 = *(long *)(uVar9 + 0x38);
                *(ulong *)(uVar7 + 0x68) = *(long *)(uVar7 + 0x68) + (ulong)uVar5;
                *(ulong *)(uVar7 + 0x58) = (lVar8 + 0xa8U & 0xfffffffffffffff8) + lVar1;
              }
              else {
                *(ulong *)(uVar7 + 0x48) = *(long *)(uVar7 + 0x48) + ((ulong)uVar5 + 0x40 & 0x1fff8)
                ;
                if (*(char *)(lVar6 + 0x31) == '\x01') {
                  *(int *)(uVar7 + 0x30) = *(int *)(uVar7 + 0x30) + 1;
                }
              }
              goto LAB_ffffff800822079c;
            }
            uVar9 = uVar7 & 0xffffffff;
            FUN_ffffff80082239b8
                      (param_1,s_error__d_while_processing_entry_n_ffffff80087a1470,
                       uVar7 & 0xffffffff,uVar4);
          }
          else {
            FUN_ffffff80082239b8
                      (param_1,s_error__d_while_processing_entry_n_ffffff80087a1428,
                       uVar9 & 0xffffffff,uVar10);
          }
        }
      }
    }
    FUN_ffffff8008223948
              (param_1,s_dump_of_node_at_LEB__d__d_ffffff80087a14c0,*(undefined4 *)(param_2 + 0x10),
               *(undefined4 *)(param_2 + 0x14));
    FUN_ffffff800821f968(param_1,lVar6);
  }
  else {
    FUN_ffffff80082239b8
              (param_1,s_cannot_read_leaf_node_at_LEB__d__ffffff80087a1300,
               *(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x14),uVar7 & 0xffffffff);
  }
LAB_ffffff8008220758:
  FUN_ffffff8008151e68(lVar6);
  return uVar9 & 0xffffffff;
}

