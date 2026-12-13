// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x1c 处的操作。
// rea decompile_all
// name: FUN_0041d780
// address: 0x41d780
// body: available
// range: 0x41d780-0x41db8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0041d780(undefined4 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined4 param_8)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined *puVar4;
  undefined8 uVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  int local_14;
  undefined1 auStack_10 [16];
  
  puVar1 = param_1 + 8;
  *(char **)(param_1 + 2) = "<dummy>";
  *(undefined8 *)(param_1 + 0x1c) = param_2;
  param_1[4] = 7;
  *param_1 = 0xf7;
  param_1[6] = 0;
  *(undefined8 *)(param_1 + 0x1e) = param_3;
  *(undefined8 *)(param_1 + 0x20) = param_5;
  *(undefined8 *)(param_1 + 0x22) = param_4;
  *(undefined8 *)(param_1 + 0x24) = param_6;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x12) = 0;
  *(undefined8 *)(param_1 + 0x14) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x16) = 0;
  *(undefined8 *)(param_1 + 0x1a) = 0;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x2a) = 0;
  iVar6 = FUN_003d47c0(puVar1,param_3);
  if (iVar6 == 0) {
    FUN_00512fa0(*(undefined8 *)(param_1 + 0x22));
    return 0;
  }
  puVar7 = *(undefined8 **)(param_1 + 0x20);
  uVar2 = *(undefined4 *)((long)puVar7 + 0xc);
  *(undefined4 *)((long)puVar7 + 0xc) = 0;
  uVar8 = *puVar7;
  uVar3 = *(undefined4 *)(puVar7 + 1);
  **(undefined8 **)(param_1 + 0x20) = param_7;
  *(undefined4 *)(*(long *)(param_1 + 0x20) + 8) = param_8;
  do {
    iVar6 = FUN_0041d300(param_1,&local_14,auStack_10);
    if (iVar6 == 0) {
      return 0;
    }
  } while (local_14 != 0);
  *(undefined4 *)(*(long *)(param_1 + 0x20) + 0xc) = uVar2;
  uVar5 = DAT_013524f0;
  puVar4 = PTR_s___LINE___013524e8;
  **(undefined8 **)(param_1 + 0x20) = uVar8;
  *(undefined4 *)(*(long *)(param_1 + 0x20) + 8) = uVar3;
  *param_1 = 0xf7;
  *(char **)(param_1 + 2) = "<dummy>";
  param_1[4] = 7;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined4 *)(*(long *)(param_1 + 0x24) + 0x10) = 0;
  puVar7 = (undefined8 *)FUN_003d5880(*(undefined8 *)(param_1 + 0x1e),0x28);
  if (puVar7 != (undefined8 *)0x0) {
    puVar7[2] = 0;
    *(undefined4 *)(puVar7 + 4) = 1;
    puVar7[3] = 0;
    *puVar7 = puVar4;
    puVar7[1] = uVar5;
    iVar6 = FUN_003d4c00(puVar1,puVar4,uVar5,puVar7);
    uVar8 = DAT_01352520;
    puVar4 = PTR_s___FILE___01352518;
    if ((iVar6 != 0) &&
       (puVar7 = (undefined8 *)FUN_003d5880(*(undefined8 *)(param_1 + 0x1e),0x28),
       puVar7 != (undefined8 *)0x0)) {
      puVar7[2] = 0;
      *(undefined4 *)(puVar7 + 4) = 2;
      puVar7[3] = 0;
      *puVar7 = puVar4;
      puVar7[1] = uVar8;
      iVar6 = FUN_003d4c00(puVar1,puVar4,uVar8,puVar7);
      uVar8 = DAT_013524d0;
      puVar4 = PTR_s___VERSION___013524c8;
      if ((iVar6 != 0) &&
         (puVar7 = (undefined8 *)FUN_003d5880(*(undefined8 *)(param_1 + 0x1e),0x28),
         puVar7 != (undefined8 *)0x0)) {
        puVar7[2] = 0;
        *(undefined4 *)(puVar7 + 4) = 3;
        puVar7[3] = 0;
        *puVar7 = puVar4;
        puVar7[1] = uVar8;
        iVar6 = FUN_003d4c00(puVar1,puVar4,uVar8,puVar7);
        uVar8 = DAT_01352500;
        puVar4 = PTR_s_GL_ES_013524f8;
        if ((iVar6 != 0) &&
           (puVar7 = (undefined8 *)FUN_003d5880(*(undefined8 *)(param_1 + 0x1e),0x28),
           puVar7 != (undefined8 *)0x0)) {
          puVar7[2] = 0;
          *(undefined4 *)(puVar7 + 4) = 4;
          puVar7[3] = 0;
          *puVar7 = puVar4;
          puVar7[1] = uVar8;
          iVar6 = FUN_003d4c00(puVar1,puVar4,uVar8,puVar7);
          uVar8 = DAT_01352308;
          puVar4 = PTR_s___ARM_MALI___01352300;
          if ((iVar6 != 0) &&
             (puVar7 = (undefined8 *)FUN_003d5880(*(undefined8 *)(param_1 + 0x1e),0x28),
             puVar7 != (undefined8 *)0x0)) {
            puVar7[2] = 0;
            *(undefined4 *)(puVar7 + 4) = 6;
            puVar7[3] = 0;
            *puVar7 = puVar4;
            puVar7[1] = uVar8;
            iVar6 = FUN_003d4c00(puVar1,puVar4,uVar8,puVar7);
            uVar8 = DAT_01352490;
            puVar4 = PTR_s___ARM_MALI_HW_REV_MAJOR___01352488;
            if ((iVar6 != 0) &&
               (puVar7 = (undefined8 *)FUN_003d5880(*(undefined8 *)(param_1 + 0x1e),0x28),
               puVar7 != (undefined8 *)0x0)) {
              puVar7[2] = 0;
              *(undefined4 *)(puVar7 + 4) = 7;
              puVar7[3] = 0;
              *puVar7 = puVar4;
              puVar7[1] = uVar8;
              iVar6 = FUN_003d4c00(puVar1,puVar4,uVar8,puVar7);
              uVar8 = DAT_013524e0;
              puVar4 = PTR_s___ARM_MALI_HW_REV_MINOR___013524d8;
              if ((iVar6 != 0) &&
                 (puVar7 = (undefined8 *)FUN_003d5880(*(undefined8 *)(param_1 + 0x1e),0x28),
                 puVar7 != (undefined8 *)0x0)) {
                puVar7[2] = 0;
                *(undefined4 *)(puVar7 + 4) = 8;
                puVar7[3] = 0;
                *puVar7 = puVar4;
                puVar7[1] = uVar8;
                iVar6 = FUN_003d4c00(puVar1,puVar4,uVar8,puVar7);
                uVar8 = DAT_01352318;
                puVar4 = PTR_s_GL_FRAGMENT_PRECISION_HIGH_01352310;
                if ((iVar6 != 0) &&
                   (puVar7 = (undefined8 *)FUN_003d5880(*(undefined8 *)(param_1 + 0x1e),0x28),
                   puVar7 != (undefined8 *)0x0)) {
                  *(undefined4 *)(puVar7 + 4) = 5;
                  *puVar7 = puVar4;
                  puVar7[1] = uVar8;
                  puVar7[2] = 0;
                  puVar7[3] = 0;
                  iVar6 = FUN_003d4c00(puVar1,puVar4,uVar8,puVar7);
                  if (iVar6 != 0) {
                    return 1;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  FUN_00512fa0(*(undefined8 *)(param_1 + 0x22));
  FUN_00512fa0(*(undefined8 *)(param_1 + 0x22));
  return 0;
}

