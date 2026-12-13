// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800863c228
// address: 0xffffff800863c228
// body: available
// range: 0xffffff800863c228-0xffffff800863c463 inclusive
// range: 0xffffff800863c468-0xffffff800863c46b inclusive
// range: 0xffffff800863c470-0xffffff800863c49f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800863c228
               (long *param_1,char param_2,undefined1 param_3,undefined8 param_4,undefined4 param_5)

{
  long lVar1;
  uint uVar2;
  code *pcVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  lVar9 = *param_1;
  if (lVar9 == 0) {
LAB_ffffff800863c460:
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800863c464);
    (*pcVar3)();
  }
  if (param_2 == '\0') {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800863c46c);
    (*pcVar3)();
  }
  lVar5 = FUN_ffffff80084cc840(0xe80,param_5,0,0xffffffff);
  if (lVar5 == 0) {
    return;
  }
  lVar6 = FUN_ffffff8008512bb0(lVar5,0,0,&DAT_ffffff8008a78b40,0,0x76);
  if (lVar6 != 0) {
    local_8 = CONCAT44(local_8._4_4_,*(undefined4 *)(lVar9 + -0x234));
    iVar4 = FUN_ffffff8008298b38(lVar5,1,4,&local_8);
    if (iVar4 == 0) {
      if (param_1[4] != 0) {
        local_8 = CONCAT44(local_8._4_4_,*(undefined4 *)(param_1[4] + 0x128));
        iVar4 = FUN_ffffff8008298b38(lVar5,3,4,&local_8);
        if (iVar4 != 0) goto LAB_ffffff800863c2fc;
      }
      if (*param_1 == 0) goto LAB_ffffff800863c460;
      local_8 = CONCAT44(*(undefined4 *)(*param_1 + -0x234),(int)param_1[5]);
      iVar4 = FUN_ffffff8008298a58(lVar5,0x99,8,&local_8,0xe5);
      if ((iVar4 == 0) &&
         (local_8 = param_4, iVar4 = FUN_ffffff8008298a58(lVar5,0x58,8,&local_8,0xe5), iVar4 == 0))
      {
        lVar8 = *(long *)(lVar5 + 0xc0);
        uVar2 = *(uint *)(lVar5 + 0xb8);
        iVar4 = FUN_ffffff8008298b38(lVar5,0xf0,0,0);
        lVar1 = lVar8 + (ulong)uVar2;
        if (-1 < iVar4 && lVar1 != 0) {
          local_8 = CONCAT71(local_8._1_7_,param_2);
          iVar4 = FUN_ffffff8008298b38(lVar5,0xf,1,&local_8);
          if (iVar4 == 0) {
            local_8 = CONCAT71(local_8._1_7_,param_3);
            iVar4 = FUN_ffffff8008298b38(lVar5,0x10,1,&local_8);
            if (iVar4 == 0) {
              *(short *)(lVar8 + (ulong)uVar2) =
                   ((short)*(undefined8 *)(lVar5 + 0xc0) + (short)*(undefined4 *)(lVar5 + 0xb8)) -
                   (short)lVar1;
              *(int *)(lVar6 + -0x14) =
                   ((int)*(undefined8 *)(lVar5 + 0xc0) + *(int *)(lVar5 + 0xb8)) -
                   ((int)lVar6 + -0x14);
              if (*(int *)((long)param_1 + 300) != 0) {
                FUN_ffffff8008511e48
                          (*(undefined8 *)(*(long *)(lVar9 + 0x400) + 0x118),lVar5,
                           *(int *)((long)param_1 + 300),0x40);
                return;
              }
              if (5 < DAT_ffffff8008a78ba4) {
                uVar7 = *(undefined8 *)(*(long *)(lVar9 + 0x400) + 0x118);
                iVar4 = DAT_ffffff8008a78ba8 + 5;
                *(int *)(lVar5 + 0x38) = iVar4;
                FUN_ffffff800850fcd0(uVar7,lVar5,0,iVar4,param_5);
                return;
              }
              if (DAT_ffffff8008a8b6e1 == '\0') {
                DAT_ffffff8008a8b6e1 = 1;
                    /* WARNING: Does not return */
                pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800863c4a0);
                (*pcVar3)();
              }
              return;
            }
          }
        }
      }
    }
  }
LAB_ffffff800863c2fc:
  FUN_ffffff80084c9b70(lVar5);
  return;
}

