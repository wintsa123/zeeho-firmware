// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00e816f4
// address: 0xe816f4
// body: available
// range: 0xe816f4-0xe81a3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00e816f4(long param_1,long *param_2,long *param_3)

{
  int iVar1;
  char cVar2;
  char cVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  uint uVar11;
  long local_98;
  undefined1 *local_90;
  uint local_88;
  uint local_84;
  undefined1 auStack_80 [128];
  
  cVar3 = FUN_00e8e9b0();
  if (cVar3 == '\0') {
    cVar3 = FUN_00e8ff04(param_1);
    if (cVar3 != '\0') {
      return param_2;
    }
    cVar3 = *(char *)(param_1 + 0x10);
    if (cVar3 == '\b') {
      local_84 = 0x10;
      local_88 = 0;
      lVar10 = 0;
      local_90 = auStack_80;
      uVar4 = FUN_00f0e9b0(param_1);
      lVar7 = 0;
      uVar4 = FUN_00f06fbc(uVar4,0x20);
      iVar1 = (int)*(undefined8 *)(*param_2 + 0x20);
      if (iVar1 == 0) {
        uVar11 = 0;
      }
      else {
        do {
          uVar5 = FUN_00e985c8(uVar4,lVar7,0);
          local_98 = FUN_00e9baa4(param_2,uVar5,0);
          uVar5 = FUN_00e985c8(uVar4,lVar7,0);
          lVar6 = FUN_00e9baa4(param_3,uVar5,0);
          lVar9 = *(long *)(param_1 +
                           lVar10 + ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) * -0x18);
          if (local_98 == lVar6) {
LAB_00e81814:
            if (local_84 <= local_88) {
LAB_00e818e4:
              FUN_00ffe354(&local_90,auStack_80,0,8);
            }
          }
          else {
            cVar3 = *(char *)(lVar9 + 0x10);
            if (cVar3 != '\t') {
              if (cVar3 == '\r') {
                cVar3 = FUN_00e8e9b0(lVar9);
                if (cVar3 == '\0') {
                  lVar6 = local_98;
                }
                local_98 = lVar6;
                goto LAB_00e81814;
              }
              uVar11 = *(uint *)(*param_2 + 0x20);
              goto LAB_00e81940;
            }
            if (*(char *)(local_98 + 0x10) != '\t') {
              local_98 = lVar6;
            }
            if (local_84 <= local_88) goto LAB_00e818e4;
          }
          lVar10 = lVar10 + 0x18;
          lVar7 = lVar7 + 1;
          *(long *)(local_90 + (ulong)local_88 * 8) = local_98;
          local_88 = local_88 + 1;
        } while (iVar1 != (int)lVar7);
        uVar11 = *(uint *)(*param_2 + 0x20);
      }
LAB_00e81940:
      if (local_88 == uVar11) {
        plVar8 = (long *)FUN_00e98150(local_90,local_88);
        if (local_90 == auStack_80) {
          return plVar8;
        }
        free(local_90);
        return plVar8;
      }
      if (local_90 != auStack_80) {
        free(local_90);
      }
      cVar3 = *(char *)(param_1 + 0x10);
      cVar2 = (char)param_2[2];
    }
    else {
      cVar2 = (char)param_2[2];
    }
    if (cVar3 == '\t') {
      if (cVar2 == '\t') {
        return param_2;
      }
    }
    else if (cVar2 != '\t') {
      if ((char)param_3[2] == '\t') {
        return param_2;
      }
      if (param_2 == param_3) {
        return param_2;
      }
      if ((cVar2 == '\x05') && (*(short *)((long)param_2 + 0x12) == 0x38)) {
        lVar7 = param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3];
        if ((lVar7 != 0) && (param_1 == lVar7)) {
          plVar8 = (long *)FUN_00e9b2ec(param_1,(param_2 +
                                                ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff)
                                                * -3)[3],param_3,0);
          return plVar8;
        }
      }
      if (((char)param_3[2] == '\x05') && (*(short *)((long)param_3 + 0x12) == 0x38)) {
        lVar7 = param_3[((ulong)*(uint *)((long)param_3 + 0x14) & 0xfffffff) * -3];
        if ((lVar7 != 0) && (param_1 == lVar7)) {
          plVar8 = (long *)FUN_00e9b2ec(param_1,param_2,
                                        (param_3 +
                                        ((ulong)*(uint *)((long)param_3 + 0x14) & 0xfffffff) * -3)
                                        [6],0);
          return plVar8;
        }
      }
      param_3 = (long *)0x0;
    }
  }
  return param_3;
}

