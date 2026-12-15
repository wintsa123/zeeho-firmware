// 功能：功能未能确认；可见对 memcpy、stdlibp_neon_f32x4_to_f16x4 的调用。
// rea decompile_all
// name: FUN_0037aca0
// address: 0x37aca0
// body: available
// range: 0x37aca0-0x37afbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0037aca0(long param_1,long param_2,long param_3,void *param_4,undefined4 param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined2 uVar4;
  uint uVar5;
  long lVar6;
  void *__dest;
  ulong __n;
  ulong uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  lVar6 = *(long *)(param_3 + 0x18);
  if (*(char *)(lVar6 + 0x2d) == '\0') {
    uVar9 = *(uint *)(lVar6 + 0x20);
    uVar8 = *(uint *)(lVar6 + 0x1c);
  }
  else {
    uVar9 = *(uint *)(lVar6 + 0x1c);
    uVar8 = *(uint *)(lVar6 + 0x20);
  }
  __n = (ulong)(uVar9 << 2);
  __dest = (void *)(param_1 +
                   (ulong)*(uint *)(param_3 + 0x10) +
                   (ulong)*(uint *)(param_2 + (ulong)*(uint *)(param_3 + 0xc) * 0xc + 8));
  if (uVar8 == 0) {
    return;
  }
  uVar9 = uVar9 & 0x3fffffff;
  uVar7 = (ulong)*(uint *)(lVar6 + 0x24);
  uVar10 = 0;
  uVar1 = uVar9 - 1;
  do {
    switch(param_5) {
    case 0:
      memcpy(__dest,param_4,__n);
      break;
    case 1:
      do {
        if (uVar9 == 4) {
          stdlibp_neon_f32x4_to_f16x4(__dest,param_4);
        }
        else {
          uVar3 = uVar1;
          uVar5 = uVar9;
          if (uVar9 == 0x10) {
            stdlibp_neon_f32x16_to_f16x16(__dest,param_4);
          }
          else {
            while (uVar2 = uVar3, uVar5 != 0) {
              uVar4 = stdlibp_neon_hard_f32_to_f16
                                (*(undefined4 *)((long)param_4 + (ulong)uVar2 * 4));
              *(undefined2 *)((long)__dest + (ulong)uVar2 * 2) = uVar4;
              uVar3 = uVar2 - 1;
              uVar5 = uVar2;
            }
          }
        }
        param_4 = (void *)((long)param_4 + __n);
        __dest = (void *)((long)__dest + uVar7);
        uVar10 = uVar10 + 1;
      } while (uVar10 < uVar8);
      return;
    case 2:
      do {
        if (uVar9 == 0) {
          do {
            if (uVar8 <= uVar10 + 1) {
              return;
            }
            uVar10 = uVar10 + 2;
          } while (uVar10 < uVar8);
          return;
        }
        uVar5 = uVar1;
        do {
          *(short *)((long)__dest + (ulong)uVar5 * 2) =
               (short)*(undefined4 *)((long)param_4 + (ulong)uVar5 * 4);
          uVar5 = uVar5 - 1;
        } while (uVar5 != 0xffffffff);
        uVar10 = uVar10 + 1;
        __dest = (void *)((long)__dest + uVar7);
        param_4 = (void *)((long)param_4 + __n);
      } while (uVar10 < uVar8);
      return;
    case 3:
      do {
        if (uVar9 == 0) {
          do {
            if (uVar8 <= uVar10 + 1) {
              return;
            }
            uVar10 = uVar10 + 2;
          } while (uVar10 < uVar8);
          return;
        }
        uVar5 = uVar1;
        do {
          *(short *)((long)__dest + (ulong)uVar5 * 2) =
               (short)*(undefined4 *)((long)param_4 + (ulong)uVar5 * 4);
          uVar5 = uVar5 - 1;
        } while (uVar5 != 0xffffffff);
        uVar10 = uVar10 + 1;
        __dest = (void *)((long)__dest + uVar7);
        param_4 = (void *)((long)param_4 + __n);
      } while (uVar10 < uVar8);
      return;
    case 4:
      do {
        if (uVar9 == 0) {
          do {
            if (uVar8 <= uVar10 + 1) {
              return;
            }
            uVar10 = uVar10 + 2;
          } while (uVar10 < uVar8);
          return;
        }
        uVar5 = uVar1;
        do {
          *(ushort *)((long)__dest + (ulong)uVar5 * 2) =
               -(ushort)(*(int *)((long)param_4 + (ulong)uVar5 * 4) != 0);
          uVar5 = uVar5 - 1;
        } while (uVar5 != 0xffffffff);
        uVar10 = uVar10 + 1;
        __dest = (void *)((long)__dest + uVar7);
        param_4 = (void *)((long)param_4 + __n);
      } while (uVar10 < uVar8);
      return;
    case 5:
      do {
        if (uVar9 == 0) {
          do {
            if (uVar8 <= uVar10 + 1) {
              return;
            }
            uVar10 = uVar10 + 2;
          } while (uVar10 < uVar8);
          return;
        }
        uVar5 = uVar1;
        do {
          *(ushort *)((long)__dest + (ulong)uVar5 * 2) =
               -(ushort)(*(float *)((long)param_4 + (ulong)uVar5 * 4) != 0.0);
          uVar5 = uVar5 - 1;
        } while (uVar5 != 0xffffffff);
        uVar10 = uVar10 + 1;
        __dest = (void *)((long)__dest + uVar7);
        param_4 = (void *)((long)param_4 + __n);
      } while (uVar10 < uVar8);
      return;
    case 6:
      do {
        if (uVar9 == 0) {
          do {
            if (uVar8 <= uVar10 + 1) {
              return;
            }
            uVar10 = uVar10 + 2;
          } while (uVar10 < uVar8);
          return;
        }
        uVar5 = uVar1;
        do {
          *(uint *)((long)__dest + (ulong)uVar5 * 4) =
               -(uint)(*(int *)((long)param_4 + (ulong)uVar5 * 4) != 0);
          uVar5 = uVar5 - 1;
        } while (uVar5 != 0xffffffff);
        uVar10 = uVar10 + 1;
        __dest = (void *)((long)__dest + uVar7);
        param_4 = (void *)((long)param_4 + __n);
      } while (uVar10 < uVar8);
      return;
    }
    uVar10 = uVar10 + 1;
    __dest = (void *)((long)__dest + uVar7);
    param_4 = (void *)((long)param_4 + __n);
  } while (uVar10 < uVar8);
  return;
}

