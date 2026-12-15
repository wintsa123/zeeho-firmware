// 功能：功能未能确认；函数体调用了 FUN_0102bbd0、FUN_00f95614。
// rea decompile_all
// name: FUN_0095db68
// address: 0x95db68
// body: available
// range: 0x95db68-0x95debb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0095db68(long param_1,long param_2)

{
  short sVar1;
  bool bVar2;
  ulong uVar3;
  code *pcVar4;
  long *plVar5;
  ulong *puVar6;
  undefined1 auVar7 [16];
  ulong local_e0;
  ulong local_d8;
  undefined1 local_d0 [16];
  undefined4 local_c0;
  undefined4 uStack_bc;
  char *local_a8;
  undefined8 local_a0;
  undefined1 local_98;
  undefined1 local_97;
  char **local_90;
  undefined1 *local_88;
  undefined1 local_80;
  undefined1 local_7f;
  char ***local_78;
  ulong *local_70;
  undefined1 local_68;
  undefined1 local_67;
  undefined8 ***local_60;
  undefined2 *local_58;
  undefined1 local_50;
  undefined1 local_4f;
  undefined8 ****local_48;
  ulong *local_40;
  undefined1 local_38;
  undefined1 local_37;
  undefined1 local_30 [16];
  char local_20;
  char local_1f;
  undefined8 ****local_18;
  undefined1 *local_10;
  char local_8;
  char local_7;
  
  if (*(char *)(param_1 + 0x120) != '\0') {
    plVar5 = *(long **)(param_1 + 0x88);
    local_c0 = *(undefined4 *)(param_2 + 0x18);
    local_e0 = (ulong)*(uint *)(param_2 + 0x10);
    local_d8 = (ulong)*(uint *)(param_2 + 0x14);
    local_80 = 2;
    pcVar4 = *(code **)(*plVar5 + 0x68);
    local_68 = 2;
    local_50 = 2;
    local_38 = 2;
    local_20 = '\x02';
    local_90 = &local_a8;
    local_30._8_8_ = " ";
    local_70 = &local_e0;
    local_97 = 9;
    local_78 = &local_90;
    local_a0 = CONCAT44(uStack_bc,local_c0);
    local_60 = &local_78;
    local_48 = &local_60;
    local_a8 = "Abbrev [";
    local_98 = 3;
    local_88 = &LAB_0128fda8;
    local_7f = 3;
    local_67 = 0xf;
    local_58 = &DAT_0128fdb0;
    local_4f = 3;
    local_37 = 0xf;
    local_40 = &local_d8;
    local_30._0_8_ = &local_48;
    local_1f = '\x03';
    local_d0 = FUN_0102bbd0(*(undefined2 *)(param_2 + 0x1c));
    if (local_20 == '\0') {
      local_8 = '\0';
      local_7 = '\x01';
    }
    else if (local_20 == '\x01') {
      local_18 = (undefined8 ****)local_d0;
      local_8 = '\x05';
      local_7 = local_20;
    }
    else {
      if (local_1f == '\x01') {
        local_18 = (undefined8 ****)local_30._0_8_;
        local_8 = local_20;
      }
      else {
        local_8 = '\x02';
        local_18 = (undefined8 ****)local_30;
      }
      local_10 = local_d0;
      local_7 = '\x05';
    }
    if (pcVar4 != (code *)&LAB_006d8d24) {
      (*pcVar4)(plVar5,&local_18,1);
    }
  }
  FUN_00f95614(*(undefined8 *)(param_1 + 0x88),*(undefined4 *)(param_2 + 0x18));
  auVar7._8_8_ = local_30._8_8_;
  auVar7._0_8_ = local_30._0_8_;
  if ((*(ulong **)(param_2 + 8) != (ulong *)0x0) &&
     (puVar6 = (ulong *)(**(ulong **)(param_2 + 8) & 0xfffffffffffffff8), local_30 = auVar7,
     puVar6 != (ulong *)0x0)) {
    do {
      sVar1 = *(short *)((long)puVar6 + 0xc);
      if (*(char *)(param_1 + 0x120) != '\0') {
        plVar5 = *(long **)(param_1 + 0x88);
        pcVar4 = *(code **)(*plVar5 + 0x68);
        auVar7 = FUN_0102c45c(sVar1);
        local_8 = '\x05';
        local_7 = '\x01';
        local_18 = (undefined8 ****)local_30;
        local_30 = auVar7;
        if (pcVar4 != (code *)&LAB_006d8d24) {
          (*pcVar4)(plVar5,&local_18,1);
        }
        if (sVar1 == 0x32) {
          plVar5 = *(long **)(param_1 + 0x88);
          pcVar4 = *(code **)(*plVar5 + 0x68);
          auVar7 = FUN_0102ee6c((int)puVar6[2]);
          local_8 = '\x05';
          local_7 = '\x01';
          local_18 = (undefined8 ****)local_30;
          local_30 = auVar7;
          if (pcVar4 != (code *)&LAB_006d8d24) {
            (*pcVar4)(plVar5,&local_18,1);
          }
        }
      }
      FUN_009621d0(puVar6 + 1,param_1);
      uVar3 = *puVar6;
      puVar6 = (ulong *)(uVar3 & 0xfffffffffffffff8);
    } while ((((uint)uVar3 >> 2 & 1) == 0) && (puVar6 != (ulong *)0x0));
  }
  if (*(char *)(param_2 + 0x1e) == '\0') {
    if (*(ulong **)(param_2 + 0x20) == (ulong *)0x0) {
      return;
    }
    puVar6 = (ulong *)(**(ulong **)(param_2 + 0x20) & 0xfffffffffffffff8);
    bVar2 = puVar6 == (ulong *)0x0;
  }
  else {
    if (*(ulong **)(param_2 + 0x20) == (ulong *)0x0) goto LAB_0095dc2c;
    puVar6 = (ulong *)(**(ulong **)(param_2 + 0x20) & 0xfffffffffffffff8);
    bVar2 = puVar6 == (ulong *)0x0;
  }
  do {
    if (bVar2) break;
    FUN_0095db68(param_1,puVar6);
    uVar3 = *puVar6;
    puVar6 = (ulong *)(uVar3 & 0xfffffffffffffff8);
    bVar2 = puVar6 == (ulong *)0x0;
  } while (((uint)uVar3 >> 2 & 1) == 0);
LAB_0095dc2c:
  pcVar4 = *(code **)(**(long **)(param_1 + 0x88) + 0x68);
  local_7 = 1;
  local_18 = (undefined8 ****)0x128fdb8;
  local_8 = 3;
  if (pcVar4 != (code *)&LAB_006d8d24) {
    (*pcVar4)(*(long **)(param_1 + 0x88),&local_18);
  }
  FUN_0095144c(param_1,0);
  return;
}

