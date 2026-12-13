// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: FUN_ffffff800861a810
// address: 0xffffff800861a810
// body: available
// range: 0xffffff800861a810-0xffffff800861a85b inclusive
// range: 0xffffff800861a860-0xffffff800861a8fb inclusive
// range: 0xffffff800861a900-0xffffff800861a943 inclusive
// range: 0xffffff800861a948-0xffffff800861a963 inclusive
// range: 0xffffff800861a968-0xffffff800861a9c3 inclusive
// range: 0xffffff800861a9c8-0xffffff800861aa23 inclusive
// range: 0xffffff800861aa28-0xffffff800861aa3f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800861a810(long param_1,long param_2,undefined2 param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  
  FUN_ffffff8008014090();
  lVar6 = *(long *)(param_1 + 0x548);
  if ((lVar6 != 0) ||
     ((*(char *)(*(long *)(param_1 + 0x540) + 0x4b) == '\0' &&
      (lVar6 = FUN_ffffff8008612188(param_1), lVar6 != 0)))) {
    switch(param_3) {
    case 0:
    case 2:
    case 3:
      if (*(int *)(lVar6 + 0x88) != 0) {
        FUN_ffffff8008621d20
                  (s_Unexpected_start_frame__len__d__ffffff80087ecdf0,
                   *(undefined4 *)(param_2 + 0x78));
        FUN_ffffff80084c9b70(*(undefined8 *)(lVar6 + 0x80));
        *(undefined8 *)(lVar6 + 0x80) = 0;
        *(undefined4 *)(lVar6 + 0x88) = 0;
        FUN_ffffff8008612868(lVar6);
      }
      uVar2 = *(uint *)(param_2 + 0x78);
      if (uVar2 < 4) {
        FUN_ffffff8008621d20(s_Frame_is_too_short__len__d__ffffff80087ece18);
        FUN_ffffff8008612868(lVar6);
      }
      else {
        uVar1 = **(ushort **)(param_2 + 200) + 4;
        if (uVar2 == uVar1) {
          FUN_ffffff80086176b8(lVar6,param_2);
          return;
        }
        if (uVar1 < uVar2) {
          FUN_ffffff8008621d20(s_Frame_is_too_long__len__d__expec_ffffff80087ece38,uVar2,uVar1);
          FUN_ffffff8008612868(lVar6);
        }
        else {
          lVar4 = FUN_ffffff80084cc840(**(ushort **)(param_2 + 200) + 0xc,0x24000c0,0,0xffffffff);
          if (lVar4 == 0) {
            *(undefined8 *)(lVar6 + 0x80) = 0;
          }
          else {
            *(int *)(lVar4 + 0xb8) = *(int *)(lVar4 + 0xb8) + 8;
            *(long *)(lVar4 + 200) = *(long *)(lVar4 + 200) + 8;
            *(long *)(lVar6 + 0x80) = lVar4;
            uVar5 = FUN_ffffff80084cdec8(lVar4,*(undefined4 *)(param_2 + 0x78));
            FUN_ffffff8008270300
                      (uVar5,*(undefined8 *)(param_2 + 200),*(undefined4 *)(param_2 + 0x78));
            *(uint *)(lVar6 + 0x88) = uVar1 - *(int *)(param_2 + 0x78);
          }
        }
      }
      break;
    case 1:
      if (*(uint *)(lVar6 + 0x88) == 0) {
        FUN_ffffff8008621d20
                  (s_Unexpected_continuation_frame__l_ffffff80087ece68,
                   *(undefined4 *)(param_2 + 0x78));
        FUN_ffffff8008612868(lVar6);
      }
      else if (*(uint *)(lVar6 + 0x88) < *(uint *)(param_2 + 0x78)) {
        FUN_ffffff8008621d20(s_Fragment_is_too_long__len__d__ex_ffffff80087ece90);
        FUN_ffffff80084c9b70(*(undefined8 *)(lVar6 + 0x80));
        *(undefined8 *)(lVar6 + 0x80) = 0;
        *(undefined4 *)(lVar6 + 0x88) = 0;
        FUN_ffffff8008612868(lVar6);
      }
      else {
        uVar5 = FUN_ffffff80084cdec8(*(undefined8 *)(lVar6 + 0x80));
        FUN_ffffff8008270300(uVar5,*(undefined8 *)(param_2 + 200),*(undefined4 *)(param_2 + 0x78));
        iVar3 = *(int *)(lVar6 + 0x88) - *(int *)(param_2 + 0x78);
        *(int *)(lVar6 + 0x88) = iVar3;
        if (iVar3 == 0) {
          uVar5 = *(undefined8 *)(lVar6 + 0x80);
          *(undefined8 *)(lVar6 + 0x80) = 0;
          FUN_ffffff80086176b8(lVar6,uVar5);
        }
      }
    }
  }
  FUN_ffffff80084c9b70(param_2);
  return;
}

