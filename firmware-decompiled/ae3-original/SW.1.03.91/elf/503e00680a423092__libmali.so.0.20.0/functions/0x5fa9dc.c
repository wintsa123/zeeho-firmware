// 功能：功能未能确认；函数体调用了 FUN_006b0000、FUN_00ffe354。
// rea decompile_all
// name: FUN_005fa9dc
// address: 0x5fa9dc
// body: available
// range: 0x5fa9dc-0x5fad23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005fa9dc(long param_1,long param_2,undefined8 param_3)

{
  long *plVar1;
  bool bVar2;
  char cVar3;
  char cVar4;
  ushort uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined8 *puVar11;
  long local_70;
  int local_5c;
  int local_44;
  long local_40;
  long *local_38;
  undefined8 *local_30;
  undefined8 local_28;
  ushort local_20;
  undefined6 uStack_1e;
  
  iVar9 = 0;
  local_44 = 0;
  local_70 = *(long *)(param_2 + 0x148);
  local_5c = 0;
  if (param_2 + 0x140 != local_70) {
    do {
      for (puVar11 = *(undefined8 **)(local_70 + 0x20); (undefined8 *)(local_70 + 0x18) != puVar11;
          puVar11 = (undefined8 *)puVar11[1]) {
        uVar5 = FUN_006b0000(puVar11,&local_40);
        iVar10 = iVar9;
        if ((uVar5 & 0x1f) < 0x10) {
          uVar6 = *(uint *)(param_1 + 0x20);
          local_28 = local_40;
          local_30 = puVar11;
          local_20 = uVar5;
          if (*(uint *)(param_1 + 0x24) <= uVar6) {
            FUN_00ffe354(param_1 + 0x18,param_1 + 0x28,0);
            uVar6 = *(uint *)(param_1 + 0x20);
          }
          plVar1 = (long *)(*(long *)(param_1 + 0x18) + (ulong)uVar6 * 0x18);
          *plVar1 = (long)local_30;
          plVar1[1] = local_28;
          plVar1[2] = CONCAT62(uStack_1e,local_20);
          *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
          cVar3 = FUN_006b036c(puVar11);
          iVar8 = -1;
          if (cVar3 != '\0') {
            FUN_005f7ce4(param_1 + 0x150,&local_44);
            iVar8 = local_5c;
            local_5c = local_5c + 1;
          }
          cVar3 = FUN_006b0248(puVar11);
          cVar4 = FUN_005f559c(local_40);
          FUN_005f69b0(&local_30,
                       *(long *)(param_1 + 0x18) + (ulong)*(uint *)(param_1 + 0x20) * 0x18 + -0x18,
                       param_3);
          if ((local_30 == (undefined8 *)0x0) && (local_28 == 0)) {
            bVar2 = CONCAT62(uStack_1e,local_20) != 0;
            if (DAT_013e3f70 == 2) {
LAB_005facb8:
              if (cVar3 != '\0') goto LAB_005faba8;
              iVar7 = -1;
            }
            else {
              if (DAT_013e3f70 == 3) {
LAB_005fabf8:
                if ((cVar4 != '\0') || (cVar3 != '\0')) goto LAB_005faba8;
              }
              else if (DAT_013e3f70 == 1) {
LAB_005fac28:
                if (cVar4 != '\0') goto LAB_005faba8;
                iVar7 = -1;
                goto LAB_005fabbc;
              }
              iVar7 = -1;
              if (bVar2) goto LAB_005faba8;
            }
          }
          else {
            if (DAT_013e3f70 == 2) goto LAB_005facb8;
            if (DAT_013e3f70 == 3) {
              bVar2 = true;
              goto LAB_005fabf8;
            }
            if (DAT_013e3f70 == 1) goto LAB_005fac28;
LAB_005faba8:
            FUN_005f7ce4(param_1 + 0x118,&local_44);
            iVar10 = iVar9 + 1;
            iVar7 = iVar9;
          }
LAB_005fabbc:
          local_28 = CONCAT44(iVar8,iVar7);
          local_30 = puVar11;
          cVar3 = FUN_005f882c(param_1,&local_30,&local_38);
          if (cVar3 == '\0') {
            uVar6 = *(uint *)(param_1 + 0x10);
            iVar9 = *(int *)(param_1 + 8) + 1;
            if ((uint)(iVar9 * 4) < uVar6 * 3) {
              if ((uVar6 - *(int *)(param_1 + 0xc)) - iVar9 <= uVar6 >> 3) goto LAB_005face4;
              *(int *)(param_1 + 8) = iVar9;
              if (*local_38 == -8) goto LAB_005fad18;
LAB_005fac78:
              *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
              *local_38 = (long)local_30;
            }
            else {
              uVar6 = uVar6 * 2;
LAB_005face4:
              FUN_005fa840(param_1,uVar6);
              FUN_005f882c(param_1,&local_30,&local_38);
              *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
              if (*local_38 != -8) goto LAB_005fac78;
LAB_005fad18:
              *local_38 = (long)local_30;
            }
            local_38[1] = local_28;
          }
          local_44 = local_44 + 1;
        }
        if ((puVar11 == (undefined8 *)0x0) || (((uint)*puVar11 >> 2 & 1) == 0)) {
          while ((*(ushort *)((long)puVar11 + 0x36) >> 3 & 1) != 0) {
            puVar11 = (undefined8 *)puVar11[1];
          }
        }
        iVar9 = iVar10;
      }
      local_70 = *(long *)(local_70 + 8);
    } while (param_2 + 0x140 != local_70);
  }
  return;
}

