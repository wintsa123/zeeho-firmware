// 功能：功能未能确认；函数体调用了 FUN_003d5a00、FUN_003d56e0。
// rea decompile_all
// name: FUN_0044d560
// address: 0x44d560
// body: available
// range: 0x44d560-0x44d7d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_0044d560(char *param_1,uint param_2,code *param_3,undefined *param_4,undefined8 param_5)

{
  int iVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 uVar4;
  undefined1 *puVar5;
  long *plVar6;
  byte bVar7;
  undefined1 auStack_c8 [24];
  undefined1 auStack_b0 [24];
  undefined8 *local_98;
  ulong local_90;
  char *local_88;
  ulong local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  if (3 < param_2) {
    bVar7 = 0;
    if ((((*param_1 == 'B') && (param_1[1] == 'I')) && (param_1[2] == 'R')) &&
       (param_1[3] == '\x01')) {
      param_1 = param_1 + 4;
      param_2 = param_2 - 4;
      bVar7 = 1;
    }
    puVar5 = auStack_b0;
    FUN_003d5a00(auStack_c8,param_3,param_4);
    iVar1 = FUN_003d56e0(puVar5,0,auStack_c8);
    if ((iVar1 != 0) && (puVar2 = (undefined8 *)(*param_3)(0xd8), puVar2 != (undefined8 *)0x0)) {
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[0xe] = 0;
      puVar2[0xf] = 0;
      puVar2[2] = 0;
      puVar2[3] = 0;
      puVar2[4] = 0;
      puVar2[5] = 0;
      puVar2[6] = 0;
      puVar2[7] = 0;
      puVar2[8] = 0;
      puVar2[9] = 0;
      puVar2[10] = 0;
      puVar2[0xb] = 0;
      puVar2[0xc] = 0;
      puVar2[0xd] = 0;
      puVar2[0x10] = 0;
      puVar2[0x11] = 0;
      puVar2[0x12] = 0;
      puVar2[0x13] = 0;
      puVar2[0x14] = 0;
      puVar2[0x15] = 0;
      puVar2[0x16] = 0;
      puVar2[0x17] = 0;
      puVar2[0x18] = 0;
      puVar2[0x19] = 0;
      puVar2[0x1a] = 0;
      puVar2[0xf] = param_5;
      *puVar2 = param_3;
      if (param_4 == (undefined *)0x0) {
        param_4 = &DAT_004485c0;
      }
      puVar2[1] = param_4;
      FUN_003d5a00(puVar2 + 8,param_3,param_4);
      iVar1 = FUN_003d56e0(puVar2 + 0xc,0,puVar2 + 8);
      if (iVar1 != 0) {
        puVar2[0xb] = puVar2 + 0xc;
        local_8 = 0;
        local_90 = (ulong)bVar7;
        local_80 = (ulong)param_2;
        uStack_70 = 0;
        local_78 = 1;
        uStack_10 = 0;
        local_68 = 0;
        uStack_60 = 0;
        local_58 = 0;
        uStack_50 = 0;
        local_48 = 0;
        uStack_40 = 0;
        local_38 = 0;
        uStack_30 = 0;
        local_28 = 0;
        uStack_20 = 0;
        local_18 = puVar2[0xb];
        local_98 = puVar2;
        local_88 = param_1;
        lVar3 = FUN_003d5880(puVar2[0xb],0x38);
        if (lVar3 == 0) {
          return (undefined8 *)0x0;
        }
        FUN_003d45a0(lVar3,0);
        uVar4 = FUN_003b6280(puVar2[0xb],1,lVar3);
        puVar2[0x10] = uVar4;
        uVar4 = FUN_0044cc20(&local_98,0);
        puVar2[0x11] = uVar4;
        FUN_003d5780(puVar5);
        lVar3 = puVar2[0x11];
        if (lVar3 != 0) {
          plVar6 = *(long **)(lVar3 + 0x290);
          if (plVar6 != (long *)0x0) {
            do {
              iVar1 = FUN_004c3e40(puVar2[0xb],plVar6[1]);
              if (iVar1 == 0) {
                return (undefined8 *)0x0;
              }
              plVar6 = (long *)*plVar6;
            } while (plVar6 != (long *)0x0);
            lVar3 = puVar2[0x11];
          }
          puVar2[0x10] = *(undefined8 *)(lVar3 + 0x298);
          return puVar2;
        }
        puVar5 = (undefined1 *)puVar2[0xb];
      }
      FUN_003d5780(puVar5);
      (*(code *)puVar2[1])(puVar2);
    }
  }
  return (undefined8 *)0x0;
}

