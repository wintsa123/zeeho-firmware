// 功能：功能未能确认；可见触发软件断点、计算前导零位数的操作。
// rea decompile_all
// name: FUN_ffffff80084a9c08
// address: 0xffffff80084a9c08
// body: available
// range: 0xffffff80084a9c08-0xffffff80084a9d57 inclusive
// range: 0xffffff80084a9d60-0xffffff80084a9d9b inclusive
// range: 0xffffff80084a9dc0-0xffffff80084a9f6b inclusive
// range: 0xffffff80084a9f8c-0xffffff80084a9fa3 inclusive
// range: 0xffffff80084a9fa8-0xffffff80084a9fc3 inclusive
// range: 0xffffff80084a9fc8-0xffffff80084a9fdf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff80084a9c08(long param_1,undefined8 param_2,int param_3)

{
  uint uVar1;
  code *pcVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined1 auStack_200 [60];
  int local_1c4;
  long local_e8;
  
  FUN_ffffff8008014090();
  lVar11 = *(long *)(param_1 + 0x40) + (ulong)*(uint *)(param_1 + 0x4c) * 0x28;
  if (lVar11 == 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff80084a9f6c);
    (*pcVar2)();
  }
  if (((long *)(param_1 + 0xf0) == *(long **)(param_1 + 0xf0)) ||
     ((long *)(param_1 + 0xe0) == *(long **)(param_1 + 0xe0))) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff80084a9d9c);
    (*pcVar2)();
  }
  lVar9 = *(long *)(*(long *)(*(long *)(param_1 + 0xe0) + -0x18) + 0x30);
  lVar10 = *(long *)(*(long *)(*(long *)(param_1 + 0xf0) + -0x30) + 0x30);
  if (*(long *)(lVar11 + 8) == 0) {
    uVar8 = 0;
    FUN_ffffff8008371700
              (*(undefined8 *)(*(long *)(param_1 + 0x28) + 0x10),
               s_ASoC__Invalid_format__llx_specif_ffffff80087df838,0);
  }
  else {
    uVar3 = (uint)*(long *)(lVar11 + 8);
    uVar1 = (uVar3 & 0xaaaaaaaa) >> 1 | (uVar3 & 0x55555555) << 1;
    uVar1 = (uVar1 & 0xcccccccc) >> 2 | (uVar1 & 0x33333333) << 2;
    uVar1 = (uVar1 & 0xf0f0f0f0) >> 4 | (uVar1 & 0xf0f0f0f) << 4;
    uVar1 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
    iVar4 = (int)LZCOUNT(uVar1 >> 0x10 | uVar1 << 0x10);
    if (uVar3 == 0) {
      iVar4 = -1;
    }
    uVar8 = (ulong)iVar4;
  }
  lVar6 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1348,0x24080c0,0x260);
  if (lVar6 != 0) {
    lVar7 = lVar6 + (uVar8 >> 5 & 0x7ffffff) * 4;
    *(uint *)(lVar7 + 0x24) = *(uint *)(lVar7 + 0x24) | 1 << (ulong)((uint)uVar8 & 0x1f);
    *(undefined4 *)(lVar6 + 0x128) = *(undefined4 *)(lVar11 + 0x14);
    *(undefined4 *)(lVar6 + 300) = *(undefined4 *)(lVar11 + 0x18);
    *(undefined4 *)(lVar6 + 0x11c) = *(undefined4 *)(lVar11 + 0x1c);
    *(undefined4 *)(lVar6 + 0x120) = *(undefined4 *)(lVar11 + 0x20);
    FUN_ffffff8008270600(auStack_200,0,0x200);
    lVar11 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1348,0x24080c0,0x2f8);
    if (lVar11 != 0) {
      local_e8 = lVar11;
      if (param_3 == 2) {
        iVar4 = 0;
        iVar5 = FUN_ffffff80084a12b8(lVar9,0,0);
        if (iVar5 != 0 && iVar5 != -0x20c) {
          FUN_ffffff8008371700
                    (*(undefined8 *)(lVar9 + 0x10),s_ASoC__Failed_to_unmute___d_ffffff80087df880);
        }
      }
      else if (param_3 == 4) {
        iVar4 = FUN_ffffff80084a12b8(lVar9,1,0);
        if (iVar4 != 0 && iVar4 != -0x20c) {
          FUN_ffffff8008371700
                    (*(undefined8 *)(lVar9 + 0x10),s_ASoC__Failed_to_mute___d_ffffff80087df8a0);
        }
        *(int *)(lVar10 + 0x24) = *(int *)(lVar10 + 0x24) + -1;
        lVar7 = *(long *)(*(long *)(lVar10 + 0x18) + 0x80);
        if ((lVar7 != 0) && (*(long *)(lVar7 + 0x60) != 0)) {
          local_1c4 = 1;
          (**(code **)(*(long *)(*(long *)(lVar10 + 0x18) + 0x80) + 0x60))(auStack_200,lVar10);
        }
        *(int *)(lVar9 + 0x24) = *(int *)(lVar9 + 0x24) + -1;
        lVar10 = *(long *)(*(long *)(lVar9 + 0x18) + 0x80);
        if ((lVar10 == 0) || (*(long *)(lVar10 + 0x60) == 0)) {
          iVar4 = 0;
        }
        else {
          local_1c4 = 0;
          iVar4 = 0;
          (**(code **)(*(long *)(*(long *)(lVar9 + 0x18) + 0x80) + 0x60))(auStack_200,lVar9);
        }
      }
      else {
        if (param_3 != 1) {
          FUN_ffffff80080fcfec(s_Unknown_event__d_ffffff80087df8c0,param_3);
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff80084a9d58);
          (*pcVar2)();
        }
        lVar7 = *(long *)(*(long *)(lVar10 + 0x18) + 0x80);
        local_1c4 = param_3;
        if ((lVar7 != 0) && (pcVar2 = *(code **)(lVar7 + 0x58), pcVar2 != (code *)0x0)) {
          iVar4 = (*pcVar2)(auStack_200,lVar10);
          if (iVar4 < 0) {
            FUN_ffffff8008371618
                      (*(undefined8 *)(lVar10 + 0x10),s_ASoC__startup___failed___d_ffffff80087df860,
                       iVar4);
            goto LAB_ffffff80084a9d68;
          }
          *(int *)(lVar10 + 0x24) = *(int *)(lVar10 + 0x24) + 1;
        }
        iVar4 = FUN_ffffff80084b2f80(auStack_200,lVar6,lVar10);
        if (-1 < iVar4) {
          local_1c4 = 0;
          lVar10 = *(long *)(*(long *)(lVar9 + 0x18) + 0x80);
          if ((lVar10 != 0) && (pcVar2 = *(code **)(lVar10 + 0x58), pcVar2 != (code *)0x0)) {
            iVar4 = (*pcVar2)(auStack_200,lVar9);
            if (iVar4 < 0) {
              FUN_ffffff8008371618
                        (*(undefined8 *)(lVar9 + 0x10),s_ASoC__startup___failed___d_ffffff80087df860
                         ,iVar4);
              goto LAB_ffffff80084a9d68;
            }
            *(int *)(lVar9 + 0x24) = *(int *)(lVar9 + 0x24) + 1;
          }
          iVar4 = FUN_ffffff80084b2f80(auStack_200,lVar6,lVar9);
        }
      }
      goto LAB_ffffff80084a9d68;
    }
  }
  iVar4 = -0xc;
  lVar11 = 0;
LAB_ffffff80084a9d68:
  FUN_ffffff8008151e68(lVar11);
  FUN_ffffff8008151e68(lVar6);
  return iVar4;
}

