// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_00299a00
// address: 0x299a00
// body: available
// range: 0x299a00-0x299d5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00299a00(long param_1,uint param_2,int param_3)

{
  int *piVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  uint uVar8;
  long lVar9;
  long local_8;
  
  if (param_2 == 0x8c87) {
    lVar9 = 3;
    uVar8 = 3;
    lVar7 = *(long *)(param_1 + 0x10330);
joined_r0x00299cac:
    if (lVar7 != 0) {
LAB_00299a94:
      FUN_002b8d80(param_1,3,0x93);
      return;
    }
  }
  else {
    if (0x8c87 < param_2) {
      if (param_2 == 0x8d6a) {
        lVar9 = 1;
        uVar8 = 1;
        lVar7 = *(long *)(param_1 + 0x10318);
        goto joined_r0x00299a90;
      }
      if (param_2 == 0x8e28) {
        FUN_002b8d80(param_1,1,0x35);
        return;
      }
      if (param_2 != 0x8c88) goto LAB_00299a54;
      lVar9 = 2;
      uVar8 = 2;
      lVar7 = *(long *)(param_1 + 0x10328);
      goto joined_r0x00299cac;
    }
    if (param_2 != 0x88bf) {
      if (param_2 != 0x8c2f) {
LAB_00299a54:
        FUN_002b8d80(param_1,1,0x35);
        return;
      }
      lVar9 = 0;
      uVar8 = 0;
      lVar7 = *(long *)(param_1 + 0x10318);
joined_r0x00299a90:
      if (lVar7 != 0) goto LAB_00299a94;
      lVar7 = *(long *)(param_1 + 0x10320);
      goto joined_r0x00299cac;
    }
    lVar9 = 4;
    uVar8 = 4;
    if (*(long *)(param_1 + 0x10338) != 0) goto LAB_00299a94;
    *(uint *)(param_1 + 0x5a8) = *(uint *)(param_1 + 0x5a8) | 0x200;
  }
  if (param_3 == 0) {
    FUN_002b8d80(param_1,3,0x96);
    return;
  }
  iVar4 = FUN_0053bac0(param_1 + 0x10980,param_3,&local_8);
  if ((iVar4 == 0) && (local_8 != 0)) {
    bVar2 = false;
    iVar4 = FUN_0029b6e0(uVar8);
    iVar5 = FUN_0029b6e0(*(undefined4 *)(local_8 + 4));
    if (iVar4 != iVar5) {
      FUN_002b8d80(param_1,3,0x95);
      return;
    }
  }
  else {
    cVar3 = FUN_00284f20(param_1 + 0x10348,param_3);
    if (cVar3 == '\0') {
      FUN_002b8d80(param_1,3,0x94);
      return;
    }
    bVar2 = true;
    local_8 = FUN_0029b700(param_1 + 0x10318,uVar8,param_3);
    if (local_8 == 0) goto LAB_00299bd8;
  }
  if (((*(uint *)(local_8 + 0x10) < 2) && (lVar7 = local_8, uVar8 == *(uint *)(local_8 + 4))) ||
     (lVar7 = FUN_0029b760(param_1 + 0x10318,local_8,uVar8), lVar7 != 0)) {
    cVar3 = FUN_0029b8a0(param_1,lVar7);
    if (cVar3 == '\0') {
      FUN_0029be20(param_1,lVar7);
      if (!bVar2) goto LAB_00299bd8;
    }
    else {
      if ((!bVar2) || (cVar3 = FUN_00284e80(param_1 + 0x10348,param_3,lVar7), cVar3 != '\0')) {
        piVar1 = (int *)(lVar7 + 0x10);
        do {
          cVar3 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar2) {
            *piVar1 = *piVar1 + 1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        *(long *)(param_1 + 0x10318 + (ulong)uVar8 * 8) = lVar7;
        uVar8 = 1 << lVar9 | *(uint *)(param_1 + 0x10a58);
        *(uint *)(param_1 + 0x10a58) = uVar8;
        if ((uVar8 & 3) == 0) {
          uVar6 = *(uint *)(param_1 + 0x5a8) & 0xfffffffe;
          *(uint *)(param_1 + 0x5a8) = uVar6;
        }
        else {
          uVar6 = *(uint *)(param_1 + 0x5a8) | 1;
          *(uint *)(param_1 + 0x5a8) = uVar6;
        }
        if ((uVar8 >> 2 & 1) == 0) {
          uVar6 = uVar6 & 0xfffffff7;
          *(uint *)(param_1 + 0x5a8) = uVar6;
        }
        else {
          uVar6 = uVar6 | 8;
          *(uint *)(param_1 + 0x5a8) = uVar6;
        }
        if ((uVar8 >> 3 & 1) == 0) {
          *(uint *)(param_1 + 0x5a8) = uVar6 & 0xffffffef;
          return;
        }
        *(uint *)(param_1 + 0x5a8) = uVar6 | 0x10;
        return;
      }
      FUN_0029be20(param_1,lVar7);
    }
    piVar1 = (int *)(lVar7 + 0x10);
    do {
      iVar4 = *piVar1;
      cVar3 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar2) {
        *piVar1 = iVar4 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar4 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (**(code **)(lVar7 + 8))(lVar7 + 8);
    }
  }
LAB_00299bd8:
  FUN_002b8d80(param_1,6,1);
  return;
}

