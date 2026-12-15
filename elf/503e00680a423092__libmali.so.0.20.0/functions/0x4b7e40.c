// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_004b7e40
// address: 0x4b7e40
// body: available
// range: 0x4b7e40-0x4b81c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004b7e40(uint *param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  ulong uVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  
  uVar4 = *param_1 & 0x7fffffff;
  uVar8 = param_1[1] & 0x7fffffff;
  if ((int)(uVar8 + 0x7fffff | uVar4 + 0x7fffff) < 0) {
    uVar9 = (ulong)uVar4;
    if (0x7f800000 < uVar4) {
      if (uVar8 < 0x7f800001) {
        uVar9 = (ulong)uVar8;
      }
      else {
        uVar4 = FUN_004b6580((ulong)uVar4);
        uVar9 = (ulong)(uVar4 | 0x400000);
      }
    }
  }
  else {
    if (uVar4 <= uVar8) {
      uVar4 = uVar8;
    }
    uVar9 = (ulong)uVar4;
  }
  uVar4 = param_1[2] & 0x7fffffff;
  uVar8 = param_1[3] & 0x7fffffff;
  if ((int)(uVar8 + 0x7fffff | uVar4 + 0x7fffff) < 0) {
    uVar6 = (ulong)uVar4;
    if (0x7f800000 < uVar4) {
      if (uVar8 < 0x7f800001) {
        uVar6 = (ulong)uVar8;
      }
      else {
        uVar4 = FUN_004b6580((ulong)uVar4);
        uVar6 = (ulong)(uVar4 | 0x400000);
      }
    }
  }
  else {
    if (uVar4 <= uVar8) {
      uVar4 = uVar8;
    }
    uVar6 = (ulong)uVar4;
  }
  uVar4 = (uint)uVar9;
  uVar8 = (uint)uVar6;
  if ((int)((uVar8 & 0x7fffffff) + 0x7fffff | (uVar4 & 0x7fffffff) + 0x7fffff) < 0) {
    if (0x7f800000 < (uVar4 & 0x7fffffff)) {
      if ((uVar8 & 0x7fffffff) < 0x7f800001) {
        uVar9 = uVar6;
      }
      else {
        uVar4 = FUN_004b6580(uVar9,uVar6);
        uVar9 = (ulong)uVar4;
      }
    }
  }
  else {
    if ((int)(uVar4 ^ (uint)((int)uVar4 >> 0x1f) >> 1) <=
        (int)(uVar8 ^ (uint)((int)uVar8 >> 0x1f) >> 1)) {
      uVar4 = uVar8;
    }
    uVar9 = (ulong)uVar4;
  }
  lVar10 = 0;
  iVar3 = ((uint)(uVar9 >> 0x17) & 0xff) - 0x7f;
  do {
    uVar4 = *(uint *)((long)param_1 + lVar10);
    if (iVar3 < -0x5f) {
      uVar5 = FUN_004b7c40(uVar4,0x71800000,0);
      uVar5 = FUN_004b6dc0(uVar5,2);
      uVar5 = FUN_004b7c40(uVar5,0x5c800000,0);
      uVar4 = FUN_004b6dc0(uVar5,2);
      *param_2 = uVar4;
    }
    else if (iVar3 < -0x3f) {
      uVar5 = FUN_004b7c40(uVar4,0x7e800000,0);
      uVar4 = FUN_004b6dc0(uVar5,2);
      *param_2 = uVar4;
    }
    else if (iVar3 < -0x1f) {
      uVar5 = FUN_004b7c40(uVar4,0x6e800000,0);
      uVar4 = FUN_004b6dc0(uVar5,2);
      *param_2 = uVar4;
    }
    else if (iVar3 < 1) {
      uVar5 = FUN_004b7c40(uVar4,0x5e800000,0);
      uVar4 = FUN_004b6dc0(uVar5,2);
      *param_2 = uVar4;
    }
    else if (iVar3 < 0x21) {
      uVar5 = FUN_004b7c40(uVar4,0x4e800000,0);
      uVar4 = FUN_004b6dc0(uVar5,2);
      *param_2 = uVar4;
    }
    else if (iVar3 < 0x41) {
      uVar5 = FUN_004b7c40(uVar4,0x3e800000,0);
      uVar4 = FUN_004b6dc0(uVar5,2);
      *param_2 = uVar4;
    }
    else {
      uVar8 = uVar4 & 0x7fffffff;
      uVar7 = uVar8 >> 0x17;
      uVar9 = (ulong)(uVar4 & 0x80000000);
      uVar2 = uVar7 - 1 | 0xfe - uVar7;
      if (iVar3 < 0x61) {
        if ((int)uVar2 < 0) {
          if (0x7f800000 < uVar8) goto LAB_004b8198;
          if (uVar8 == 0x7f800000) goto LAB_004b81b8;
          if (uVar8 == 0) goto LAB_004b81ac;
          if (0x7fffff < uVar8) goto LAB_004b8124;
          uVar7 = 9 - (int)LZCOUNT(uVar8);
          uVar8 = uVar8 << (ulong)((int)LZCOUNT(uVar8) - 8U & 0x1f);
        }
        else {
LAB_004b8124:
          uVar8 = uVar4 & 0x7fffff | 0x800000;
        }
        iVar1 = uVar7 + 0x35e;
LAB_004b80e0:
        uVar6 = (ulong)uVar8 * 0x10000000;
        uVar9 = uVar6 + (uVar9 << 0x20) + ((long)(uVar6 + 0xfff0000000000000) >> 0x3f & uVar6) +
                ((ulong)(uint)(iVar1 + (int)((long)(uVar6 + 0xfff0000000000000) >> 0x3f)) << 0x34);
      }
      else {
        if (-1 < (int)uVar2) {
LAB_004b80c8:
          uVar8 = uVar4 & 0x7fffff | 0x800000;
LAB_004b80d0:
          iVar1 = uVar7 + 0x33e;
          goto LAB_004b80e0;
        }
        if (uVar8 < 0x7f800001) {
          if (uVar8 == 0x7f800000) {
LAB_004b81b8:
            uVar9 = uVar9 << 0x20 | 0x7ff0000000000000;
          }
          else {
            if (uVar8 != 0) {
              if (0x7fffff < uVar8) goto LAB_004b80c8;
              uVar7 = 9 - (int)LZCOUNT(uVar8);
              uVar8 = uVar8 << (ulong)((int)LZCOUNT(uVar8) - 8U & 0x1f);
              goto LAB_004b80d0;
            }
LAB_004b81ac:
            uVar9 = uVar9 << 0x20;
          }
        }
        else {
LAB_004b8198:
          uVar9 = (ulong)uVar8 << 0x1d | uVar9 << 0x20 | 0x7ff8000000000000;
        }
      }
      uVar4 = FUN_004b6dc0(uVar9,2);
      *param_2 = uVar4;
    }
    lVar10 = lVar10 + 4;
    uVar8 = uVar4 & 0x80000000;
    if ((uVar4 & 0x7f800000) != 0) {
      uVar8 = uVar4;
    }
    *param_2 = uVar8;
    param_2 = param_2 + 1;
    if (lVar10 == 0x10) {
      return;
    }
  } while( true );
}

