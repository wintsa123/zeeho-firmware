// 功能：功能未能确认；根据 uVar2 分派处理分支。
// rea decompile_all
// name: FUN_ffffff8008207630
// address: 0xffffff8008207630
// body: available
// range: 0xffffff8008207630-0xffffff800820772b inclusive
// range: 0xffffff8008207730-0xffffff8008207793 inclusive
// range: 0xffffff8008207798-0xffffff800820784b inclusive
// range: 0xffffff8008207850-0xffffff80082078ab inclusive
// range: 0xffffff80082078b0-0xffffff8008207923 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008207630(long param_1,undefined4 param_2,int param_3,long param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  int iVar5;
  ulong uVar6;
  int *piVar7;
  
  FUN_ffffff8008014090();
  piVar7 = (int *)(param_4 + param_3);
  iVar5 = *(int *)(param_1 + 0x984) - param_3;
  uVar4 = FUN_ffffff8008207288(param_1,param_2,param_3,param_4);
  if (0xfffffffffffff000 < uVar4) {
    return uVar4;
  }
  for (; 7 < iVar5; iVar5 = iVar5 - uVar2) {
    uVar2 = FUN_ffffff80082070f0(param_1,piVar7,iVar5,param_2,param_3,param_5);
    if ((int)uVar2 < 1) {
      if (uVar2 != 0xffffffff) {
        switch(uVar2) {
        case 0:
          FUN_ffffff80082239b8(param_1,s_garbage_ffffff800879ea80);
          break;
        case 0xfffffffc:
        case 0xfffffffd:
          FUN_ffffff80082239b8(param_1,s_bad_node_ffffff800879ea88);
          break;
        case 0xfffffffe:
          iVar3 = FUN_ffffff8008207430(param_1,uVar4,piVar7,param_3);
          if (iVar3 != 0) {
            uVar6 = (ulong)iVar3;
            goto LAB_ffffff800820775c;
          }
          uVar2 = piVar7[4] + 7U & 0xfffffff8;
          goto LAB_ffffff80082076d0;
        default:
          uVar6 = 0xffffffffffffffea;
          FUN_ffffff80082239b8(param_1,s_unknown_ffffff8008796240);
          iVar3 = -0x16;
LAB_ffffff800820775c:
          FUN_ffffff80082239b8
                    (param_1,s_LEB__d_scanning_failed__error__d_ffffff800879eb08,param_2,iVar3);
          FUN_ffffff80082075b0(uVar4);
          return uVar6;
        }
        if (param_5 == 0) goto LAB_ffffff8008207700;
        goto LAB_ffffff80082077bc;
      }
      iVar3 = *(int *)(param_1 + 0x974);
      iVar1 = 0;
      if (iVar3 != 0) {
        iVar1 = param_3 / iVar3;
      }
      if (param_3 != iVar1 * iVar3) goto LAB_ffffff80082076e8;
      FUN_ffffff80082073a0(param_1,uVar4,param_2,param_3);
      goto LAB_ffffff80082078c4;
    }
LAB_ffffff80082076d0:
    piVar7 = (int *)((long)piVar7 + (long)(int)uVar2);
    param_3 = param_3 + uVar2;
  }
  iVar3 = *(int *)(param_1 + 0x974);
  iVar1 = 0;
  if (iVar3 != 0) {
    iVar1 = param_3 / iVar3;
  }
  if (param_3 == iVar1 * iVar3) {
    FUN_ffffff80082073a0(param_1,uVar4,param_2,param_3);
    if (iVar5 < 5) {
      if (iVar5 == 0) {
        return uVar4;
      }
    }
    else {
LAB_ffffff80082078c4:
      do {
        if (*piVar7 != -1) break;
        iVar5 = iVar5 + -4;
        param_3 = param_3 + 4;
        piVar7 = piVar7 + 1;
      } while (4 < iVar5);
    }
    if ((char)*piVar7 == -1) {
      iVar5 = param_3 + iVar5;
      do {
        param_3 = param_3 + 1;
        piVar7 = (int *)((long)piVar7 + 1);
        if (param_3 == iVar5) {
          return uVar4;
        }
      } while (*(char *)piVar7 == -1);
    }
    if (param_5 != 0) goto LAB_ffffff80082077bc;
    FUN_ffffff80082239b8
              (param_1,s_corrupt_empty_space_at_LEB__d__d_ffffff800879eac8,param_2,param_3);
  }
  else {
LAB_ffffff80082076e8:
    if (param_5 != 0) goto LAB_ffffff80082077bc;
    FUN_ffffff80082239b8(param_1,s_empty_space_starts_at_non_aligne_ffffff800879ea98,param_3);
  }
LAB_ffffff8008207700:
  FUN_ffffff80082074f8(param_1,param_2,param_3,piVar7);
  FUN_ffffff80082239b8(param_1,s_LEB__d_scanning_failed_ffffff800879eaf0,param_2);
LAB_ffffff80082077bc:
  FUN_ffffff80082075b0(uVar4);
  return 0xffffffffffffff8b;
}

