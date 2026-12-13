// 功能：功能未能确认；可见将 param_4 写入 plVar11 偏移 2 处的操作。
// rea decompile_all
// name: FUN_ffffff800852a2a0
// address: 0xffffff800852a2a0
// body: available
// range: 0xffffff800852a2a0-0xffffff800852a3bb inclusive
// range: 0xffffff800852a3c0-0xffffff800852a55f inclusive
// range: 0xffffff800852a570-0xffffff800852a57b inclusive
// range: 0xffffff800852a580-0xffffff800852a5bb inclusive
// range: 0xffffff800852a5c0-0xffffff800852a63b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff800852a2a0
               (long *param_1,int param_2,int param_3,int param_4,undefined1 param_5,long param_6)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  long *plVar10;
  long *plVar11;
  undefined1 auStack_8 [8];
  
  FUN_ffffff8008014090();
  iVar1 = *(int *)(*(long *)(*param_1 + 0x498) + 0x1708);
  cVar6 = FUN_ffffff80082890c0(0xffffff8008ad8380,auStack_8);
  if (cVar6 != '\0') {
    FUN_ffffff80083592f0(&DAT_ffffff80089c1b40,4);
    FUN_ffffff8008289128(0xffffff8008ad8380,&DAT_ffffff8008a6fd00,auStack_8);
  }
  uVar8 = DAT_ffffff80089c1b40 + 0xdeadbef3;
  uVar3 = uVar8 >> 0x12 | uVar8 * 0x4000;
  uVar2 = -uVar3;
  uVar3 = (param_2 + uVar8 ^ uVar2) - (uVar2 >> 0x15 | uVar3 * -0x800);
  uVar8 = (uVar8 ^ uVar3) - (uVar3 >> 7 | uVar3 * 0x2000000);
  uVar2 = (uVar2 ^ uVar8) - (uVar8 >> 0x10 | uVar8 * 0x10000);
  uVar3 = (uVar3 ^ uVar2) - (uVar2 >> 0x1c | uVar2 * 0x10);
  uVar8 = (uVar8 ^ uVar3) - (uVar3 >> 0x12 | uVar3 * 0x4000);
  uVar4 = (ulong)(((uVar2 ^ uVar8) - (uVar8 >> 8 | uVar8 * 0x1000000)) * 0x61c88647 >> 0x15);
  FUN_ffffff8008683ea0(0xffffff8008ad8388);
  lVar9 = param_1[9];
  if (lVar9 == 0) {
    lVar9 = FUN_ffffff80081273f8(0x4000,0x2088020,2);
    if (lVar9 == 0) goto LAB_ffffff800852a538;
    param_1[9] = lVar9;
  }
  plVar10 = (long *)(lVar9 + uVar4 * 8);
  plVar11 = *(long **)(lVar9 + uVar4 * 8);
  if (plVar11 == (long *)0x0) {
LAB_ffffff800852a5c0:
    plVar11 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x2088020,0x50);
    if (plVar11 == (long *)0x0) goto LAB_ffffff800852a538;
    *plVar11 = *plVar10;
    *plVar10 = (long)plVar11;
LAB_ffffff800852a410:
    *(undefined1 *)((long)plVar11 + 0x14) = param_5;
    *(int *)(plVar11 + 1) = iVar1;
    *(int *)((long)plVar11 + 0xc) = param_2;
    *(int *)(plVar11 + 2) = param_4;
    *(int *)(plVar11 + 3) = param_3;
    plVar11[4] = param_6;
    if (param_1[8] != 0) {
      *(undefined2 *)(param_1[8] + 0x66) = 0xfffe;
    }
    uVar8 = 0xffffffff;
    while (uVar8 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(int)(uVar8 + 1)),
          uVar8 < DAT_ffffff80089bda00) {
      if (*(long *)(param_1[7] + (&DAT_ffffff80089be8c8)[uVar8]) != 0) {
        *(undefined2 *)(*(long *)(param_1[7] + (&DAT_ffffff80089be8c8)[uVar8]) + 0x66) = 0xfffe;
      }
    }
  }
  else {
    if (param_2 != *(int *)((long)plVar11 + 0xc)) {
      iVar7 = 0;
LAB_ffffff800852a3cc:
      plVar11 = (long *)*plVar11;
      iVar7 = iVar7 + 1;
      if (plVar11 != (long *)0x0) goto LAB_ffffff800852a3c0;
      if (5 < iVar7) {
        plVar11 = (long *)*plVar10;
        for (plVar10 = (long *)*plVar11; plVar10 != (long *)0x0; plVar10 = (long *)*plVar10) {
          if (plVar10[7] - plVar11[7] < 0) {
            plVar11 = plVar10;
          }
        }
        FUN_ffffff8008527ba8(plVar11);
        goto LAB_ffffff800852a410;
      }
      goto LAB_ffffff800852a5c0;
    }
LAB_ffffff800852a490:
    if (iVar1 != (int)plVar11[1]) {
      *(int *)(plVar11 + 1) = iVar1;
    }
    if (param_3 != 0) {
      *(int *)(plVar11 + 3) = param_3;
    }
    if (param_4 != 0) {
      *(undefined1 *)((long)plVar11 + 0x14) = param_5;
      *(int *)(plVar11 + 2) = param_4;
    }
    lVar9 = plVar11[5];
    if (param_6 == 0) {
      param_6 = 1;
    }
    plVar11[4] = param_6;
    if (lVar9 != 0) {
      *(uint *)(lVar9 + 0xb4) = *(uint *)(lVar9 + 0xb4) & 1 | (int)plVar11[2] << 1;
      *(byte *)(lVar9 + 0xb4) = *(byte *)(lVar9 + 0xb4) & 0xfe | *(byte *)((long)plVar11 + 0x14) & 1
      ;
      *(long *)(lVar9 + 0x30) = plVar11[4];
      if ((int)plVar11[3] != 0) {
        *(uint *)(lVar9 + 0xa4) = *(uint *)(lVar9 + 0xa4) | 0x40000;
        lVar5 = plVar11[3];
        *(undefined1 *)(lVar9 + 0xab) = 1;
        *(int *)(lVar9 + 0xb0) = (int)lVar5;
      }
    }
    lVar9 = plVar11[6];
    if (lVar9 != 0) {
      *(uint *)(lVar9 + 0xb4) = *(uint *)(lVar9 + 0xb4) & 1 | (int)plVar11[2] << 1;
      *(byte *)(lVar9 + 0xb4) = *(byte *)(lVar9 + 0xb4) & 0xfe | *(byte *)((long)plVar11 + 0x14) & 1
      ;
      *(long *)(lVar9 + 0x30) = plVar11[4];
      if ((int)plVar11[3] != 0) {
        *(uint *)(lVar9 + 0xa4) = *(uint *)(lVar9 + 0xa4) | 0x40000;
        lVar5 = plVar11[3];
        *(undefined1 *)(lVar9 + 0xab) = 1;
        *(int *)(lVar9 + 0xb0) = (int)lVar5;
      }
    }
  }
  plVar11[7] = DAT_ffffff80089b6a80;
LAB_ffffff800852a538:
  FUN_ffffff80086842b0(0xffffff8008ad8388);
  return;
LAB_ffffff800852a3c0:
  if (param_2 == *(int *)((long)plVar11 + 0xc)) goto LAB_ffffff800852a490;
  goto LAB_ffffff800852a3cc;
}

