// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_004b83a0
// address: 0x4b83a0
// body: available
// range: 0x4b83a0-0x4b874f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004b83a0(ushort *param_1,ushort *param_2)

{
  uint uVar1;
  undefined2 uVar2;
  int iVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  ulong uVar8;
  ulong uVar9;
  uint uVar10;
  long lVar11;
  
  uVar6 = *param_1 & 0x7fff;
  uVar1 = param_1[1] & 0x7fff;
  if ((uVar1 + 0x3ff | uVar6 + 0x3ff) >> 0xf == 0) {
    if ((uint)(int)(short)uVar6 <= uVar1) {
      uVar6 = uVar1;
    }
    uVar8 = (ulong)uVar6;
  }
  else {
    uVar8 = (ulong)uVar6;
    if (0x7c00 < uVar6) {
      if (uVar1 < 0x7c01) {
        uVar8 = (ulong)uVar1;
      }
      else {
        uVar6 = FUN_004b6520((ulong)uVar6);
        uVar8 = (ulong)(uVar6 & 0xffff | 0x200);
      }
    }
  }
  uVar6 = param_1[2] & 0x7fff;
  uVar1 = param_1[3] & 0x7fff;
  if ((uVar1 + 0x3ff | uVar6 + 0x3ff) >> 0xf == 0) {
    if ((uint)(int)(short)uVar6 <= uVar1) {
      uVar6 = uVar1;
    }
    uVar9 = (ulong)uVar6;
  }
  else {
    uVar9 = (ulong)uVar6;
    if (0x7c00 < uVar6) {
      if (uVar1 < 0x7c01) {
        uVar9 = (ulong)uVar1;
      }
      else {
        uVar6 = FUN_004b6520((ulong)uVar6);
        uVar9 = (ulong)(uVar6 & 0xffff | 0x200);
      }
    }
  }
  uVar6 = (uint)uVar8 & 0x7fff;
  uVar1 = (uint)uVar9 & 0x7fff;
  if ((uVar1 + 0x3ff | uVar6 + 0x3ff) >> 0xf == 0) {
    uVar6 = (uint)uVar8;
    if ((short)((ushort)uVar8 ^ (ushort)(-(uVar8 >> 0xf) >> 1) & 0x7fff) <=
        (short)((ushort)uVar9 ^ (ushort)(-(uVar9 >> 0xf) >> 1) & 0x7fff)) {
      uVar6 = (uint)uVar9;
    }
    uVar8 = (ulong)uVar6;
  }
  else if (0x7c00 < uVar6) {
    if (uVar1 < 0x7c01) {
      uVar8 = uVar9;
    }
    else {
      uVar6 = FUN_004b6520(uVar8,uVar9);
      uVar8 = (ulong)(uVar6 & 0xffff);
    }
  }
  lVar11 = 0;
  iVar3 = ((uint)(uVar8 >> 10) & 0x1f) - 0xf;
  do {
    if (iVar3 < -0xb) {
      uVar7 = FUN_004b6b20(*(undefined2 *)((long)param_1 + lVar11),0);
      uVar5 = FUN_004b6c40(uVar7,2);
      uVar6 = uVar5 & 0x7fff;
      uVar10 = uVar6 >> 10;
      uVar1 = (uVar5 & 0x8000) * 0x10000;
      if ((&DAT_011bf350)[(ushort)((ushort)uVar5 >> 10)] == '\0') {
        uVar6 = uVar5 & 0x3ff | 0x400;
LAB_004b8554:
        uVar6 = uVar6 * 0x1000;
        uVar5 = (int)(uVar6 - 0x800000) >> 0x1f;
        uVar8 = (ulong)(uVar6 + uVar1 + (uVar5 & uVar6) + (uVar5 + uVar10 + 0x78) * 0x800000);
      }
      else if (uVar6 < 0x7c01) {
        if (uVar6 == 0x7c00) {
          uVar8 = (ulong)(uVar1 | 0x7f800000);
        }
        else {
          uVar8 = (ulong)uVar1;
          if (uVar6 != 0) {
            if (uVar6 < 0x400) {
              uVar10 = 0x16 - (int)LZCOUNT(uVar6);
              uVar6 = uVar6 << (ulong)((int)LZCOUNT(uVar6) - 0x15U & 0x1f);
            }
            else {
              uVar6 = uVar5 & 0x3ff | 0x400;
            }
            goto LAB_004b8554;
          }
        }
      }
      else {
        uVar8 = (ulong)((uVar5 & 0x8000) << 0x10 | uVar6 << 0xd | 0x7fc00000);
      }
LAB_004b84e0:
      uVar4 = FUN_004b6c40(uVar8,2);
      *param_2 = uVar4;
    }
    else {
      if (iVar3 < -7) {
        uVar8 = FUN_004b6a60(*(undefined2 *)((long)param_1 + lVar11),0);
        goto LAB_004b84e0;
      }
      if (-4 < iVar3) {
        if (iVar3 < 1) {
          uVar8 = FUN_004b7aa0(*(undefined2 *)((long)param_1 + lVar11),0x5400,0);
        }
        else if (iVar3 < 5) {
          uVar4 = *(ushort *)((long)param_1 + lVar11);
          uVar6 = uVar4 & 0x7fff;
          uVar10 = uVar6 >> 10;
          uVar1 = (uVar4 & 0x8000) * 0x10000;
          if ((&DAT_011bf350)[uVar4 >> 10] == '\0') {
LAB_004b86a0:
            uVar6 = uVar4 & 0x3ff | 0x400;
LAB_004b86a8:
            uVar6 = uVar6 * 0x1000;
            uVar5 = (int)(uVar6 - 0x800000) >> 0x1f;
            uVar8 = (ulong)(uVar6 + uVar1 + (uVar5 & uVar6) + (uVar5 + uVar10 + 0x72) * 0x800000);
          }
          else if (uVar6 < 0x7c01) {
            if (uVar6 == 0x7c00) {
              uVar8 = (ulong)(uVar1 | 0x7f800000);
            }
            else {
              uVar8 = (ulong)uVar1;
              if ((uVar4 & 0x7fff) != 0) {
                if (0x3ff < uVar6) goto LAB_004b86a0;
                uVar10 = 0x16 - (int)LZCOUNT(uVar6);
                uVar6 = uVar6 << (ulong)((int)LZCOUNT(uVar6) - 0x15U & 0x1f);
                goto LAB_004b86a8;
              }
            }
          }
          else {
            uVar8 = (ulong)((uVar4 & 0xffff8000) << 0x10 | uVar6 << 0xd | 0x7fc00000);
          }
        }
        else {
          uVar2 = *(undefined2 *)((long)param_1 + lVar11);
          if (8 < iVar3) {
            if (iVar3 < 0xd) {
              uVar4 = FUN_004b81e0(uVar2,0x2400,2,0);
              *param_2 = uVar4;
            }
            else {
              uVar4 = FUN_004b81e0(uVar2,0x1400,2,0);
              *param_2 = uVar4;
            }
            goto LAB_004b84f0;
          }
          uVar8 = FUN_004b7aa0(uVar2,0x3400,0);
        }
        goto LAB_004b84e0;
      }
      uVar7 = FUN_004b6b20(*(undefined2 *)((long)param_1 + lVar11),0);
      uVar4 = FUN_004b6c40(uVar7,2);
      *param_2 = uVar4;
    }
LAB_004b84f0:
    if ((uVar4 & 0x7c00) == 0) {
      uVar4 = uVar4 & 0x8000;
    }
    lVar11 = lVar11 + 2;
    *param_2 = uVar4;
    param_2 = param_2 + 1;
    if (lVar11 == 8) {
      return;
    }
  } while( true );
}

