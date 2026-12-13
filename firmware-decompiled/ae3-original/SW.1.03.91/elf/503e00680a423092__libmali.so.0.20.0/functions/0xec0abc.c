// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00ec0abc
// address: 0xec0abc
// body: available
// range: 0xec0abc-0xec0de7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ec0abc(undefined8 param_1,undefined8 param_2,undefined1 *param_3,uint param_4,
                 long param_5,long param_6)

{
  long lVar1;
  undefined8 *puVar2;
  int iVar3;
  uint uVar4;
  char cVar5;
  ulong uVar6;
  long *plVar7;
  long lVar8;
  long *plVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  long local_140;
  long local_138;
  long local_130;
  long local_128;
  uint local_120 [2];
  uint local_118 [2];
  long local_110;
  undefined1 *local_100;
  uint local_f8;
  undefined4 local_f4;
  undefined1 auStack_f0 [64];
  undefined8 *local_b0;
  uint local_a8;
  undefined8 auStack_a0 [8];
  undefined1 *local_60;
  undefined1 *local_58;
  uint local_50;
  uint local_4c;
  undefined4 local_48;
  undefined1 auStack_40 [64];
  
  local_100 = auStack_f0;
  iVar3 = *(int *)(param_5 + 0x10);
  local_f8 = 0;
  local_f4 = 8;
  local_60 = param_3;
  FUN_00eb8878(&local_100,&local_60,&local_58);
  local_60 = auStack_40;
  local_50 = 8;
  local_4c = 0;
  local_48 = 0;
  local_58 = local_60;
  do {
    uVar6 = (ulong)local_f8;
    local_f8 = local_f8 - 1;
    puVar10 = *(undefined8 **)(local_100 + uVar6 * 8 + -8);
    FUN_00eb96dc(&local_b0,*puVar10,param_2);
    puVar2 = local_b0 + local_a8;
    if (local_b0 != puVar2) {
      puVar11 = local_b0;
      do {
        local_140 = FUN_00eb6090(param_1,*puVar11);
        uVar4 = *(uint *)(local_140 + 0x10);
        plVar7 = (long *)FUN_009b6720(&local_60,puVar10);
        if (local_60 == local_58) {
          plVar9 = (long *)(local_60 + (ulong)local_4c * 8);
          if (plVar7 == plVar9) goto LAB_00ec0dd8;
          if (*plVar7 + 2U < 2) goto LAB_00ec0cb4;
LAB_00ec0d54:
          plVar9 = (long *)(local_60 + (ulong)local_4c * 8);
        }
        else {
          plVar9 = (long *)(local_58 + (ulong)local_50 * 8);
          if (plVar7 == plVar9) {
LAB_00ec0dd8:
            plVar9 = plVar7;
          }
          else {
            if (*plVar7 + 2U < 2) {
LAB_00ec0cb4:
              do {
                plVar7 = plVar7 + 1;
                if (plVar7 == plVar9) break;
              } while (*plVar7 + 2U < 2);
              if (local_60 == local_58) goto LAB_00ec0d54;
            }
            plVar9 = (long *)(local_58 + (ulong)local_50 * 8);
          }
        }
        if (plVar9 == plVar7) {
          if (param_4 < uVar4) {
            lVar1 = param_6 + 0xe0;
            local_138 = local_140;
            cVar5 = FUN_00eb9424(lVar1,&local_138,local_118);
            if ((cVar5 == '\0') ||
               (lVar8 = FUN_00ec0070(lVar1,&local_140), *(uint *)(lVar8 + 8) < param_4)) {
              local_128 = local_140;
              local_120[0] = param_4;
              FUN_00ebfe68(local_118,lVar1,&local_128,local_120);
              FUN_00eb65d4(param_6 + 0x1b8,&local_140);
              FUN_00eb65d4(&local_100,&local_140);
            }
          }
          else if (iVar3 + 1U < uVar4) {
            local_130 = local_140;
            cVar5 = FUN_00eb9e40(param_6 + 0x98,&local_130,local_118);
            if (cVar5 == '\0') {
              FUN_00ebf710(local_118,param_6 + 0x98,&local_140,&local_128);
              local_110 = local_140;
              local_118[0] = uVar4;
              FUN_00eb93a4(param_6,local_118);
            }
          }
        }
        puVar11 = puVar11 + 1;
      } while (puVar2 != puVar11);
    }
    if (local_b0 != auStack_a0) {
      free(local_b0);
    }
    FUN_00eb8568(&local_b0,&local_60,puVar10);
    if (local_f8 == 0) {
      if (local_60 != local_58) {
        free(local_58);
      }
      if (local_100 != auStack_f0) {
        free(local_100);
      }
      return;
    }
  } while( true );
}

