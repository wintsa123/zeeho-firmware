// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80080f02f0
// address: 0xffffff80080f02f0
// body: available
// range: 0xffffff80080f02f0-0xffffff80080f058b inclusive
// range: 0xffffff80080f0590-0xffffff80080f064b inclusive
// range: 0xffffff80080f0650-0xffffff80080f06bb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff80080f02f0(undefined8 *param_1,long param_2,int param_3)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  long lVar4;
  undefined **ppuVar5;
  undefined *puVar6;
  undefined *puVar7;
  long lVar8;
  long lVar9;
  
  FUN_ffffff8008681820(&DAT_ffffff80089dc2e0);
  lVar4 = FUN_ffffff8008125258(4);
  param_1[7] = lVar4;
  if (lVar4 == 0) {
    param_3 = -0xc;
    goto LAB_ffffff80080f0560;
  }
  *(undefined4 *)(param_1 + 6) = 0xffffffff;
  if (param_2 != 0) {
    param_1[5] = param_2;
    if ((-1 < param_3) ||
       (param_3 = FUN_ffffff8008273088(&DAT_ffffff8008ab0e78,param_1,6,0,0x24000c0), -1 < param_3))
    {
      *(int *)(param_1 + 6) = param_3;
      if ((_DAT_ffffff8008ab0db8 == 0) || (param_3 = FUN_ffffff80080ede70(param_1), param_3 == 0))
      goto LAB_ffffff80080f0364;
LAB_ffffff80080f05a0:
      if (5 < *(int *)(param_1 + 6)) {
        FUN_ffffff8008272408(&DAT_ffffff8008ab0e78);
      }
    }
    FUN_ffffff8008125298(param_1[7]);
    goto LAB_ffffff80080f0560;
  }
