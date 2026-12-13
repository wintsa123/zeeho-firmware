// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008238868
// address: 0xffffff8008238868
// body: available
// range: 0xffffff8008238868-0xffffff80082389eb inclusive
// range: 0xffffff80082389f0-0xffffff8008238b2b inclusive
// range: 0xffffff8008238b30-0xffffff8008238b8b inclusive
// range: 0xffffff8008238b90-0xffffff8008238b93 inclusive
// range: 0xffffff8008238b98-0xffffff8008238b9b inclusive
// range: 0xffffff8008238ba0-0xffffff8008238ba3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008238868(long param_1,long param_2,uint param_3)

{
  undefined8 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  code *pcVar6;
  uint uVar7;
  long lVar8;
  ulong *puVar9;
  ulong uVar10;
  ulong uVar11;
  
  uVar11 = (ulong)param_3;
  FUN_ffffff8008014090();
  if ((int)param_3 < 0) goto LAB_ffffff8008238994;
  uVar3 = *(int *)(param_2 + 0x30) - param_3;
  uVar7 = *(uint *)(param_2 + 0x6c);
  iVar4 = *(int *)(param_2 + 0x48) - uVar3;
  *(int *)(param_2 + 0x48) = iVar4;
  if ((uVar7 >> 1 & 1) == 0) {
    if ((uVar7 >> 2 & 1) == 0) {
      if ((uVar7 & 1) == 0) {
        if ((uVar7 >> 3 & 1) != 0) {
          lVar8 = sp_el0;
          iVar2 = *(int *)(lVar8 + 0x7e8) + -1;
          *(int *)(lVar8 + 0x7e8) = iVar2;
          if (iVar2 < 0) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff8008238b9c);
            (*pcVar6)();
          }
          puVar1 = (undefined8 *)sp_el0;
          iVar2 = *(int *)(puVar1 + 2);
          *(int *)(puVar1 + 2) = iVar2 + -1;
          if ((iVar2 + -1 == 0) && (((uint)*puVar1 >> 1 & 1) != 0)) {
            FUN_ffffff800867ff68();
          }
        }
        lVar8 = sp_el0;
        iVar2 = *(int *)(lVar8 + 0x7e8) + -1;
        *(int *)(lVar8 + 0x7e8) = iVar2;
        if (iVar2 < 0) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff8008238b8c);
          (*pcVar6)();
        }
        puVar1 = (undefined8 *)sp_el0;
        iVar2 = *(int *)(puVar1 + 2);
        *(int *)(puVar1 + 2) = iVar2 + -1;
        if (iVar2 + -1 == 0) {
          uVar7 = (uint)*puVar1;
          goto joined_r0xffffff8008238af8;
        }
      }
    }
    else {
      uVar7 = *(uint *)(param_2 + 0x40);
      lVar5 = sp_el0;
      uVar11 = **(ulong **)(param_2 + 0x38);
      *(int *)(lVar5 + 0x10) = *(int *)(lVar5 + 0x10) + 1;
      *(int *)(lVar5 + 0x7e8) = *(int *)(lVar5 + 0x7e8) + 1;
      lVar8 = (((uVar11 & 0xfffffffffffffffc) + (ulong)(uVar7 >> 0xc) * 0x40 & 0x40ffffffff) << 6 |
              0xffffffc000000000) + ((ulong)*(uint *)(param_2 + 0x40) & 0xfff);
      *(long *)(param_2 + 0x18) = lVar8;
      FUN_ffffff8008270300(lVar8,*(undefined8 *)(param_2 + 0x50),uVar3);
      iVar2 = *(int *)(lVar5 + 0x7e8) + -1;
      *(int *)(lVar5 + 0x7e8) = iVar2;
      if (iVar2 < 0) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff8008238b94);
        (*pcVar6)();
      }
      puVar1 = (undefined8 *)sp_el0;
      iVar2 = *(int *)(puVar1 + 2);
      *(int *)(puVar1 + 2) = iVar2 + -1;
      if (iVar2 + -1 == 0) {
        uVar7 = (uint)*puVar1;
joined_r0xffffff8008238af8:
        if ((uVar7 >> 1 & 1) != 0) {
          FUN_ffffff800867ff68();
        }
      }
    }
    *(uint *)(param_2 + 0x28) = *(int *)(param_2 + 0x28) + uVar3;
    *(uint *)(param_2 + 0x40) = *(int *)(param_2 + 0x40) + uVar3;
    if (iVar4 != 0) goto LAB_ffffff8008238944;
