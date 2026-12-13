// 功能：功能未能确认；根据 *piVar4 分派处理分支。
// rea decompile_all
// name: FUN_ffffff800849e3d0
// address: 0xffffff800849e3d0
// body: available
// range: 0xffffff800849e3d0-0xffffff800849e42b inclusive
// range: 0xffffff800849e430-0xffffff800849e48b inclusive
// range: 0xffffff800849e490-0xffffff800849e5c3 inclusive
// range: 0xffffff800849e5c8-0xffffff800849e623 inclusive
// range: 0xffffff800849e628-0xffffff800849e633 inclusive
// range: 0xffffff800849e638-0xffffff800849e643 inclusive
// range: 0xffffff800849e648-0xffffff800849e6b3 inclusive
// range: 0xffffff800849e6b8-0xffffff800849e6cb inclusive
// range: 0xffffff800849e6d0-0xffffff800849e6f3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff800849e3d0(long param_1,undefined8 param_2,ulong param_3,int param_4,code *param_5)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  int *piVar4;
  code *pcVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  ulong local_18;
  ulong local_8;
  
  FUN_ffffff8008014090();
  if (param_3 == 0) {
    return 0;
  }
  lVar9 = *(long *)(param_1 + 0x118);
  FUN_ffffff80084949b8(param_1);
  piVar4 = *(int **)(lVar9 + 0x100);
  switch(*piVar4) {
  case 2:
    iVar1 = 0;
    if (*(ulong *)(lVar9 + 0xb8) <= param_3) {
      iVar1 = FUN_ffffff8008499c58(param_1);
      if (iVar1 < 0) {
        lVar2 = 0;
        break;
      }
      piVar4 = *(int **)(lVar9 + 0x100);
    }
    goto LAB_ffffff800849e4ac;
  case 3:
  case 5:
  case 6:
    iVar1 = 0;
LAB_ffffff800849e4ac:
    plVar6 = *(long **)(lVar9 + 0x108);
    lVar2 = plVar6[1];
    if (lVar2 == 0) {
      lVar2 = 1;
    }
    *(long *)(lVar9 + 0x110) = lVar2;
    if (*piVar4 == 3) {
      FUN_ffffff800849d918(param_1,0);
      piVar4 = *(int **)(lVar9 + 0x100);
      plVar6 = *(long **)(lVar9 + 0x108);
    }
    local_8 = *(long *)(piVar4 + 2) - *plVar6;
    if ((long)local_8 < 0) {
      local_8 = local_8 + *(long *)(lVar9 + 0xd8);
    }
    lVar7 = 0;
    local_18 = 0;
LAB_ffffff800849e4ec:
    do {
      lVar2 = lVar7;
      if (local_8 == 0) {
        if (**(int **)(lVar9 + 0x100) == 5) {
          FUN_ffffff8008494498(param_1,1);
          break;
        }
        if (param_4 != 0) {
          iVar1 = -0xb;
          goto LAB_ffffff800849e458;
        }
        uVar3 = *(ulong *)(*(long *)(lVar9 + 0x108) + 8);
        if (uVar3 == 0) {
          uVar3 = 1;
        }
        if (param_3 < uVar3) {
          uVar3 = param_3;
        }
        *(ulong *)(lVar9 + 0x110) = uVar3;
        iVar1 = FUN_ffffff800849c038(param_1,&local_8);
        if (iVar1 < 0) goto LAB_ffffff800849e458;
        if (local_8 == 0) goto LAB_ffffff800849e4ec;
      }
      uVar10 = *(ulong *)(lVar9 + 0x80);
      uVar3 = **(ulong **)(lVar9 + 0x108);
      uVar8 = 0;
      if (uVar10 != 0) {
        uVar8 = uVar3 / uVar10;
      }
      uVar8 = uVar3 - uVar8 * uVar10;
      uVar10 = uVar10 - uVar8;
      if (param_3 < uVar10) {
        uVar10 = param_3;
      }
      if (local_8 < uVar10) {
        uVar10 = local_8;
      }
      if (uVar10 == 0) {
        *(undefined8 *)(lVar9 + 0x110) = 0;
        FUN_ffffff8008494ab0(param_1);
        return -0x16;
      }
      FUN_ffffff8008494ab0(param_1);
      iVar1 = (*param_5)(param_1,uVar8 & 0xffffffff,param_2,local_18 & 0xffffffff,uVar10);
      FUN_ffffff80084949b8(param_1);
      if (iVar1 < 0) goto LAB_ffffff800849e458;
      if (**(int **)(lVar9 + 0x100) == 4) {
        iVar1 = -0x20;
        goto LAB_ffffff800849e458;
      }
      if (**(int **)(lVar9 + 0x100) == 7) {
        iVar1 = -0x56;
        goto LAB_ffffff800849e458;
      }
      uVar3 = uVar3 + uVar10;
      uVar8 = uVar3 - *(ulong *)(lVar9 + 0xd8);
      if (uVar3 < *(ulong *)(lVar9 + 0xd8)) {
        uVar8 = uVar3;
      }
      **(ulong **)(lVar9 + 0x108) = uVar8;
      pcVar5 = *(code **)(*(long *)(param_1 + 0x110) + 0x68);
      if (pcVar5 != (code *)0x0) {
        (*pcVar5)(param_1);
      }
      param_3 = param_3 - uVar10;
      lVar7 = lVar7 + uVar10;
      local_18 = local_18 + uVar10;
      local_8 = local_8 - uVar10;
    } while (param_3 != 0);
    *(undefined8 *)(lVar9 + 0x110) = 0;
    lVar2 = 0;
    if (lVar7 != 0) {
      FUN_ffffff800849d7e0(param_1,lVar9);
      FUN_ffffff8008494ab0(param_1);
      return lVar7;
    }
    goto LAB_ffffff800849e45c;
  case 4:
    iVar1 = -0x20;
    lVar2 = 0;
    break;
  case 7:
    iVar1 = -0x56;
    lVar2 = 0;
    break;
  default:
    iVar1 = -0x4d;
    lVar2 = 0;
  }
LAB_ffffff800849e458:
  *(undefined8 *)(lVar9 + 0x110) = 0;
LAB_ffffff800849e45c:
  FUN_ffffff8008494ab0(param_1);
  if (lVar2 == 0) {
    return (long)iVar1;
  }
  return lVar2;
}

