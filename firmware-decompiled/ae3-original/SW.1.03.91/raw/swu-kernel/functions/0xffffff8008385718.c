// 功能：功能未能确认；可见将 0xfffffff0 写入 _DAT_ffffff8008ad0088 的操作。
// rea decompile_all
// name: FUN_ffffff8008385718
// address: 0xffffff8008385718
// body: available
// range: 0xffffff8008385718-0xffffff800838578b inclusive
// range: 0xffffff8008385790-0xffffff8008385813 inclusive
// range: 0xffffff8008385818-0xffffff8008385853 inclusive
// range: 0xffffff8008385858-0xffffff800838587b inclusive
// range: 0xffffff8008385880-0xffffff80083858b3 inclusive
// range: 0xffffff80083858b8-0xffffff80083858f3 inclusive
// range: 0xffffff80083858f8-0xffffff80083859b3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff8008385718(long param_1,int param_2,undefined1 param_3)

{
  char cVar1;
  int iVar2;
  long lVar3;
  char *pcVar4;
  undefined1 local_1;
  
  FUN_ffffff8008014090();
  FUN_ffffff8008383300(param_1,0);
  local_1 = param_3;
  FUN_ffffff80083705d8(param_1,&local_1,FUN_ffffff8008384708);
  if (_DAT_ffffff8008ad0088 == 0) {
    cVar1 = FUN_ffffff80083896e0();
    if (cVar1 != '\0') {
      _DAT_ffffff8008ad0088 = 0xfffffff0;
      FUN_ffffff800806e848(param_1 + 200);
      return 0;
    }
    if (((*(byte *)(param_1 + 0xf0) >> 1 & 1) == 0) && ((*(byte *)(param_1 + 0xad) & 1) == 0)) {
      lVar3 = *(long *)(param_1 + 0x1c8);
      if (lVar3 == 0) {
        if ((*(long *)(param_1 + 0x58) == 0) ||
           (lVar3 = *(long *)(*(long *)(param_1 + 0x58) + 0x28), lVar3 == 0)) {
          if ((*(long *)(param_1 + 0x280) == 0) ||
             (lVar3 = *(long *)(*(long *)(param_1 + 0x280) + 0x70), lVar3 == 0)) {
            if ((*(long *)(param_1 + 0x88) == 0) ||
               (lVar3 = *(long *)(*(long *)(param_1 + 0x88) + 0x80), lVar3 == 0)) {
              pcVar4 = (char *)0x0;
              goto LAB_ffffff80083857cc;
            }
            if (param_2 == 2) {
              lVar3 = *(long *)(lVar3 + 0x40);
              pcVar4 = s_late_bus_ffffff80087b9670;
            }
            else {
              if (param_2 != 0x10) {
                pcVar4 = s_late_bus_ffffff80087b9670;
                goto LAB_ffffff80083857cc;
              }
              lVar3 = *(long *)(lVar3 + 0x48);
              pcVar4 = s_late_bus_ffffff80087b9670;
            }
          }
          else if (param_2 == 2) {
            lVar3 = *(long *)(lVar3 + 0x40);
            pcVar4 = s_late_class_ffffff80087b9660;
          }
          else {
            if (param_2 != 0x10) {
              pcVar4 = s_late_class_ffffff80087b9660;
              goto LAB_ffffff80083857cc;
            }
            lVar3 = *(long *)(lVar3 + 0x48);
            pcVar4 = s_late_class_ffffff80087b9660;
          }
        }
        else if (param_2 == 2) {
          lVar3 = *(long *)(lVar3 + 0x40);
          pcVar4 = s_late_type_ffffff80087b9650;
        }
        else {
          if (param_2 != 0x10) {
            pcVar4 = s_late_type_ffffff80087b9650;
            goto LAB_ffffff80083857cc;
          }
          lVar3 = *(long *)(lVar3 + 0x48);
          pcVar4 = s_late_type_ffffff80087b9650;
        }
joined_r0xffffff8008385984:
        if (lVar3 == 0) goto LAB_ffffff80083857cc;
      }
      else {
        if (param_2 == 2) {
          lVar3 = *(long *)(lVar3 + 0x40);
          pcVar4 = s_late_power_domain_ffffff80087b9638;
          if (lVar3 != 0) goto LAB_ffffff80083857f8;
        }
        else {
          if (param_2 == 0x10) {
            lVar3 = *(long *)(lVar3 + 0x48);
            pcVar4 = s_late_power_domain_ffffff80087b9638;
            goto joined_r0xffffff8008385984;
          }
          pcVar4 = s_late_power_domain_ffffff80087b9638;
        }
LAB_ffffff80083857cc:
        if ((*(long *)(param_1 + 0x90) == 0) ||
           (lVar3 = *(long *)(*(long *)(param_1 + 0x90) + 0x68), lVar3 == 0)) {
          lVar3 = 0;
        }
        else if (param_2 == 2) {
          lVar3 = *(long *)(lVar3 + 0x40);
          pcVar4 = s_late_driver_ffffff80087b9680;
        }
        else if (param_2 == 0x10) {
          lVar3 = *(long *)(lVar3 + 0x48);
          pcVar4 = s_late_driver_ffffff80087b9680;
        }
        else {
          lVar3 = 0;
          pcVar4 = s_late_driver_ffffff80087b9680;
        }
      }
LAB_ffffff80083857f8:
      iVar2 = FUN_ffffff8008384930(lVar3,param_1,param_2,pcVar4);
      if (iVar2 == 0) {
        *(byte *)(param_1 + 0xac) = *(byte *)(param_1 + 0xac) | 0x20;
      }
      else {
        _DAT_ffffff8008ad0088 = iVar2;
      }
      goto LAB_ffffff8008385770;
    }
  }
  iVar2 = 0;
LAB_ffffff8008385770:
  FUN_ffffff800806e848(param_1 + 200);
  return iVar2;
}

