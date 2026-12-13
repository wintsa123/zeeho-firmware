// 功能：功能未能确认；可见对 memcpy、stdlibp_neon_f32x4_to_f16x4 的调用。
// rea decompile_all
// name: FUN_0037bb40
// address: 0x37bb40
// body: available
// range: 0x37bb40-0x37bd77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0037bb40(long param_1,long param_2,undefined4 param_3,ulong param_4,void *param_5)

{
  void *__dest;
  bool bVar1;
  uint uVar2;
  ulong uVar3;
  undefined2 uVar4;
  uint uVar5;
  long lVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  
  uVar8 = *(uint *)(param_2 + 0x38);
  uVar5 = uVar8 & 7;
  if (uVar5 < 6) {
    uVar3 = param_4 >> 2;
    uVar7 = (uint)uVar3 & 0x3fffffff;
    uVar2 = uVar7 - 1;
    do {
      lVar6 = *(long *)(param_2 + (ulong)uVar5 * 8);
      lVar9 = *(long *)(param_1 + (ulong)uVar5 * 8 + 0x18);
      if ((*(char *)(*(long *)(lVar6 + 0x18) + 0x92) != '\0') || (*(char *)(lVar6 + 0x25) != '\0'))
      {
        if (*(char *)(lVar6 + 0x24) == '\0') {
          __dest = (void *)(*(long *)(lVar9 + 8) +
                           (ulong)*(uint *)(lVar6 + 0x10) +
                           (ulong)*(uint *)(*(long *)(lVar9 + 0x18) +
                                            (ulong)*(uint *)(lVar6 + 0xc) * 0xc + 8));
          switch(param_3) {
          case 0:
            memcpy(__dest,param_5,param_4 & 0xffffffff);
            break;
          case 1:
            if (uVar7 == 4) {
              stdlibp_neon_f32x4_to_f16x4(__dest,param_5);
            }
            else if (uVar7 == 0x10) {
              stdlibp_neon_f32x16_to_f16x16(__dest,param_5);
            }
            else {
              uVar5 = uVar2;
              if ((uVar3 & 0x3fffffff) != 0) {
                do {
                  uVar4 = stdlibp_neon_hard_f32_to_f16
                                    (*(undefined4 *)((long)param_5 + (ulong)uVar5 * 4));
                  *(undefined2 *)((long)__dest + (ulong)uVar5 * 2) = uVar4;
                  bVar1 = uVar5 != 0;
                  uVar5 = uVar5 - 1;
                } while (bVar1);
              }
            }
            break;
          case 2:
            if ((uVar3 & 0x3fffffff) != 0) {
              uVar5 = uVar2;
              do {
                *(short *)((long)__dest + (ulong)uVar5 * 2) =
                     (short)*(undefined4 *)((long)param_5 + (ulong)uVar5 * 4);
                uVar5 = uVar5 - 1;
              } while (uVar5 != 0xffffffff);
            }
            break;
          case 3:
            if ((uVar3 & 0x3fffffff) != 0) {
              uVar5 = uVar2;
              do {
                *(short *)((long)__dest + (ulong)uVar5 * 2) =
                     (short)*(undefined4 *)((long)param_5 + (ulong)uVar5 * 4);
                uVar5 = uVar5 - 1;
              } while (uVar5 != 0xffffffff);
            }
            break;
          case 4:
            if ((uVar3 & 0x3fffffff) != 0) {
              uVar5 = uVar2;
              do {
                *(ushort *)((long)__dest + (ulong)uVar5 * 2) =
                     -(ushort)(*(int *)((long)param_5 + (ulong)uVar5 * 4) != 0);
                uVar5 = uVar5 - 1;
              } while (uVar5 != 0xffffffff);
            }
            break;
          case 5:
            if ((uVar3 & 0x3fffffff) != 0) {
              uVar5 = uVar2;
              do {
                *(ushort *)((long)__dest + (ulong)uVar5 * 2) =
                     -(ushort)(*(float *)((long)param_5 + (ulong)uVar5 * 4) != 0.0);
                uVar5 = uVar5 - 1;
              } while (uVar5 != 0xffffffff);
            }
            break;
          case 6:
            if ((uVar3 & 0x3fffffff) != 0) {
              uVar5 = uVar2;
              do {
                *(uint *)((long)__dest + (ulong)uVar5 * 4) =
                     -(uint)(*(int *)((long)param_5 + (ulong)uVar5 * 4) != 0);
                uVar5 = uVar5 - 1;
              } while (uVar5 != 0xffffffff);
            }
          }
        }
        else {
          FUN_0037aca0(*(undefined8 *)(lVar9 + 8),*(undefined8 *)(lVar9 + 0x18),lVar6,param_5,
                       param_3);
        }
        *(int *)(lVar9 + 0x20) = *(int *)(lVar9 + 0x20) + 1;
      }
      uVar8 = uVar8 >> 3;
      uVar5 = uVar8 & 7;
    } while (uVar5 < 6);
  }
  return;
}

