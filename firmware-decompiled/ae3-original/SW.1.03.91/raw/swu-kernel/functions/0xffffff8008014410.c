// 功能：功能未能确认；根据 *(ulong *)(lVar2 + 8) & 0xffffffff 分派处理分支。
// rea decompile_all
// name: FUN_ffffff8008014410
// address: 0xffffff8008014410
// body: available
// range: 0xffffff8008014410-0xffffff80080144fb inclusive
// range: 0xffffff8008014500-0xffffff8008014573 inclusive
// range: 0xffffff8008014578-0xffffff8008014593 inclusive
// range: 0xffffff8008014598-0xffffff80080145b3 inclusive
// range: 0xffffff80080145b8-0xffffff80080145d3 inclusive
// range: 0xffffff80080145d8-0xffffff8008014653 inclusive
// range: 0xffffff8008014658-0xffffff8008014683 inclusive
// range: 0xffffff8008014688-0xffffff80080146b3 inclusive
// range: 0xffffff80080146b8-0xffffff80080146d3 inclusive
// range: 0xffffff80080146d8-0xffffff80080146f3 inclusive
// range: 0xffffff80080146f8-0xffffff8008014713 inclusive
// range: 0xffffff8008014718-0xffffff8008014733 inclusive
// range: 0xffffff8008014738-0xffffff8008014753 inclusive
// range: 0xffffff8008014758-0xffffff8008014773 inclusive
// range: 0xffffff8008014778-0xffffff8008014793 inclusive
// range: 0xffffff8008014798-0xffffff80080148b3 inclusive
// range: 0xffffff80080148b8-0xffffff80080148d3 inclusive
// range: 0xffffff80080148d8-0xffffff80080148f3 inclusive
// range: 0xffffff80080148f8-0xffffff8008014913 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined8
FUN_ffffff8008014410(long param_1,undefined8 param_2,ulong param_3,ulong param_4,long param_5)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  byte bVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  
  lVar1 = param_1 + (param_4 & 0xffffffff) * 0x40;
  FUN_ffffff8008014090();
  uVar9 = *(ulong *)(lVar1 + 0x20);
  lVar11 = *(long *)(lVar1 + 0x10);
  if (0x17 < uVar9) {
    uVar10 = 0;
    do {
      lVar2 = lVar11 + uVar10 * 0x18;
      lVar7 = *(long *)(lVar11 + uVar10 * 0x18);
      lVar8 = *(long *)(param_1 + (ulong)*(uint *)(lVar1 + 0x2c) * 0x40 + 0x10);
      lVar3 = lVar8 + lVar7;
      lVar4 = *(long *)(*(long *)(param_1 + (param_3 & 0xffffffff) * 0x40 + 0x10) +
                        (*(ulong *)(lVar2 + 8) >> 0x20) * 0x18 + 8) + *(long *)(lVar2 + 0x10);
      switch(*(ulong *)(lVar2 + 8) & 0xffffffff) {
      case 0:
      case 0x100:
        break;
      default:
        FUN_ffffff80080fcfec(&DAT_ffffff8008784aa0,param_5 + 0x18);
        return 0xfffffff8;
      case 0x101:
        *(long *)(lVar8 + lVar7) = lVar4;
        uVar9 = *(ulong *)(lVar1 + 0x20);
        break;
      case 0x102:
        *(int *)(lVar8 + lVar7) = (int)lVar4;
        lVar3 = lVar4;
        goto joined_r0xffffff800801464c;
      case 0x103:
        *(short *)(lVar8 + lVar7) = (short)lVar4;
        lVar3 = lVar4;
        goto joined_r0xffffff8008014608;
      case 0x104:
        *(long *)(lVar8 + lVar7) = lVar4 - lVar3;
        uVar9 = *(ulong *)(lVar1 + 0x20);
        break;
      case 0x105:
        *(int *)(lVar8 + lVar7) = (int)(lVar4 - lVar3);
        lVar3 = lVar4 - lVar3;
joined_r0xffffff800801464c:
        if (0x17fffffff < lVar3 + 0x80000000U) goto LAB_ffffff800801460c;
        goto LAB_ffffff800801453c;
      case 0x106:
        *(short *)(lVar8 + lVar7) = (short)(lVar4 - lVar3);
        lVar3 = lVar4 - lVar3;
joined_r0xffffff8008014608:
        if (0x17fff < lVar3 + 0x8000U) goto LAB_ffffff800801460c;
        goto LAB_ffffff800801453c;
      case 0x107:
        bVar5 = 1;
        goto LAB_ffffff80080145bc;
      case 0x108:
        bVar5 = 0;
LAB_ffffff80080145bc:
        iVar6 = FUN_ffffff8008014220(1,lVar3,lVar4,0);
        goto LAB_ffffff800801452c;
      case 0x109:
        bVar5 = 1;
        goto LAB_ffffff800801459c;
      case 0x10a:
        bVar5 = 0;
LAB_ffffff800801459c:
        iVar6 = FUN_ffffff8008014220(1,lVar3,lVar4,0x10);
        goto LAB_ffffff800801452c;
      case 0x10b:
        bVar5 = 1;
        goto LAB_ffffff800801457c;
      case 0x10c:
        bVar5 = 0;
LAB_ffffff800801457c:
        iVar6 = FUN_ffffff8008014220(1,lVar3,lVar4,0x20);
        goto LAB_ffffff800801452c;
      case 0x10d:
        FUN_ffffff8008014220(1,lVar3,lVar4,0x30);
        uVar9 = *(ulong *)(lVar1 + 0x20);
        break;
      case 0x10e:
        bVar5 = 1;
        iVar6 = FUN_ffffff8008014220(1,lVar3,lVar4,0,0);
        goto LAB_ffffff800801452c;
      case 0x10f:
        bVar5 = 1;
        iVar6 = FUN_ffffff8008014220(1,lVar3,lVar4,0x10,0);
        goto LAB_ffffff800801452c;
      case 0x110:
        bVar5 = 1;
        iVar6 = FUN_ffffff8008014220(1,lVar3,lVar4,0x20,0);
        goto LAB_ffffff800801452c;
      case 0x111:
      case 0x118:
        bVar5 = 1;
        iVar6 = FUN_ffffff80080142b8(2,lVar3,lVar4,2,0x13);
        goto LAB_ffffff800801452c;
      case 0x112:
        bVar5 = 1;
        iVar6 = FUN_ffffff80080142b8(2,lVar3,lVar4,0,0x15,0);
        goto LAB_ffffff800801452c;
      case 0x115:
      case 0x116:
        FUN_ffffff80080142b8(1,lVar3,lVar4,0,0xc,5);
        uVar9 = *(ulong *)(lVar1 + 0x20);
        break;
      case 0x117:
        bVar5 = 1;
        iVar6 = FUN_ffffff80080142b8(2,lVar3,lVar4,2,0xe,4);
        goto LAB_ffffff800801452c;
      case 0x11a:
      case 0x11b:
        bVar5 = 1;
        iVar6 = FUN_ffffff80080142b8(2,lVar3,lVar4,2,0x1a,1);
        goto LAB_ffffff800801452c;
      case 0x11c:
        FUN_ffffff80080142b8(1,lVar3,lVar4,1,0xb,5);
        uVar9 = *(ulong *)(lVar1 + 0x20);
        break;
      case 0x11d:
        FUN_ffffff80080142b8(1,lVar3,lVar4,2,10,5);
        uVar9 = *(ulong *)(lVar1 + 0x20);
        break;
      case 0x11e:
        FUN_ffffff80080142b8(1,lVar3,lVar4,3,9,5);
        uVar9 = *(ulong *)(lVar1 + 0x20);
        break;
      case 0x11f:
        bVar5 = 1;
        iVar6 = FUN_ffffff8008014220(2,lVar3,lVar4,0,0);
        goto LAB_ffffff800801452c;
      case 0x120:
        FUN_ffffff8008014220(2,lVar3,lVar4,0,1);
        uVar9 = *(ulong *)(lVar1 + 0x20);
        break;
      case 0x121:
        bVar5 = 1;
        iVar6 = FUN_ffffff8008014220(2,lVar3,lVar4,0x10,0);
        goto LAB_ffffff800801452c;
      case 0x122:
        FUN_ffffff8008014220(2,lVar3,lVar4,0x10,1);
        uVar9 = *(ulong *)(lVar1 + 0x20);
        break;
      case 0x123:
        bVar5 = 1;
        iVar6 = FUN_ffffff8008014220(2,lVar3,lVar4,0x20,0);
LAB_ffffff800801452c:
        if ((bool)(bVar5 & iVar6 == -0x22)) {
LAB_ffffff800801460c:
          FUN_ffffff80080fcfec
                    (&DAT_ffffff8008784ad0,param_5 + 0x18,*(undefined4 *)(lVar2 + 8),lVar4);
          return 0xfffffff8;
        }
LAB_ffffff800801453c:
        uVar9 = *(ulong *)(lVar1 + 0x20);
        break;
      case 0x124:
        FUN_ffffff8008014220(2,lVar3,lVar4,0x20,1);
        uVar9 = *(ulong *)(lVar1 + 0x20);
        break;
      case 0x125:
        FUN_ffffff8008014220(2,lVar3,lVar4,0x30,0);
        uVar9 = *(ulong *)(lVar1 + 0x20);
        break;
      case 299:
        FUN_ffffff80080142b8(1,lVar3,lVar4,4,8,5);
        uVar9 = *(ulong *)(lVar1 + 0x20);
      }
      uVar10 = (ulong)((int)uVar10 + 1);
    } while (uVar10 < uVar9 / 0x18);
  }
  return 0;
}

