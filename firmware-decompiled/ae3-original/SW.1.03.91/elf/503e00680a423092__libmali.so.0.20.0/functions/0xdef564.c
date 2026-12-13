// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_00def564
// address: 0xdef564
// body: available
// range: 0xdef564-0xdef90b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00def564(long *param_1,long param_2)

{
  short sVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  ulong uVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong local_20;
  uint local_18;
  
  sVar1 = *(short *)(param_2 + 0x18);
  if (sVar1 == 0) {
    lVar9 = *(long *)(param_2 + 0x20);
    uVar2 = *(uint *)(lVar9 + 0x20);
    if (uVar2 < 0x41) {
      uVar7 = *(ulong *)(lVar9 + 0x18);
      if (uVar7 == 0) {
        uVar3 = 0x40;
        if (uVar2 < 0x40) {
          uVar3 = uVar2;
        }
      }
      else {
        uVar7 = (uVar7 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar7 & 0x5555555555555555) << 1;
        uVar7 = (uVar7 & 0xcccccccccccccccc) >> 2 | (uVar7 & 0x3333333333333333) << 2;
        uVar7 = (uVar7 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar7 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar7 = (uVar7 & 0xff00ff00ff00ff00) >> 8 | (uVar7 & 0xff00ff00ff00ff) << 8;
        uVar7 = (uVar7 & 0xffff0000ffff0000) >> 0x10 | (uVar7 & 0xffff0000ffff) << 0x10;
        uVar3 = (uint)LZCOUNT(uVar7 >> 0x20 | uVar7 << 0x20);
        if (uVar2 < uVar3) {
          uVar3 = uVar2;
        }
      }
      return (ulong)uVar3;
    }
    uVar7 = FUN_00fda110(lVar9 + 0x18);
    uVar7 = uVar7 & 0xffffffff;
  }
  else if (sVar1 == 1) {
    uVar2 = FUN_00def394(param_1,*(undefined8 *)(param_2 + 0x20));
    uVar3 = FUN_00de34b0(param_1,*(undefined8 *)(param_2 + 0x28));
    if (uVar3 <= uVar2) {
      uVar2 = uVar3;
    }
    uVar7 = (ulong)uVar2;
  }
  else if ((sVar1 == 2) || (sVar1 == 3)) {
    uVar7 = FUN_00def394(param_1,*(undefined8 *)(param_2 + 0x20));
    uVar7 = uVar7 & 0xffffffff;
    uVar8 = FUN_00de26a4(*(undefined8 *)(param_2 + 0x20));
    uVar12 = FUN_00de34b0(param_1,uVar8);
    if (uVar12 == uVar7) {
      uVar7 = FUN_00de34b0(param_1,*(undefined8 *)(param_2 + 0x28));
      uVar7 = uVar7 & 0xffffffff;
    }
  }
  else {
    if (sVar1 == 4) {
      uVar7 = FUN_00def394(param_1,**(undefined8 **)(param_2 + 0x20));
      uVar2 = (uint)*(undefined8 *)(param_2 + 0x28);
      if ((int)uVar7 != 0) {
        uVar11 = 1;
        uVar12 = uVar7 & 0xffffffff;
        if (uVar2 != 1) {
          do {
            lVar9 = uVar11 * 8;
            uVar3 = (int)uVar11 + 1;
            uVar11 = (ulong)uVar3;
            uVar6 = FUN_00def394(param_1,*(undefined8 *)(*(long *)(param_2 + 0x20) + lVar9));
            uVar4 = (uint)uVar12;
            if (uVar6 < (uint)uVar12) {
              uVar4 = uVar6;
            }
            uVar7 = (ulong)uVar4;
          } while ((uVar2 != uVar3) && (uVar12 = uVar7, uVar4 != 0));
        }
      }
    }
    else {
      if (sVar1 == 5) {
        uVar3 = FUN_00def394(param_1,**(undefined8 **)(param_2 + 0x20));
        uVar7 = (ulong)uVar3;
        uVar8 = FUN_00de26a4(**(undefined8 **)(param_2 + 0x20));
        uVar4 = FUN_00de34b0(param_1,uVar8);
        uVar2 = (uint)*(undefined8 *)(param_2 + 0x28);
        if (uVar3 == uVar4) {
          return uVar7;
        }
        uVar12 = 1;
        if (uVar2 == 1) {
          return uVar7;
        }
        while( true ) {
          lVar9 = uVar12 * 8;
          uVar3 = (int)uVar12 + 1;
          uVar12 = (ulong)uVar3;
          iVar5 = FUN_00def394(param_1,*(undefined8 *)(*(long *)(param_2 + 0x20) + lVar9));
          uVar6 = (int)uVar7 + iVar5;
          if (uVar4 < uVar6) {
            uVar6 = uVar4;
          }
          uVar7 = (ulong)uVar6;
          if (uVar4 == uVar6) break;
          if (uVar2 == uVar3) {
            return uVar7;
          }
        }
        return uVar7;
      }
      if (sVar1 == 7) {
        uVar7 = FUN_00def394(param_1,**(undefined8 **)(param_2 + 0x20));
        uVar2 = (uint)*(undefined8 *)(param_2 + 0x28);
        if ((int)uVar7 != 0) {
          uVar11 = 1;
          uVar12 = uVar7 & 0xffffffff;
          if (uVar2 != 1) {
            do {
              lVar9 = uVar11 * 8;
              uVar3 = (int)uVar11 + 1;
              uVar11 = (ulong)uVar3;
              uVar6 = FUN_00def394(param_1,*(undefined8 *)(*(long *)(param_2 + 0x20) + lVar9));
              uVar4 = (uint)uVar12;
              if (uVar6 < (uint)uVar12) {
                uVar4 = uVar6;
              }
              uVar7 = (ulong)uVar4;
              if (uVar2 == uVar3) {
                return (ulong)uVar4;
              }
              uVar12 = uVar7;
            } while (uVar4 != 0);
          }
        }
      }
      else {
        if (sVar1 != 9) {
          if (sVar1 == 8) {
            uVar2 = 1;
            uVar7 = FUN_00def394(param_1,**(undefined8 **)(param_2 + 0x20));
            uVar3 = *(uint *)(param_2 + 0x28);
            uVar7 = uVar7 & 0xffffffff;
            while( true ) {
              if (uVar2 == uVar3) {
                return uVar7;
              }
              uVar4 = (uint)uVar7;
              if (uVar4 == 0) break;
              uVar7 = (ulong)uVar2;
              uVar2 = uVar2 + 1;
              uVar6 = FUN_00def394(param_1,*(undefined8 *)(*(long *)(param_2 + 0x20) + uVar7 * 8));
              if (uVar6 < uVar4) {
                uVar4 = uVar6;
              }
              uVar7 = (ulong)uVar4;
            }
            return uVar7;
          }
          if ((sVar1 != 10) || (param_2 == 0x20)) {
            return 0;
          }
          uVar10 = *(undefined8 *)(param_2 + -8);
          uVar8 = FUN_00efe4a4(*(undefined8 *)(*param_1 + 0x28));
          FUN_00e50a14(&local_20,uVar10,uVar8,0,param_1[3],0,param_1[4],0,1);
          if (local_18 < 0x41) {
            uVar7 = 0x40;
            local_20 = ~local_20;
            if (local_20 != 0) {
              uVar7 = (local_20 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_20 & 0x5555555555555555) << 1;
              uVar7 = (uVar7 & 0xcccccccccccccccc) >> 2 | (uVar7 & 0x3333333333333333) << 2;
              uVar7 = (uVar7 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar7 & 0xf0f0f0f0f0f0f0f) << 4;
              uVar7 = (uVar7 & 0xff00ff00ff00ff00) >> 8 | (uVar7 & 0xff00ff00ff00ff) << 8;
              uVar7 = (uVar7 & 0xffff0000ffff0000) >> 0x10 | (uVar7 & 0xffff0000ffff) << 0x10;
              uVar7 = LZCOUNT(uVar7 >> 0x20 | uVar7 << 0x20);
            }
          }
          else {
            uVar7 = FUN_00fda17c(&local_20);
            uVar7 = uVar7 & 0xffffffff;
          }
          FUN_007a2304(&local_20);
          return uVar7;
        }
        uVar7 = FUN_00def394(param_1,**(undefined8 **)(param_2 + 0x20));
        uVar2 = (uint)*(undefined8 *)(param_2 + 0x28);
        if ((int)uVar7 != 0) {
          uVar12 = uVar7 & 0xffffffff;
          uVar11 = 1;
          if (uVar2 != 1) {
            while( true ) {
              lVar9 = uVar11 * 8;
              uVar3 = (int)uVar11 + 1;
              uVar11 = (ulong)uVar3;
              uVar6 = FUN_00def394(param_1,*(undefined8 *)(*(long *)(param_2 + 0x20) + lVar9));
              uVar4 = (uint)uVar12;
              if (uVar6 < (uint)uVar12) {
                uVar4 = uVar6;
              }
              uVar12 = (ulong)uVar4;
              if (uVar2 == uVar3) break;
              if (uVar4 == 0) {
                return 0;
              }
            }
            return uVar12;
          }
        }
      }
    }
    uVar7 = uVar7 & 0xffffffff;
  }
  return uVar7;
}

