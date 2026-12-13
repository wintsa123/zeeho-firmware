// 功能：功能未能确认；通过 *plVar9 + 0x130 处的函数指针间接调用。
// rea decompile_all
// name: FUN_008c9f3c
// address: 0x8c9f3c
// body: available
// range: 0x8c9f3c-0x8ca1d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_008c9f3c(long param_1,undefined8 *param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  long *plVar9;
  code *pcVar10;
  long lVar11;
  int iVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  long local_c8;
  undefined1 local_78 [4];
  undefined1 auStack_74 [4];
  undefined8 local_70;
  undefined8 local_68;
  undefined1 local_60 [8];
  undefined8 local_58;
  undefined1 *local_50;
  int local_48;
  undefined4 local_44;
  undefined1 local_40 [64];
  
  lVar6 = *(long *)(param_1 + 8);
  local_c8 = 0;
  pcVar10 = *(code **)(**(long **)(lVar6 + 0x10) + 0x38);
  if (pcVar10 != (code *)&LAB_005c4100) {
    local_c8 = (*pcVar10)(*(long **)(lVar6 + 0x10));
    lVar6 = *(long *)(param_1 + 8);
  }
  local_50 = local_40;
  local_48 = 0;
  local_44 = 4;
  uVar7 = FUN_00a4f330(lVar6);
  FUN_009a9be0(local_c8,uVar7,param_2,&local_50,0,0);
  if (local_48 == 0) {
    iVar12 = 0;
  }
  else {
    uVar1 = local_48 - 1;
    lVar6 = 0;
    iVar12 = 0;
    do {
      uVar7 = *(undefined8 *)(local_50 + lVar6);
      uVar13 = *(undefined8 *)((long)(local_50 + lVar6) + 8);
      uVar8 = FUN_0062f508(local_c8,*param_2,uVar7,uVar13);
      uVar14 = *param_2;
      local_70 = uVar7;
      local_68 = uVar13;
      if ((byte)uVar7 == 0) {
        cVar2 = FUN_00b44b3c(&local_70);
        if (cVar2 == '\0') {
          iVar3 = FUN_00b44b5c(&local_70);
          local_60[0] = FUN_0062f508(local_c8,uVar14,uVar7,uVar13);
          uVar4 = FUN_005c814c(local_60);
          uVar5 = 0;
          if (uVar4 != 0) {
            uVar5 = ((iVar3 + uVar4) - 1) / uVar4;
          }
        }
        else {
          local_60[0] = 0;
          local_58 = 0;
          local_78[0] = 0;
          uVar5 = FUN_00b2d458(local_c8,uVar14,uVar7,uVar13,local_60,auStack_74,local_78);
        }
      }
      else {
        uVar5 = (uint)*(byte *)(local_c8 + (int)(uint)(byte)uVar7 + 0x450);
      }
      if (uVar5 != 0) {
        uVar4 = 0;
        do {
          uVar7 = *(undefined8 *)(param_1 + 0x18);
          pcVar10 = *(code **)(**(long **)(*(long *)(param_1 + 8) + 0x10) + 0x38);
          if (pcVar10 == (code *)&LAB_005c4100) {
                    /* WARNING: Does not return */
            pcVar10 = (code *)SoftwareBreakpoint(1000,0x8ca0d8);
            (*pcVar10)();
          }
          plVar9 = (long *)(*pcVar10)();
          if (*(code **)(*plVar9 + 0x130) == (code *)&LAB_00620a30) {
            lVar11 = plVar9[(uVar8 & 0xff) + 0xe];
          }
          else {
            lVar11 = (**(code **)(*plVar9 + 0x130))(plVar9,uVar8 & 0xffffffff);
          }
          uVar4 = uVar4 + 1;
          iVar3 = FUN_00a828cc(uVar7,lVar11,"",0);
          if (iVar12 == 0) {
            iVar12 = iVar3;
          }
        } while (uVar4 != uVar5);
      }
      lVar6 = lVar6 + 0x10;
    } while (lVar6 != ((ulong)uVar1 + 1) * 0x10);
  }
  if (local_50 != local_40) {
    free(local_50);
  }
  return iVar12;
}