LAB_ffffff80082389f0:
    uVar7 = *(uint *)(param_2 + 0x40);
    puVar9 = *(ulong **)(param_2 + 0x38);
  }
  else {
    if (param_3 != 0) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff8008238ba4);
      (*pcVar6)();
    }
    uVar11 = (ulong)(*(int *)(param_2 + 0x78) + 1);
    uVar11 = *(long *)(param_2 + 0x58) + -1 + uVar11 & -uVar11;
    uVar10 = uVar11 + ((ulong)uVar3 - 1) & 0xfffffffffffff000;
    if (uVar11 <= uVar10) {
      uVar11 = uVar10;
    }
    FUN_ffffff8008236480(uVar11,param_2 + 0x38,(ulong)uVar3,1);
    if (iVar4 == 0) goto LAB_ffffff80082389f0;
LAB_ffffff8008238944:
    if ((uint)(*(int *)(*(long *)(param_2 + 0x20) + 8) + *(int *)(*(long *)(param_2 + 0x20) + 0xc))
        <= *(uint *)(param_2 + 0x28)) {
      lVar8 = FUN_ffffff800827fcd8();
      *(long *)(param_2 + 0x20) = lVar8;
      *(undefined4 *)(param_2 + 0x28) = *(undefined4 *)(lVar8 + 8);
    }
    puVar9 = *(ulong **)(param_2 + 0x38);
    uVar7 = *(uint *)(param_2 + 0x40);
    if ((uVar7 < (uint)((int)puVar9[1] + *(int *)((long)puVar9 + 0xc))) && ((uVar7 & 0xfff) != 0))
    goto LAB_ffffff8008238a40;
  }
  puVar1 = (undefined8 *)((*puVar9 & 0xfffffffffffffffc) + (ulong)(uVar7 - 1 >> 0xc) * 0x40);
  uVar11 = puVar1[4];
  if ((uVar11 & 1) != 0) {
    puVar1 = (undefined8 *)(uVar11 - 1);
  }
  if (((uint)*puVar1 >> 9 & 1) == 0) {
    FUN_ffffff800801a8c8();
  }
  if (iVar4 == 0) {
    uVar11 = 0;
LAB_ffffff8008238994:
    *(undefined4 *)(param_2 + 0x30) = 0;
    if (*(long *)(param_2 + 0x60) != *(long *)(param_1 + 8)) {
      FUN_ffffff8008270300
                (*(long *)(param_1 + 8),*(long *)(param_2 + 0x60),*(undefined4 *)(param_2 + 0x68));
    }
    lVar8 = *(long *)(param_2 + 0x50);
    if (*(long *)(param_2 + 0x58) != lVar8) {
      FUN_ffffff8008151e68(*(long *)(param_2 + 0x58));
      lVar8 = *(long *)(param_2 + 0x50);
    }
    if (lVar8 == 0) {
      return uVar11;
    }
    FUN_ffffff8008107a28(lVar8,0);
    return uVar11;
  }
  if ((uint)(*(int *)(*(long *)(param_2 + 0x38) + 8) + *(int *)(*(long *)(param_2 + 0x38) + 0xc)) <=
      *(uint *)(param_2 + 0x40)) {
    lVar8 = FUN_ffffff800827fcd8();
    *(long *)(param_2 + 0x38) = lVar8;
    *(undefined4 *)(param_2 + 0x40) = *(undefined4 *)(lVar8 + 8);
  }
LAB_ffffff8008238a40:
  uVar11 = FUN_ffffff8008238418(param_1,param_2);
  return uVar11;
}

