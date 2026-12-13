// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008641310
// address: 0xffffff8008641310
// body: available
// range: 0xffffff8008641310-0xffffff80086413f3 inclusive
// range: 0xffffff80086413f8-0xffffff8008641563 inclusive
// range: 0xffffff8008641568-0xffffff800864158b inclusive
// range: 0xffffff8008641590-0xffffff8008641593 inclusive
// range: 0xffffff8008641598-0xffffff80086415ab inclusive
// range: 0xffffff80086415b0-0xffffff80086415c3 inclusive
// range: 0xffffff8008641848-0xffffff800864188b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_ffffff8008641310
          (long param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,long *param_5,
          long *param_6,char param_7)

{
  ulong uVar1;
  code *pcVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  int local_1c;
  undefined8 local_18 [3];
  
  FUN_ffffff8008014090();
  lVar5 = param_6[4];
  lVar4 = FUN_ffffff8008512bb0
                    (param_1,param_2,param_3,&DAT_ffffff8008a78b40,param_4,(param_7 != '\0') + '\a')
  ;
  if (lVar4 == 0) {
    return 0xffffffff;
  }
  if (lVar5 != 0) {
    local_18[0] = CONCAT44(local_18[0]._4_4_,*(undefined4 *)(lVar5 + 0x128));
    iVar3 = FUN_ffffff8008298b38(param_1,3,4,local_18);
    if (iVar3 != 0) goto LAB_ffffff80086413b0;
    iVar3 = FUN_ffffff8008270990(lVar5);
    iVar3 = FUN_ffffff8008298b38(param_1,4,iVar3 + 1,lVar5);
    if (iVar3 != 0) goto LAB_ffffff80086413b0;
  }
  local_18[0] = CONCAT44(local_18[0]._4_4_,*(undefined4 *)((long)param_5 + 0x6c));
  iVar3 = FUN_ffffff8008298b38(param_1,1,4,local_18);
  if (iVar3 == 0) {
    local_18[0] = CONCAT44(local_18[0]._4_4_,(int)param_6[1]);
    iVar3 = FUN_ffffff8008298b38(param_1,5,4,local_18);
    if (iVar3 == 0) {
      if (*param_6 == 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff80086415bc);
        (*pcVar2)();
      }
      local_18[0] = CONCAT44(*(undefined4 *)(*param_6 + -0x234),(int)param_6[5]);
      iVar3 = FUN_ffffff8008298a58(param_1,0x99,8,local_18,0xe5);
      if (iVar3 == 0) {
        if (param_6[4] == 0) {
          lVar5 = (long)param_6 + 0x74;
        }
        else {
          lVar5 = *(long *)(param_6[4] + 0x318);
        }
        iVar3 = FUN_ffffff8008298b38(param_1,6,6,lVar5);
        if (iVar3 == 0) {
          local_18[0] = CONCAT44(local_18[0]._4_4_,
                                 *(uint *)(param_5 + 0xe) ^ _DAT_ffffff8008adcca0 << 2);
          iVar3 = FUN_ffffff8008298b38(param_1,0x2e,4,local_18);
          if (iVar3 == 0) {
            lVar5 = *param_5;
            if (*(code **)(lVar5 + 0x250) != (code *)0x0) {
              iVar3 = (**(code **)(lVar5 + 0x250))(param_5 + 0x54,param_6,local_18);
              if ((iVar3 == 0) && (iVar3 = FUN_ffffff8008641198(param_1,local_18), iVar3 != 0))
              goto LAB_ffffff80086413b0;
              lVar5 = *param_5;
            }
            if ((*(code **)(lVar5 + 0x188) != (code *)0x0) &&
               (iVar3 = (**(code **)(lVar5 + 0x188))(param_5 + 0x54,param_6,&local_1c), iVar3 == 0))
            {
              local_18[0] = CONCAT44(local_18[0]._4_4_,local_1c * 100);
              iVar3 = FUN_ffffff8008298b38(param_1,0x62,4,local_18);
              if (iVar3 != 0) goto LAB_ffffff80086413b0;
            }
            if ((*(char *)((long)param_6 + 0x9a) == '\0') ||
               (iVar3 = FUN_ffffff8008298b38
                                  (param_1,0x34,*(char *)((long)param_6 + 0x9a),(long)param_6 + 0x7a
                                  ), iVar3 == 0)) {
              *(int *)(lVar4 + -0x14) =
                   ((int)*(undefined8 *)(param_1 + 0xc0) + *(int *)(param_1 + 0xb8)) -
                   ((int)lVar4 + -0x14);
              return 0;
            }
          }
        }
      }
    }
  }
LAB_ffffff80086413b0:
  uVar1 = lVar4 - 0x14;
  if (uVar1 == 0) {
    return 0xffffffa6;
  }
  if (uVar1 < *(ulong *)(param_1 + 200)) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff8008641594);
    (*pcVar2)();
  }
  FUN_ffffff80084cc680(param_1,(int)uVar1 - (int)*(ulong *)(param_1 + 200));
  return 0xffffffa6;
}

