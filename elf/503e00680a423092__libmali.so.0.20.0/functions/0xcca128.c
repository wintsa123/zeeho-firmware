// 功能：功能未能确认；函数体调用了 FUN_00e788cc、FUN_00e769f8。
// rea decompile_all
// name: FUN_00cca128
// address: 0xcca128
// body: available
// range: 0xcca128-0xcca51b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00cca128(long param_1,char param_2)

{
  char cVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  char *pcVar6;
  char *pcVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long lVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  long local_18;
  long local_10;
  long local_8;
  
  if (param_2 == '\0') {
    uVar9 = 0x18;
    uVar10 = 0x19;
    pcVar7 = "instrument-function-entry";
    pcVar6 = "instrument-function-exit";
  }
  else {
    uVar9 = 0x20;
    uVar10 = 0x21;
    pcVar7 = "instrument-function-entry-inlined";
    pcVar6 = "instrument-function-exit-inlined";
  }
  uVar8 = 0;
  local_8 = FUN_00e788cc(param_1 + 0x70,0xffffffff,pcVar7,uVar10);
  auVar12 = FUN_00e769f8(&local_8);
  local_8 = FUN_00e788cc(param_1 + 0x70,0xffffffff,pcVar6,uVar9);
  auVar13 = FUN_00e769f8(&local_8);
  if (auVar12._8_8_ != 0) {
    local_10 = 0;
    lVar11 = FUN_00efcf20(param_1);
    if (lVar11 != 0) {
      FUN_00eb16e8(&local_8,*(undefined4 *)(lVar11 + 0x1c),0,lVar11,0,0);
      if (local_10 == 0) {
        local_10 = local_8;
      }
      else {
        FUN_00ef1b74(&local_10);
        local_10 = local_8;
      }
      local_8 = local_10;
      if (local_10 != 0) {
        FUN_00ef4ba0(&local_8,local_10,&local_10);
      }
    }
    if (*(long *)(param_1 + 0x50) == 0) {
      lVar11 = 0;
    }
    else {
      lVar11 = *(long *)(param_1 + 0x50) + -0x18;
    }
    lVar11 = FUN_00e7d2d4(lVar11);
    if (lVar11 == 0) {
      lVar11 = 0;
    }
    else {
      lVar11 = lVar11 + -0x18;
    }
    local_8 = local_10;
    if (local_10 != 0) {
      FUN_00ef4498(&local_8,local_10,2);
    }
    FUN_00cc9bf8(param_1,auVar12._0_8_,auVar12._8_8_,lVar11,&local_8);
    if (local_8 != 0) {
      FUN_00ef1b74(&local_8);
    }
    FUN_00ec568c(param_1,0xffffffff,pcVar7,uVar10);
    if (local_10 != 0) {
      FUN_00ef1b74(&local_10);
    }
    uVar8 = 1;
  }
  if (auVar13._8_8_ != 0) {
    lVar11 = *(long *)(param_1 + 0x50);
    if (param_1 + 0x48 != lVar11) {
      do {
        if (lVar11 == 0) {
          plVar2 = (long *)FUN_00e7d0bc(0);
          cVar1 = (char)plVar2[2];
        }
        else {
          plVar2 = (long *)FUN_00e7d0bc(lVar11 + -0x18);
          cVar1 = (char)plVar2[2];
        }
        if (cVar1 == '\x19') {
          if (((*(long **)(plVar2[5] + 0x30) == plVar2 + 3) ||
              (plVar3 = (long *)plVar2[3], plVar3 == (long *)0x0)) ||
             (plVar5 = plVar3 + -3, plVar5 == (long *)0x0)) {
LAB_00cca298:
            local_10 = plVar2[6];
            local_18 = 0;
            if (local_10 == 0) goto LAB_00cca4a0;
LAB_00cca2a8:
            local_18 = 0;
            FUN_00ef4498(&local_10,local_10,2);
            if (local_10 == 0) goto LAB_00cca4a0;
            if (local_18 == 0) {
              local_18 = local_10;
              FUN_00ef4498(&local_18,local_10,2);
              goto LAB_00cca2ec;
            }
            FUN_00ef1b74(&local_18,local_18);
            local_18 = local_10;
            if (local_10 != 0) {
              FUN_00ef4498(&local_18,local_10,2);
              goto LAB_00cca2ec;
            }
          }
          else {
            if ((char)plVar3[-1] == 'H') {
              if ((*(long **)(plVar3[2] + 0x30) == plVar3) || (*plVar3 == 0)) goto LAB_00cca298;
              plVar5 = (long *)(*plVar3 + -0x18);
            }
            if ((plVar5 == (long *)0x0) || ((char)plVar5[2] != 'O')) goto LAB_00cca298;
            local_18 = 0;
            if ((*(ushort *)((long)plVar5 + 0x12) & 3) == 2) {
              plVar2 = plVar5;
            }
            local_10 = plVar2[6];
            if (local_10 != 0) goto LAB_00cca2a8;
LAB_00cca4a0:
            lVar4 = FUN_00efcf20(param_1);
            if (lVar4 != 0) {
              FUN_00eb16e8(&local_8,0,0,lVar4,0,0);
              if (local_18 != 0) {
                FUN_00ef1b74(&local_18);
              }
              local_18 = local_8;
              if (local_8 != 0) {
                FUN_00ef4ba0(&local_8,local_8,&local_18);
              }
            }
LAB_00cca2ec:
            if (local_10 != 0) {
              FUN_00ef1b74(&local_10);
            }
          }
          local_8 = local_18;
          if (local_18 != 0) {
            FUN_00ef4498(&local_8,local_18,2);
          }
          FUN_00cc9bf8(param_1,auVar13._0_8_,auVar13._8_8_,plVar2,&local_8);
          if (local_8 != 0) {
            FUN_00ef1b74(&local_8);
          }
          if (local_18 != 0) {
            FUN_00ef1b74(&local_18);
          }
          uVar8 = 1;
        }
        lVar11 = *(long *)(lVar11 + 8);
      } while (param_1 + 0x48 != lVar11);
    }
    FUN_00ec568c(param_1,0xffffffff,pcVar6,uVar9);
  }
  return uVar8;
}