LAB_ffffff80080f0364:
  iVar3 = *(int *)((long)param_1 + 0x4c);
  if (iVar3 == 0) {
    iVar3 = 0;
    if ((_DAT_ffffff8008ab0fb8 != 0) && (iVar3 = 0, (*(uint *)((long)param_1 + 0x34) >> 6 & 1) == 0)
       ) {
      if (DAT_ffffff8008a8b5bb == '\0') {
        DAT_ffffff8008a8b5bb = 1;
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff80080f06bc);
        (*pcVar2)();
      }
      iVar3 = -1;
      *(undefined4 *)((long)param_1 + 0x4c) = 0xffffffff;
    }
    _DAT_ffffff8008ab0fb8 = 1;
  }
  puVar7 = PTR_s__sgs__REC_>stream_id__REC_>zero___ffffff8008a5c280_0x88_ffffff80089dc308;
  if ((iVar3 < 0) ||
     ((undefined **)PTR_s__sgs__REC_>stream_id__REC_>zero___ffffff8008a5c280_0x88_ffffff80089dc308
      == &PTR_s__sgs__REC_>stream_id__REC_>zero___ffffff8008a5c280_0x88_ffffff80089dc308)) {
LAB_ffffff80080f03b0:
    param_1[8] = 0;
LAB_ffffff80080f03b4:
    lVar4 = FUN_ffffff8008125258(0x170,8);
    param_1[8] = lVar4;
    if (lVar4 == 0) {
      param_3 = -0xc;
      FUN_ffffff8008370b40(param_1[3]);
      FUN_ffffff80083704c8(param_1[3]);
      goto LAB_ffffff80080f05a0;
    }
    iVar3 = -1;
    while (iVar3 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(iVar3 + 1)),
          iVar3 < DAT_ffffff80089bda00) {
      lVar9 = (&DAT_ffffff80089be8c8)[iVar3];
      lVar8 = param_1[8];
      lVar4 = lVar8 + lVar9;
      *(undefined2 *)(lVar4 + 8) = 0;
      *(undefined2 *)(lVar4 + 10) = 0;
      FUN_ffffff8008071340(lVar4 + 0x10,s__ctx_>mutex_ffffff8008791dc0,&DAT_ffffff8008ab0fc0);
      *(long *)(lVar4 + 0x38) = lVar4 + 0x38;
      *(long *)(lVar4 + 0x40) = lVar4 + 0x38;
      *(long *)(lVar4 + 0x48) = lVar4 + 0x48;
      *(long *)(lVar4 + 0x50) = lVar4 + 0x48;
      *(long *)(lVar4 + 0x58) = lVar4 + 0x58;
      *(long *)(lVar4 + 0x60) = lVar4 + 0x58;
      *(long *)(lVar4 + 0x68) = lVar4 + 0x68;
      *(long *)(lVar4 + 0x70) = lVar4 + 0x68;
      *(undefined4 *)(lVar4 + 0x90) = 1;
      *(undefined8 **)(lVar8 + lVar9) = param_1;
      lVar8 = 4000000;
      if (*(int *)((long)param_1 + 0x4c) != 1) {
        if (*(int *)(param_1 + 10) == 0) {
          *(undefined4 *)(param_1 + 10) = 4;
        }
        else {
          lVar8 = (long)*(int *)(param_1 + 10) * 1000000;
        }
        *(long *)(lVar4 + 0x140) = lVar8;
        *(undefined2 *)(lVar4 + 0xf8) = 0;
        *(undefined2 *)(lVar4 + 0xfa) = 0;
        FUN_ffffff80080938e0(lVar4 + 0x100,1,2);
        *(code **)(lVar4 + 0x128) = FUN_ffffff80080f3010;
      }
      *(undefined8 **)(lVar4 + 0x150) = param_1;
    }
    puVar7 = PTR_s__sgs__REC_>stream_id__REC_>zero___ffffff8008a5c280_0x88_ffffff80089dc308;
  }
  else {
    iVar1 = *(int *)(PTR_s__sgs__REC_>stream_id__REC_>zero___ffffff8008a5c280_0x88_ffffff80089dc308
                    + 0x4c);
    ppuVar5 = (undefined **)
              PTR_s__sgs__REC_>stream_id__REC_>zero___ffffff8008a5c280_0x88_ffffff80089dc308;
    while (iVar1 != iVar3) {
      ppuVar5 = (undefined **)*ppuVar5;
      if (ppuVar5 == &PTR_s__sgs__REC_>stream_id__REC_>zero___ffffff8008a5c280_0x88_ffffff80089dc308
         ) goto LAB_ffffff80080f03b0;
      iVar1 = *(int *)((long)ppuVar5 + 0x4c);
    }
    puVar6 = ppuVar5[8];
    param_1[8] = puVar6;
    if (puVar6 == (undefined *)0x0) goto LAB_ffffff80080f03b4;
  }
  if (param_1[0x15] == 0) {
    if (param_1[0xb] == 0) {
      param_1[0x15] = &DAT_ffffff80080ec028;
      param_1[0x16] = &LAB_ffffff80080f1530;
      param_1[0x17] = &DAT_ffffff80080ec020;
      goto LAB_ffffff80080f0654;
    }
    param_1[0x17] = FUN_ffffff80080f2520;
    lVar4 = param_1[0x21];
    param_1[0x15] = FUN_ffffff80080f1b68;
    param_1[0x16] = FUN_ffffff80080f2558;
  }
  else {
    if (param_1[0xb] == 0) {
LAB_ffffff80080f0654:
      param_1[0xb] = &DAT_ffffff80080ec020;
      param_1[0xc] = &DAT_ffffff80080ec020;
    }
    lVar4 = param_1[0x21];
  }
  if (lVar4 == 0) {
    param_1[0x21] = &LAB_ffffff80080ec030;
  }
  if (param_1[0x18] == 0) {
    param_1[0x18] = &LAB_ffffff80080ec038;
  }
  *param_1 = puVar7;
  param_1[1] = &PTR_s__sgs__REC_>stream_id__REC_>zero___ffffff8008a5c280_0x88_ffffff80089dc308;
  PTR_s__sgs__REC_>stream_id__REC_>zero___ffffff8008a5c280_0x88_ffffff80089dc308 =
       (undefined *)param_1;
  *(undefined8 **)(puVar7 + 8) = param_1;
  param_3 = 0;
  *(undefined4 *)(param_1 + 9) = 0;
LAB_ffffff80080f0560:
  FUN_ffffff8008681908(&DAT_ffffff80089dc2e0);
  return param_3;
}

