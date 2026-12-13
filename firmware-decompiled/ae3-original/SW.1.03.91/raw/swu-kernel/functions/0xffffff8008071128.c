// 功能：功能未能确认；可见将 param_3 写入 param_1 偏移 0x38 处的操作。
// rea decompile_all
// name: FUN_ffffff8008071128
// address: 0xffffff8008071128
// body: available
// range: 0xffffff8008071128-0xffffff800807121b inclusive
// range: 0xffffff8008071220-0xffffff8008071293 inclusive
// range: 0xffffff8008071298-0xffffff800807133f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008071128(long param_1,long param_2,uint param_3)

{
  ulong uVar1;
  ulong uVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  long lVar8;
  long *plVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 local_10;
  undefined8 uStack_8;
  
  FUN_ffffff8008014090();
  plVar7 = *(long **)(param_1 + 8);
  FUN_ffffff8008070638(&local_10,&uStack_8,param_2);
  FUN_ffffff8008683b40(plVar7 + 4);
  *(uint *)(param_1 + 0x38) = param_3;
  *(undefined8 *)(param_1 + 0x28) = local_10;
  *(undefined8 *)(param_1 + 0x30) = uStack_8;
  if ((param_3 >> 2 & 1) == 0) {
    if ((*(long *)(param_1 + 0x10) != 0) && (4000000 < param_2 - *(long *)(param_1 + 0x20))) {
      *(undefined8 *)(param_1 + 0x10) = 0;
    }
  }
  else {
    *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_1 + 0x18);
  }
  *(long *)(param_1 + 0x20) = param_2;
  if ((char)plVar7[0x1f] == '\0') {
    if (*(char *)((long)plVar7 + 0xf9) == '\0') {
      if (param_2 - plVar7[5] < plVar7[6]) goto LAB_ffffff800807119c;
    }
    else {
      *(undefined1 *)((long)plVar7 + 0xf9) = 0;
      *(undefined4 *)(plVar7 + 9) = 0xffffffff;
    }
    if ((param_3 >> 1 & 1) == 0) {
      plVar9 = *(long **)(param_1 + 8);
      uVar10 = 1;
      uVar3 = 0xffffffff;
      lVar8 = *plVar9;
      uVar11 = 0;
      while (uVar3 = FUN_ffffff80082858d0(lVar8,4,(long)(int)(uVar3 + 1)),
            uVar3 < DAT_ffffff80089bda00) {
        lVar5 = (&DAT_ffffff80089be8c8)[uVar3];
        if (param_2 - *(long *)(&DAT_ffffff800897cbd0 + lVar5) < 0x3d0901) {
          if ((*(uint *)(&DAT_ffffff800897cbe8 + lVar5) >> 1 & 1) != 0) {
            iVar4 = *(int *)(lVar8 + 0x28);
            goto LAB_ffffff800807120c;
          }
          uVar6 = *(ulong *)(&DAT_ffffff800897cbc0 + lVar5);
          uVar1 = *(ulong *)(&DAT_ffffff800897cbd8 + lVar5);
          uVar2 = *(ulong *)(&DAT_ffffff800897cbe0 + lVar5);
          if (*(ulong *)(&DAT_ffffff800897cbd8 + lVar5) * uVar10 <=
              *(ulong *)(&DAT_ffffff800897cbe0 + lVar5) * uVar11) {
            uVar1 = uVar11;
            uVar2 = uVar10;
          }
          uVar10 = uVar2;
          uVar11 = uVar1;
          if (uVar6 != 0) {
            *(ulong *)(&DAT_ffffff800897cbc0 + lVar5) = uVar6 >> 1;
            uVar11 = uVar6;
            uVar2 = *(ulong *)(&DAT_ffffff800897cbc8 + lVar5);
            if (uVar6 * uVar10 <= *(ulong *)(&DAT_ffffff800897cbc8 + lVar5) * uVar1) {
              uVar11 = uVar1;
              uVar2 = uVar10;
            }
            uVar10 = uVar2;
          }
        }
        else {
          *(undefined8 *)(&DAT_ffffff800897cbc0 + lVar5) = 0;
        }
      }
      uVar3 = *(uint *)(*plVar9 + 0x28);
      uVar1 = 0;
      if (uVar10 != 0) {
        uVar1 = ((uVar3 + (uVar3 >> 2)) * uVar11) / uVar10;
      }
      if (((int)uVar1 != *(int *)((long)plVar9 + 0x4c)) || (iVar4 = (int)plVar9[9], iVar4 == -1)) {
        *(int *)((long)plVar9 + 0x4c) = (int)uVar1;
        iVar4 = FUN_ffffff800845c0c8(*plVar9,uVar1 & 0xffffffff);
      }
    }
    else {
      iVar4 = *(int *)(*plVar7 + 0x28);
    }
LAB_ffffff800807120c:
    FUN_ffffff8008070710(plVar7,param_2,iVar4);
  }
LAB_ffffff800807119c:
  FUN_ffffff8008683fb8(plVar7 + 4);
  return;
}

