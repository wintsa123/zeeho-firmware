// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008655108
// address: 0xffffff8008655108
// body: available
// range: 0xffffff8008655108-0xffffff80086551cb inclusive
// range: 0xffffff80086551d0-0xffffff800865531b inclusive
// range: 0xffffff8008655320-0xffffff800865537b inclusive
// range: 0xffffff8008655380-0xffffff8008655383 inclusive
// range: 0xffffff8008655388-0xffffff800865538b inclusive
// range: 0xffffff8008655390-0xffffff8008655413 inclusive
// range: 0xffffff8008655418-0xffffff8008655437 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff8008655108(long param_1,long param_2,long *param_3,undefined4 param_4)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  uint uVar8;
  long lVar9;
  long *plVar10;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  lVar7 = FUN_ffffff8008512bb0(param_1,0,0,&DAT_ffffff8008a78b40,0,param_4);
  if (lVar7 == 0) {
    return 0xffffffff;
  }
  local_8._0_4_ = *(uint *)(param_2 + 0x6c);
  iVar5 = FUN_ffffff8008298b38(param_1,1,4,&local_8);
  if (iVar5 == 0) {
    if (param_3[4] != 0) {
      local_8._0_4_ = *(uint *)(param_3[4] + 0x128);
      iVar5 = FUN_ffffff8008298b38(param_1,3,4,&local_8);
      if (iVar5 != 0) goto LAB_ffffff8008655188;
    }
    if (*param_3 == 0) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff800865538c);
      (*pcVar4)();
    }
    local_8._4_4_ = *(undefined4 *)(*param_3 + -0x234);
    local_8._0_4_ = *(uint *)(param_3 + 5);
    iVar5 = FUN_ffffff8008298a58(param_1,0x99,8,&local_8,0xe5);
    if (iVar5 == 0) {
      plVar10 = *(long **)(param_2 + 0x118);
      if (plVar10 == (long *)0x0) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff8008655414);
        (*pcVar4)();
      }
      uVar2 = *(uint *)(param_1 + 0xb8);
      lVar9 = *(long *)(param_1 + 0xc0);
      lVar1 = lVar9 + (ulong)uVar2;
      iVar5 = FUN_ffffff8008298b38(param_1,0x2d,0,0);
      if ((lVar1 != 0 && iVar5 < 0) == (lVar1 == 0)) {
        iVar5 = 0;
        if (0 < (int)plVar10[1]) {
          do {
            iVar6 = FUN_ffffff8008298b38
                              (param_1,iVar5,*(undefined1 *)(*plVar10 + (long)iVar5 * 0x21 + 0x20));
            if (iVar6 != 0) goto LAB_ffffff8008655300;
            iVar5 = iVar5 + 1;
          } while (iVar5 < (int)plVar10[1]);
        }
        *(short *)(lVar9 + (ulong)uVar2) =
             ((short)*(undefined8 *)(param_1 + 0xc0) + (short)*(undefined4 *)(param_1 + 0xb8)) -
             (short)lVar1;
        uVar2 = *(uint *)(param_1 + 0xb8);
        lVar9 = *(long *)(param_1 + 0xc0);
        iVar5 = FUN_ffffff8008298b38(param_1,0x2c,0,0);
        lVar1 = lVar9 + (ulong)uVar2;
        if ((lVar1 != 0 && iVar5 < 0) == (lVar1 == 0)) {
          uVar8 = 0;
          if (*(int *)((long)plVar10 + 0xc) != 0) {
            do {
              local_8._0_4_ = (uint)*(ushort *)(plVar10[(long)(int)uVar8 + 0x11] + 4);
              iVar5 = FUN_ffffff8008298b38(param_1,uVar8,4,&local_8);
              if (iVar5 != 0) goto LAB_ffffff8008655300;
              uVar8 = uVar8 + 1;
            } while (uVar8 < *(uint *)((long)plVar10 + 0xc));
          }
          *(short *)(lVar9 + (ulong)uVar2) =
               ((short)*(undefined8 *)(param_1 + 0xc0) + (short)*(undefined4 *)(param_1 + 0xb8)) -
               (short)lVar1;
          if ((plVar10[3] == 0) ||
             (iVar5 = FUN_ffffff8008298b38(param_1,0x2a,(int)plVar10[4]), iVar5 == 0)) {
            if (*(int *)((long)plVar10 + 0x2c) != 0) {
              local_8 = CONCAT44(local_8._4_4_,*(int *)((long)plVar10 + 0x2c));
              iVar5 = FUN_ffffff8008298b38(param_1,0x9e,4,&local_8);
              if (iVar5 != 0) goto LAB_ffffff8008655300;
            }
            local_8 = plVar10[0xe];
            if ((local_8 != 0) &&
               (iVar5 = FUN_ffffff8008298a58(param_1,0xe9,8,&local_8,0x10), iVar5 == 0)) {
              FUN_ffffff8008298b38(param_1,0xea,6,plVar10 + 0xf);
            }
          }
        }
      }
LAB_ffffff8008655300:
      *(int *)(lVar7 + -0x14) =
           ((int)*(undefined8 *)(param_1 + 0xc0) + *(int *)(param_1 + 0xb8)) - ((int)lVar7 + -0x14);
      return 0;
    }
  }
LAB_ffffff8008655188:
  uVar3 = lVar7 - 0x14;
  if (uVar3 == 0) {
    return 0xffffffa6;
  }
  if (uVar3 < *(ulong *)(param_1 + 200)) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff8008655384);
    (*pcVar4)();
  }
  FUN_ffffff80084cc680(param_1,(int)uVar3 - (int)*(ulong *)(param_1 + 200));
  return 0xffffffa6;
}

