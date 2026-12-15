// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00892d00
// address: 0x892d00
// body: available
// range: 0x892d00-0x892f8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00892d00(undefined8 *param_1,long *param_2,long param_3,uint param_4,long param_5,
                 long param_6,undefined4 param_7)

{
  long *plVar1;
  long lVar2;
  undefined8 uVar3;
  uint uVar4;
  long lVar5;
  uint unaff_w19;
  long lVar6;
  long *plVar7;
  long lVar8;
  ulong unaff_x27;
  ulong unaff_x28;
  undefined1 auVar9 [16];
  uint local_d0;
  long local_80;
  undefined4 local_78;
  undefined1 local_70 [16];
  undefined1 local_60 [16];
  undefined1 *local_50;
  uint local_48;
  uint local_44;
  undefined1 local_40 [64];
  
  local_80 = *(long *)(param_5 + 0x40);
  FUN_00620e6c(&local_80);
  plVar7 = (long *)*param_2;
  local_78 = *(undefined4 *)(param_5 + 0x3c);
  plVar1 = plVar7 + *(uint *)(param_2 + 1);
  if (plVar7 != plVar1) {
    do {
      lVar8 = *plVar7;
      lVar6 = 0;
      local_44 = 4;
      local_48 = 0;
      local_50 = local_40;
      do {
        lVar2 = *(long *)(lVar8 + 0x20) + lVar6;
        lVar5 = *(long *)(*(long *)(lVar8 + 0x20) + lVar6);
        uVar4 = *(uint *)(lVar2 + 8);
        if ((lVar5 == param_3) && (uVar4 == param_4)) {
          if (local_44 <= local_48) {
            FUN_00ffe354(&local_50,local_40,0,0x10);
          }
          *(long *)(local_50 + (ulong)local_48 * 0x10) = param_5;
          *(long *)((long)(local_50 + (ulong)local_48 * 0x10) + 8) = param_6;
        }
        else {
          unaff_w19 = unaff_w19 & 0xfffff000;
          unaff_x28 = unaff_x28 & 0xffffffffffffff00 | (ulong)**(byte **)(param_5 + 0x28);
          auVar9 = FUN_007df47c(*param_1,param_7,&local_80,unaff_x28,
                                *(undefined8 *)(*(byte **)(param_5 + 0x28) + 8),lVar5,
                                *(ulong *)(lVar2 + 8) & 0xffffffff00000000 | (ulong)uVar4,unaff_w19)
          ;
          local_60 = auVar9;
          if (local_44 <= local_48) {
            FUN_00ffe354(&local_50,local_40,0,0x10);
          }
          *(undefined1 (*) [16])(local_50 + (ulong)local_48 * 0x10) = local_60;
        }
        local_48 = local_48 + 1;
        lVar6 = lVar6 + 0x28;
      } while (lVar6 != 0x50);
      lVar6 = *(long *)(lVar8 + 0x20);
      if (local_44 <= local_48) {
        FUN_00ffe354(&local_50,local_40,0,0x10);
      }
      uVar3 = *(undefined8 *)(lVar6 + 0x58);
      uVar4 = local_d0 & 0xfffff000;
      *(undefined8 *)(local_50 + (ulong)local_48 * 0x10) = *(undefined8 *)(lVar6 + 0x50);
      *(undefined8 *)((long)(local_50 + (ulong)local_48 * 0x10) + 8) = uVar3;
      local_d0 = CONCAT22(local_d0._2_2_,(short)uVar4);
      local_48 = local_48 + 1;
      unaff_x27 = unaff_x27 & 0xffffffffffffff00 | (ulong)**(byte **)(lVar8 + 0x28);
      auVar9 = FUN_007e1d48(*param_1,0x97,&local_80,unaff_x27,
                            *(undefined8 *)(*(byte **)(lVar8 + 0x28) + 8),local_50,local_48,uVar4);
      local_70 = auVar9;
      FUN_0089269c(param_1,lVar8,local_70,1);
      if (local_50 != local_40) {
        free(local_50);
      }
      plVar7 = plVar7 + 1;
    } while (plVar1 != plVar7);
  }
  if (local_80 != 0) {
    FUN_00ef1b74(&local_80);
  }
  return;
}

