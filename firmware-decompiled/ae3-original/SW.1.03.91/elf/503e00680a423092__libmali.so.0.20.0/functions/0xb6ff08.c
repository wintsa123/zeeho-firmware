// 功能：功能未能确认；检查条件 param_4 != 0。
// rea decompile_all
// name: FUN_00b6ff08
// address: 0xb6ff08
// body: available
// range: 0xb6ff08-0xb702ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b6ff08(long param_1,long *param_2,uint *param_3,int param_4,undefined8 param_5)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  char cVar4;
  long *plVar5;
  uint *puVar6;
  long *plVar7;
  long *plVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  long *local_100;
  uint local_f8;
  undefined4 local_f4;
  long local_f0 [8];
  long *local_b0;
  long *local_a8;
  uint local_a0;
  uint local_9c;
  int local_98;
  long local_90 [8];
  undefined1 *local_50;
  uint local_48;
  undefined4 local_44;
  undefined1 auStack_40 [64];
  
  local_b0 = local_90;
  local_50 = auStack_40;
  local_a0 = 8;
  local_9c = 0;
  local_98 = 0;
  local_48 = 0;
  local_44 = 8;
  local_a8 = local_b0;
LAB_00b6ff74:
  do {
    uVar1 = *(uint *)(param_2 + 1);
    while (uVar1 == 0) {
      if (local_48 == 0) {
        if (local_50 != auStack_40) {
          free(local_50);
        }
        if (local_b0 != local_a8) {
          free(local_a8);
        }
        return;
      }
      lVar11 = *(long *)(local_50 + (ulong)local_48 * 8 + -8);
      if (local_b0 == local_a8) {
        plVar8 = local_b0 + local_9c;
        plVar5 = local_b0;
        if (local_b0 == plVar8) {
          plVar8 = local_b0;
        }
        else {
          do {
            if (lVar11 == *plVar5) goto LAB_00b6ffd8;
            plVar5 = plVar5 + 1;
          } while (plVar8 != plVar5);
          plVar5 = plVar8;
        }
      }
      else {
        plVar5 = (long *)FUN_00ffdd34(&local_b0,lVar11);
        if (lVar11 == *plVar5) {
          if (local_b0 == local_a8) {
            plVar8 = local_b0 + local_9c;
          }
          else {
            plVar8 = local_a8 + local_a0;
          }
        }
        else if (local_b0 == local_a8) {
          plVar5 = local_b0 + local_9c;
          plVar8 = local_b0 + local_9c;
        }
        else {
          plVar5 = local_a8 + local_a0;
          plVar8 = local_a8 + local_a0;
        }
      }
LAB_00b6ffd8:
      if (plVar8 != plVar5) {
        *plVar5 = -2;
        local_98 = local_98 + 1;
      }
      local_48 = local_48 - 1;
      cVar4 = FUN_00b6d4a4(param_1,lVar11,param_2);
      if (cVar4 != '\0') goto LAB_00b6ff74;
      plVar5 = *(long **)(param_1 + 0x38);
      uVar1 = *(uint *)(lVar11 + 0x70);
      if ((plVar5 != (long *)0x0) && (*(code **)(*plVar5 + 0x28) != (code *)&LAB_00acb008)) {
        (**(code **)(*plVar5 + 0x28))(plVar5,uVar1);
      }
      cVar4 = FUN_00a091cc(*(undefined8 *)(param_1 + 0x20),lVar11,param_2);
      if (cVar4 == '\0') goto LAB_00b6ff74;
      if (param_4 != 0) {
        uVar2 = *param_3;
        puVar6 = param_3;
        while( true ) {
          if (uVar1 == uVar2) goto LAB_00b6ff74;
          puVar6 = puVar6 + 1;
          if (puVar6 == param_3 + (ulong)(param_4 - 1) + 1) break;
          uVar2 = *puVar6;
        }
      }
      FUN_009f91a0(lVar11);
      local_f8 = 0;
      local_100 = local_f0;
      local_f4 = 8;
      FUN_00a066d0(*(undefined8 *)(param_1 + 0x20),lVar11,&local_100);
      if (local_f8 != 0) {
        do {
          cVar4 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(0x13bb9b8,0x10);
          if (bVar3) {
            cVar4 = ExclusiveMonitorsStatus();
            DAT_013bb9b8 = DAT_013bb9b8 + 1;
          }
        } while (cVar4 != '\0');
        if (DAT_013bb9bc == '\0') {
          FUN_01002ae4();
        }
      }
      lVar11 = *(long *)(param_1 + 0x28);
      plVar5 = local_100 + local_f8;
      bVar3 = local_100 != plVar5;
      plVar8 = local_100;
      if (lVar11 == 0) goto joined_r0x00b7024c;
      uVar2 = *(uint *)(*(long *)(lVar11 + 0xc0) + (ulong)(uVar1 & 0x7fffffff) * 4);
      if (uVar2 == 0) goto joined_r0x00b7024c;
      if (bVar3) {
        if (uVar1 == uVar2) {
          do {
            plVar7 = *(long **)(param_1 + 0x38);
            if (plVar7 != (long *)0x0) {
              if (*(code **)(*plVar7 + 0x30) != (code *)&LAB_00acb00c) {
                (**(code **)(*plVar7 + 0x30))(plVar7,*(undefined4 *)(*plVar8 + 0x70),uVar1);
              }
            }
            bVar3 = plVar5 != plVar8 + 1;
            plVar8 = plVar8 + 1;
joined_r0x00b7024c:
          } while (bVar3);
        }
        else {
          while( true ) {
            lVar9 = *plVar8;
            *(uint *)(*(long *)(lVar11 + 0xc0) + (ulong)(*(uint *)(lVar9 + 0x70) & 0x7fffffff) * 4)
                 = uVar2;
            plVar7 = *(long **)(param_1 + 0x38);
            if (plVar7 != (long *)0x0) {
              if (*(code **)(*plVar7 + 0x30) != (code *)&LAB_00acb00c) {
                (**(code **)(*plVar7 + 0x30))(plVar7,*(undefined4 *)(lVar9 + 0x70),uVar1);
              }
            }
            if (plVar5 == plVar8 + 1) break;
            lVar11 = *(long *)(param_1 + 0x28);
            plVar8 = plVar8 + 1;
          }
        }
      }
      if (local_100 == local_f0) goto LAB_00b6ff74;
      free(local_100);
      uVar1 = *(uint *)(param_2 + 1);
    }
    uVar10 = *(undefined8 *)(*param_2 + (ulong)uVar1 * 8 + -8);
    *(uint *)(param_2 + 1) = uVar1 - 1;
    FUN_00b6eec8(param_1,uVar10,&local_b0,param_5);
  } while( true );
}

