// 功能：功能未能确认；根据 bVar2 分派处理分支。
// rea decompile_all
// name: FUN_00f0df20
// address: 0xf0df20
// body: available
// range: 0xf0df20-0xf0e207 inclusive
// range: 0xf0e3e0-0xf0e41f inclusive
// range: 0xf0e4fc-0xf0e5eb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00f0df20(long *param_1,undefined8 param_2,undefined1 *param_3)

{
  short sVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  
  *param_3 = 0;
  bVar2 = *(byte *)(param_1 + 2);
  if (bVar2 == 0x11) {
    uVar6 = FUN_00ec4e58();
    if (uVar6 != 0) {
      return uVar6;
    }
    cVar3 = FUN_00ec4d04(param_1);
    if (cVar3 == '\0') goto switchD_00f0e0a0_caseD_8;
LAB_00f0dfb4:
    lVar8 = *(long *)(*param_1 + 0x18);
    bVar2 = *(byte *)(lVar8 + 8);
    if (((5 < (byte)(bVar2 - 1)) && (bVar2 != 0xf)) &&
       (uVar4 = (uint)bVar2, (uVar4 & 0xfffffffd) != 9)) {
      if (((1 < uVar4 - 0xd) && (uVar4 != 0x10)) || (cVar3 = FUN_00f05638(lVar8,0), cVar3 == '\0'))
      goto LAB_00f0e038;
      bVar2 = *(byte *)(lVar8 + 8);
    }
    lVar9 = 1;
LAB_00f0e01c:
    switch(bVar2) {
    case 1:
      uVar6 = 0x10;
      break;
    case 2:
      uVar6 = 0x20;
      break;
    case 3:
    case 9:
      uVar6 = 0x40;
      break;
    case 4:
      uVar6 = 0x50;
      break;
    case 5:
    case 6:
      uVar6 = 0x80;
      break;
    case 7:
      uVar6 = FUN_00e9f3a8(param_2,0);
      uVar6 = (uVar6 & 0x1fffffff) << 3;
      break;
    default:
      goto switchD_00f0e0a0_caseD_8;
    case 0xb:
      uVar6 = (ulong)(*(uint *)(lVar8 + 8) >> 8);
      break;
    case 0xd:
      plVar7 = (long *)FUN_00ea0920(param_2,lVar8);
      uVar6 = *plVar7 << 3;
      break;
    case 0xe:
                    /* WARNING: Could not recover jumptable at 0x00f0e124. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar6 = (*(code *)((long)(char)(&DAT_012f9fa0)[*(byte *)(*(long *)(lVar8 + 0x18) + 8) - 1] * 4
                        + 0xf0e128))();
      return uVar6;
    case 0xf:
      uVar6 = FUN_00e9f3a8(param_2,*(uint *)(lVar8 + 8) >> 8);
      uVar6 = (uVar6 & 0x1fffffff) << 3;
      break;
    case 0x10:
      goto switchD_00f0e0a0_caseD_10;
    }
    uVar6 = lVar9 * uVar6 + 7 >> 3;
    if (uVar6 != 0) {
      return uVar6;
    }
    goto LAB_00f0e038;
  }
  if (bVar2 < 0x18) {
LAB_00f0e07c:
    if (bVar2 == 0x36) {
      cVar3 = FUN_00ed28e8(param_1);
      if (cVar3 == '\0') {
                    /* WARNING: Could not recover jumptable at 0x00f0e41c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar6 = (*(code *)(&UNK_00f0e420 +
                          (long)(char)(&DAT_012f9fc0)[*(byte *)(param_1[7] + 8) - 1] * 4))();
        return uVar6;
      }
    }
    else if (bVar2 == 3) {
      bVar2 = *(byte *)(param_1[3] + 8);
      if ((((((byte)(bVar2 - 1) < 6) || (bVar2 == 0xf)) ||
           (uVar4 = (uint)bVar2, (uVar4 & 0xfffffffd) == 9)) ||
          (((uVar4 - 0xd < 2 || (uVar4 == 0x10)) &&
           (cVar3 = FUN_00f05638(param_1[3],0), cVar3 != '\0')))) &&
         ((*(byte *)(param_1 + 4) & 0xf) != 9)) {
                    /* WARNING: Could not recover jumptable at 0x00f0e204. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar6 = (*(code *)(&UNK_00f0e208 +
                          (long)(char)(&DAT_012f9fb0)[*(byte *)(param_1[3] + 8) - 1] * 4))();
        return uVar6;
      }
    }
    return 0;
  }
  if ((bVar2 == 0x4f) || (bVar2 == 0x1d)) {
    uVar6 = FUN_00e78ab4(param_1 + 7,0);
    if (uVar6 == 0) {
      uVar6 = FUN_00e78b40(param_1 + 7,0);
      *param_3 = 1;
      return uVar6;
    }
    return uVar6;
  }
  if (bVar2 != 0x37) goto LAB_00f0e07c;
  if ((param_1[6] == 0) && (sVar1 = *(short *)((long)param_1 + 0x12), -1 < sVar1)) {
joined_r0x00f0e5e4:
    if (sVar1 < 0) goto LAB_00f0e548;
  }
  else {
    lVar8 = FUN_00efc268(param_1,0xc);
    if (lVar8 != 0) {
      lVar8 = *(long *)(*(long *)(lVar8 + (ulong)*(uint *)(lVar8 + 8) * -8) + 0x80);
      uVar4 = *(uint *)(lVar8 + 0x20);
      if (uVar4 < 0x41) {
        uVar6 = *(ulong *)(lVar8 + 0x18);
      }
      else {
        iVar5 = FUN_00fd9f6c(lVar8 + 0x18);
        if (0x40 < uVar4 - iVar5) {
          return 0xffffffffffffffff;
        }
        uVar6 = **(ulong **)(lVar8 + 0x18);
      }
      if (uVar6 != 0) {
        return uVar6;
      }
    }
    if (param_1[6] == 0) {
      sVar1 = *(short *)((long)param_1 + 0x12);
      goto joined_r0x00f0e5e4;
    }
LAB_00f0e548:
    lVar8 = FUN_00efc268(param_1,0xd);
    if (lVar8 != 0) {
      lVar8 = *(long *)(*(long *)(lVar8 + (ulong)*(uint *)(lVar8 + 8) * -8) + 0x80);
      uVar4 = *(uint *)(lVar8 + 0x20);
      if (uVar4 < 0x41) {
        uVar6 = *(ulong *)(lVar8 + 0x18);
      }
      else {
        iVar5 = FUN_00fd9f6c(lVar8 + 0x18);
        uVar6 = 0xffffffffffffffff;
        if (uVar4 - iVar5 < 0x41) {
          uVar6 = **(ulong **)(lVar8 + 0x18);
        }
      }
      goto LAB_00f0e578;
    }
  }
  uVar6 = 0;
LAB_00f0e578:
  *param_3 = 1;
  return uVar6;
switchD_00f0e0a0_caseD_10:
  plVar7 = (long *)(lVar8 + 0x20);
  lVar8 = *(long *)(lVar8 + 0x18);
  lVar9 = lVar9 * *plVar7;
  bVar2 = *(byte *)(lVar8 + 8);
  goto LAB_00f0e01c;
switchD_00f0e0a0_caseD_8:
  cVar3 = FUN_00ec4ed4(param_1);
  if (cVar3 == '\0') {
LAB_00f0e038:
    uVar6 = FUN_00ec4e6c(param_1);
    *param_3 = 1;
    return uVar6;
  }
  goto LAB_00f0dfb4;
}

