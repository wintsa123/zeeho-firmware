// 功能：功能未能确认；检查 param_1 与掩码 0x7c00 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00e6338c
// address: 0xe6338c
// body: available
// range: 0xe6338c-0xe636bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xe63538 to 0xe5df44 FUN_00e5df44 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xe635ec to 0xe5df44 FUN_00e5df44 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xe63614 to 0xe5df44 FUN_00e5df44 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e6338c(ushort param_1,char param_2)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  undefined8 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  ulong uVar8;
  int iVar9;
  uint uVar10;
  
  uVar2 = *(int *)(&DAT_012b3f80 + (ulong)(param_1 >> 10) * 4) + (uint)param_1;
  if (((int)uVar2 < 0) && ((uVar2 & 0x3ff) != 0)) {
    if ((param_1 & 0x7c00) == 0) {
      uVar2 = param_1 & 0x7fff;
      if (uVar2 < 0x100) {
        iVar5 = 0x18;
        uVar1 = uVar2;
      }
      else {
        iVar5 = 0x10;
        uVar1 = uVar2 >> 8;
      }
      uVar3 = (ulong)((param_1 & 0xffff8000) * 0x10000 +
                      (0x85 - ((uint)(byte)(&DAT_012b4d40)[uVar1] + iVar5)) * 0x800000 +
                     ((uVar2 << (ulong)((uint)(byte)(&DAT_012b4d40)[uVar1] + iVar5 & 0x1f)) >> 8));
    }
    else {
      uVar3 = (ulong)(uVar2 * 0x2000 | 0x400000);
    }
  }
  else {
    uVar3 = (ulong)(uVar2 * 0x2000);
  }
  uVar1 = (uint)uVar3;
  uVar2 = uVar1 & 0x7fffffff;
  uVar8 = (ulong)uVar2;
  iVar5 = 0;
  if (uVar2 - 1 < 0x7f7fffff) {
    uVar7 = (uint)(uVar3 >> 0x17) & 0xff;
    if ((uVar3 >> 0x17 & 0xff) == 0) {
      if (uVar2 < 0x10000) {
        uVar7 = 0x10;
        uVar6 = 0x18;
        uVar10 = uVar2;
      }
      else {
        uVar10 = uVar2 >> 0x10;
        uVar6 = 8;
      }
      if (0xff < uVar10) {
        uVar10 = uVar10 >> 8;
        uVar6 = uVar7;
      }
      uVar7 = 9 - ((byte)(&DAT_012b4d40)[uVar10] + uVar6);
    }
    iVar5 = -((int)(uVar7 - 0x7d) >> 1);
  }
  uVar7 = uVar1;
  if ((uVar2 != 0x7f800000) && ((uVar3 & 0x7fffffff) != 0)) {
    if (0x7f800000 < uVar2) {
      uVar2 = uVar2 | 0x400000;
      uVar8 = (ulong)uVar2;
      uVar7 = uVar1 | 0x400000;
      goto joined_r0x00e635f8;
    }
    if (uVar2 - 1 < 0x7fffff) {
      if (uVar2 < 0x10000) {
        if (uVar2 < 0x100) {
          iVar9 = 0x18;
          uVar7 = uVar2;
        }
        else {
          iVar9 = 0x10;
          uVar7 = uVar2 >> 8;
        }
      }
      else {
        iVar9 = 8;
        uVar7 = uVar2 >> 0x10;
      }
      uVar1 = uVar2 << (ulong)(((uint)(byte)(&DAT_012b4d40)[uVar7] + iVar9) - 8 & 0x1f) & 0x7fffff |
              uVar1 & 0x80000000 | ((uint)(byte)(&DAT_012b4d40)[uVar7] + iVar9 & 1 ^ 1) << 0x17;
    }
    uVar7 = uVar1 & 0x807fffff | 0x3f000000;
    if ((uVar1 >> 0x17 & 1) == 0) {
      uVar8 = (ulong)(uVar1 & 0x7fffff | 0x3f000000);
    }
    else {
      uVar7 = uVar7 ^ 0x1800000;
      uVar8 = (ulong)(uVar7 & 0x7fffffff);
    }
  }
  uVar2 = (uint)uVar8;
joined_r0x00e635f8:
  if (uVar2 == 0) {
    uVar4 = FUN_00e616c8(uVar7 & 0x80000000 | 0x7f800000,iVar5,3);
    FUN_00e5df44(uVar4,4);
    return;
  }
  uVar2 = (uint)uVar8;
  if (uVar2 < 0x7f800001) {
    if (uVar7 == 0x7f800000) {
      uVar7 = 0;
    }
    else {
      if (-1 < (int)uVar7) {
        if (uVar2 < 0x800000) {
          if (uVar2 * 0x200 < 0x10000) {
            iVar9 = 0x10;
            uVar1 = (uVar2 & 0x7fffff) << 1;
          }
          else {
            uVar1 = (uVar2 & 0x7fffff) >> 7;
            iVar9 = 8;
            if (0xff < uVar1) {
              iVar9 = 0;
              uVar1 = (uVar2 & 0x7fffff) >> 0xf;
            }
          }
          uVar8 = (ulong)(((uint)(byte)(&DAT_012b4d40)[uVar1] + iVar9) * 0x800000 & 0x800000 |
                         (uVar2 * 0x200 <<
                         (ulong)((uint)(byte)(&DAT_012b4d40)[uVar1] + iVar9 & 0x1f)) >> 8 & 0x7fffff
                         );
        }
        uVar1 = (uint)(uVar8 >> 0x12) & 0x3f ^ 0x20;
        uVar2 = *(uint *)(&DAT_012b44a0 + (long)((int)(uVar1 + 1) >> 1) * 4);
        if ((uVar1 & 1) == 0) {
          uVar7 = uVar2 >> 0x12;
          uVar2 = uVar2 >> 9 & 0x1ff;
          uVar1 = uVar7 | 0x4000;
          if ((uVar7 & 0x2000) != 0) {
            uVar1 = uVar7;
          }
        }
        else {
          uVar7 = uVar2 >> 0x12;
          uVar2 = uVar2 & 0x1ff;
          uVar1 = uVar7 | 0x4000;
          if ((uVar7 & 0x2000) != 0) {
            uVar1 = uVar7;
          }
          uVar1 = uVar2 * 2 + uVar1;
        }
        uVar1 = uVar1 * 0x1000 - uVar2 * ((uint)(uVar8 >> 6) & 0x1fff);
        uVar7 = uVar1 >> 2 & 0x7fffff;
        uVar2 = uVar7 | 0x3f800000;
        if ((uVar1 & 0x4000000) != 0) {
          uVar2 = uVar7 | 0x40000000;
        }
        uVar4 = FUN_00e616c8(uVar2,iVar5,3);
        FUN_00e5df44(uVar4,4);
        return;
      }
      uVar7 = 0x7fd00000;
      if (param_2 == '\0') {
        uVar7 = 0x7fcc0000;
      }
    }
  }
  else {
    uVar7 = uVar7 | 0x400000;
  }
  uVar4 = FUN_00e616c8(uVar7,iVar5,3);
  FUN_00e5df44(uVar4,4);
  return;
}

