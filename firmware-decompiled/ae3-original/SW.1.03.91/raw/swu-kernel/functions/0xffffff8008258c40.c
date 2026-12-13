// 功能：功能未能确认；可见将 0xfffffffe0 写入 param_2 偏移 0x578 处的操作。
// rea decompile_all
// name: FUN_ffffff8008258c40
// address: 0xffffff8008258c40
// body: available
// range: 0xffffff8008258c40-0xffffff8008258f53 inclusive
// range: 0xffffff8008258f58-0xffffff8008258f8b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff8008258c40(undefined8 *param_1,long param_2)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  long *plVar8;
  int iVar9;
  long lVar10;
  
  FUN_ffffff8008014090();
  *(undefined8 *)(param_2 + 200) = param_1[1];
  lVar5 = FUN_ffffff8008125258(0x180,0x80);
  *(long *)(param_2 + 0xd8) = lVar5;
  if (lVar5 == 0) goto LAB_ffffff8008258e98;
  FUN_ffffff800825bb78(param_2);
  lVar5 = FUN_ffffff8008150d68((long)(int)DAT_ffffff80089bda00 << 3,0x24080c0);
  *(long *)(param_2 + 0xe8) = lVar5;
  if (lVar5 != 0) {
    *(undefined8 *)(param_2 + 0xd0) = *param_1;
    FUN_ffffff8008257f80(param_1,param_2);
    if (*(int *)(param_2 + 0xf0) != 0) {
      *(long *)(param_2 + 0x580) = param_2 + 0x580;
      *(undefined8 *)(param_2 + 0x578) = 0xfffffffe0;
      *(long *)(param_2 + 0x588) = param_2 + 0x580;
      *(code **)(param_2 + 0x590) = FUN_ffffff8008256ae8;
      iVar9 = *(int *)((long)param_1 + 0x24);
      if (iVar9 == 0) {
        iVar9 = 0x1d4c;
      }
      FUN_ffffff8008251058(param_2,iVar9);
      uVar7 = *(ulong *)(param_2 + 0x440);
      *(uint *)(param_2 + 0xe0) = DAT_ffffff80089bda00;
      *(ulong *)(param_2 + 0x440) = uVar7 | 0x402a00;
      if ((*(uint *)(param_1 + 5) >> 2 & 1) == 0) {
        *(ulong *)(param_2 + 0x440) = uVar7 | 0x602a00;
      }
      *(long *)(param_2 + 0x650) = param_2 + 0x650;
      *(undefined4 *)(param_2 + 0x61c) = 0x7fffffff;
      *(undefined8 *)(param_2 + 0x648) = 0xfffffffe0;
      *(long *)(param_2 + 0x658) = param_2 + 0x650;
      *(code **)(param_2 + 0x660) = FUN_ffffff8008259ef0;
      FUN_ffffff80080921b8(param_2 + 0x668,0x200000,0,0);
      *(long *)(param_2 + 0x630) = param_2 + 0x630;
      *(code **)(param_2 + 0x680) = FUN_ffffff800803c040;
      *(long *)(param_2 + 0x688) = param_2 + 0x648;
      *(long *)(param_2 + 0x638) = param_2 + 0x630;
      *(undefined2 *)(param_2 + 0x640) = 0;
      *(undefined2 *)(param_2 + 0x642) = 0;
      if (*(uint *)(param_2 + 0xf0) < 2) {
        FUN_ffffff8008251598(param_2,FUN_ffffff8008259528);
      }
      else {
        FUN_ffffff8008251598(param_2,FUN_ffffff8008259b20);
      }
      *(ulong *)(param_2 + 0x4f0) = (ulong)*(uint *)((long)param_1 + 0x14);
      if (*(long *)(param_1[1] + 0x18) != 0) {
        FUN_ffffff8008251028(param_2);
      }
      uVar4 = *(uint *)(param_1 + 2);
      uVar7 = 0xffffffff;
      while( true ) {
        uVar6 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)((int)uVar7 + 1));
        uVar3 = (uint)uVar6;
        uVar7 = uVar6 & 0xffffffff;
        if (DAT_ffffff80089bda00 <= uVar3) break;
        lVar10 = (&DAT_ffffff80089be8c8)[uVar6 & 0xffffffff];
        lVar5 = *(long *)(param_2 + 0xd8);
        uVar2 = uVar3 + 0x3f;
        if (-1 < (int)uVar3) {
          uVar2 = uVar3;
        }
        lVar1 = lVar5 + lVar10;
        *(uint *)(lVar1 + 0x80) = uVar3;
        *(undefined2 *)(lVar5 + lVar10) = 0;
        *(undefined2 *)(lVar1 + 2) = 0;
        *(long *)(lVar1 + 8) = lVar1 + 8;
        *(long *)(lVar1 + 0x10) = lVar1 + 8;
        *(long *)(lVar1 + 0x110) = param_2;
        if (((((ulong)(&DAT_ffffff80089bd8d0)[(int)uVar2 >> 6] >> (uVar6 & 0x3f) & 1) != 0) &&
            (1 < uVar4)) &&
           (lVar5 = *(long *)(*(long *)(param_2 + 0xe8) +
                             (ulong)*(uint *)(*(long *)(param_2 + 0xd0) + (long)(int)uVar3 * 4) * 8)
           , *(int *)(lVar5 + 0x148) == -1)) {
          *(undefined4 *)(lVar5 + 0x148) = 0;
        }
      }
      *(undefined8 **)(param_2 + 0x788) = param_1;
      FUN_ffffff8008681820(param_1 + 8);
      if (param_1 + 0xd == (undefined8 *)param_1[0xd]) {
LAB_ffffff8008258f6c:
        if ((*(uint *)(param_1 + 5) >> 1 & 1) == 0) goto LAB_ffffff8008258f10;
      }
      else if ((*(uint *)(param_1 + 5) >> 1 & 1) == 0) {
        *(uint *)(param_1 + 5) = *(uint *)(param_1 + 5) | 2;
        FUN_ffffff8008258b80(param_1,1);
        goto LAB_ffffff8008258f6c;
      }
      uVar4 = 0;
      if (*(int *)(param_2 + 0xf0) != 0) {
        do {
          lVar5 = *(long *)(*(long *)(param_2 + 0xe8) + (long)(int)uVar4 * 8);
          uVar4 = uVar4 + 1;
          *(ulong *)(lVar5 + 0xb0) = *(ulong *)(lVar5 + 0xb0) | 2;
        } while (uVar4 < *(uint *)(param_2 + 0xf0));
      }
LAB_ffffff8008258f10:
      plVar8 = (long *)param_1[0xe];
      param_1[0xe] = param_2 + 0x790;
      *(long **)(param_2 + 0x798) = plVar8;
      *(undefined8 **)(param_2 + 0x790) = param_1 + 0xd;
      *plVar8 = param_2 + 0x790;
      FUN_ffffff8008681908(param_1 + 8);
      FUN_ffffff8008257a78(param_2);
      return param_2;
    }
    FUN_ffffff8008151e68(*(undefined8 *)(param_2 + 0xe8));
  }
  FUN_ffffff8008125298(*(undefined8 *)(param_2 + 0xd8));
LAB_ffffff8008258e98:
  *(undefined8 *)(param_2 + 200) = 0;
  return -0xc;
}

