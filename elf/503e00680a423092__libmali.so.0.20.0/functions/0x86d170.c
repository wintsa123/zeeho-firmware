// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_0086d170
// address: 0x86d170
// body: available
// range: 0x86d170-0x86d4d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0086d170(long *param_1,long param_2,long param_3,byte param_4,byte *param_5)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  long extraout_x1;
  uint uVar9;
  undefined8 uVar10;
  byte local_30 [8];
  long local_28;
  undefined8 local_20;
  long local_18;
  undefined8 local_10;
  long lStack_8;
  
  lVar7 = *(long *)(param_2 + 0x50);
  uVar9 = *(uint *)(lVar7 + 0x20);
  if (uVar9 < 0x41) {
    uVar8 = *(ulong *)(lVar7 + 0x18);
    if (uVar8 == 0) {
      return 0;
    }
    if ((uVar8 + 1 & uVar8) != 0) {
      return 0;
    }
    uVar8 = ~uVar8;
    uVar4 = 0x40;
    if (uVar8 != 0) {
      uVar8 = (uVar8 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar8 & 0x5555555555555555) << 1;
      uVar8 = (uVar8 & 0xcccccccccccccccc) >> 2 | (uVar8 & 0x3333333333333333) << 2;
      uVar8 = (uVar8 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar8 = (uVar8 & 0xff00ff00ff00ff00) >> 8 | (uVar8 & 0xff00ff00ff00ff) << 8;
      uVar8 = (uVar8 & 0xffff0000ffff0000) >> 0x10 | (uVar8 & 0xffff0000ffff) << 0x10;
      uVar4 = (uint)LZCOUNT(uVar8 >> 0x20 | uVar8 << 0x20);
    }
  }
  else {
    uVar4 = FUN_00fda17c(lVar7 + 0x18);
    if (uVar4 == 0) {
      return 0;
    }
    iVar3 = FUN_00fd9f6c(lVar7 + 0x18);
    if (uVar9 != iVar3 + uVar4) {
      return 0;
    }
  }
  if (uVar4 == 0x10) {
    uVar9 = 4;
LAB_0086d330:
    lVar7 = 0;
    *param_5 = (byte)uVar9;
    param_5[8] = 0;
    param_5[9] = 0;
    param_5[10] = 0;
    param_5[0xb] = 0;
    param_5[0xc] = 0;
    param_5[0xd] = 0;
    param_5[0xe] = 0;
    param_5[0xf] = 0;
    local_30[0] = *(byte *)(param_3 + 0x50);
    local_28 = *(long *)(param_3 + 0x58);
    if (uVar9 != local_30[0]) goto LAB_0086d26c;
LAB_0086d350:
    if (uVar9 == 0) {
      if (lVar7 == local_28) {
        if ((char)param_1[3] == '\0') {
          return 1;
        }
        goto LAB_0086d384;
      }
      if ((*(byte *)(param_3 + 0x1a) >> 3 & 1) != 0) {
        return 0;
      }
      local_20 = *(undefined8 *)param_5;
      local_18 = *(long *)(param_5 + 8);
    }
    else {
      if (*(byte *)(param_1 + 3) == 0) {
        return 1;
      }
      if ((param_4 != 0) &&
         ((int)(uint)*(ushort *)
                      (param_1[1] + ((ulong)(uint)param_4 * 0x7c + (ulong)uVar9 + 0x47a8) * 2 + 4)
          >> 0xc == 0)) {
        return (ulong)*(byte *)(param_1 + 3);
      }
LAB_0086d384:
      if ((*(byte *)(param_3 + 0x1a) >> 3 & 1) != 0) {
        return 0;
      }
      local_20 = *(undefined8 *)param_5;
      local_18 = *(long *)(param_5 + 8);
      if (local_30[0] != 0) {
        return 0;
      }
    }
    if (local_28 == local_18) {
      return 0;
    }
  }
  else {
    if (0x10 < uVar4) {
      if (uVar4 == 0x40) {
        uVar9 = 6;
      }
      else if (uVar4 == 0x80) {
        uVar9 = 7;
      }
      else {
        if (uVar4 != 0x20) goto LAB_0086d244;
        uVar9 = 5;
      }
      goto LAB_0086d330;
    }
    if (uVar4 == 1) {
      uVar9 = 2;
      goto LAB_0086d330;
    }
    uVar9 = 3;
    if (uVar4 == 8) goto LAB_0086d330;
LAB_0086d244:
    bVar1 = FUN_00b44aa4(*(undefined8 *)(*param_1 + 0x30));
    uVar9 = (uint)bVar1;
    *(long *)(param_5 + 8) = extraout_x1;
    *param_5 = bVar1;
    local_30[0] = *(byte *)(param_3 + 0x50);
    local_28 = *(long *)(param_3 + 0x58);
    lVar7 = extraout_x1;
    if (bVar1 == local_30[0]) goto LAB_0086d350;
LAB_0086d26c:
    if ((*(byte *)(param_3 + 0x1a) >> 3 & 1) != 0) {
      return 0;
    }
    uVar10 = *(undefined8 *)param_5;
    lVar7 = *(long *)(param_5 + 8);
    local_20 = uVar10;
    local_18 = lVar7;
    if (local_30[0] != 0) {
      uVar4 = FUN_005c814c(local_30);
      goto LAB_0086d28c;
    }
  }
  lVar7 = local_18;
  uVar10 = local_20;
  uVar4 = FUN_00b44b5c(local_30);
LAB_0086d28c:
  if (uVar9 == 0) {
    uVar5 = FUN_00b44b5c();
    if (uVar4 <= uVar5) {
      return 0;
    }
    uVar4 = FUN_00b44b5c(param_5);
  }
  else {
    uVar5 = FUN_005c814c(&local_20);
    if (uVar4 <= uVar5) {
      return 0;
    }
    uVar4 = FUN_005c814c(param_5);
  }
  if ((7 < uVar4) && ((uVar4 - 1 & uVar4) == 0)) {
    if ((char)param_1[3] == '\0') {
      plVar6 = (long *)param_1[1];
    }
    else {
      plVar6 = (long *)param_1[1];
      if (uVar9 == 0) {
        return 0;
      }
      if (param_4 == 0) {
        return 0;
      }
      if ((int)(uint)*(ushort *)
                      ((long)plVar6 + ((ulong)param_4 * 0x7c + (ulong)uVar9 + 0x47a8) * 2 + 4) >>
          0xc != 0) {
        return 0;
      }
    }
    if (*(code **)(*plVar6 + 0x1b8) != FUN_0062b434) {
                    /* WARNING: Could not recover jumptable at 0x0086d4d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar8 = (**(code **)(*plVar6 + 0x1b8))(plVar6,param_3,3,uVar10,lVar7);
      return uVar8;
    }
    if (uVar9 == 0) {
      local_10 = uVar10;
      lStack_8 = lVar7;
      cVar2 = FUN_00b44b3c(&local_10);
    }
    else {
      cVar2 = (uVar9 - 0xe & 0xff) < 0x69;
    }
    if (cVar2 == '\0') {
      return 1;
    }
    if (*(long *)(param_3 + 0x30) != 0) {
      return (ulong)(*(long *)(*(long *)(param_3 + 0x30) + 0x20) == 0);
    }
  }
  return 0;
}

