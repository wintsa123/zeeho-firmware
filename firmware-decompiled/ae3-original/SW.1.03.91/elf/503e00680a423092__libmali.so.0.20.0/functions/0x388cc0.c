// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xf 处的操作。
// rea decompile_all
// name: FUN_00388cc0
// address: 0x388cc0
// body: available
// range: 0x388cc0-0x388ee3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00388cc0(undefined8 *param_1,ulong param_2,undefined8 param_3,undefined8 param_4,
                 long param_5,long param_6,long param_7,ulong param_8)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  byte bVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  undefined4 local_4;
  
  FUN_0038c500(param_1,param_2,param_4,param_6,param_7,param_8);
  *(ushort *)((long)param_1 + 0x12) = *(ushort *)((long)param_1 + 0x12) | 0x800;
  if (param_8 != 0) {
    uVar7 = 0;
    do {
      uVar5 = (ulong)*(uint *)(param_7 + uVar7 * 4);
      local_4 = 0;
      lVar1 = param_6 + uVar5 * 0x80;
      lVar6 = *(long *)(lVar1 + 0x58);
      lVar2 = param_5 + uVar5 * 0x98;
      FUN_00388c00(&local_4,lVar6,lVar2,param_2 & 0xffffffff);
      uVar3 = *(uint *)(lVar2 + 0x2c);
      if ((*(uint *)(lVar2 + 0x30) & 0x240) == 0) {
        *param_1 = *(undefined8 *)(lVar2 + 0x10);
        *(undefined4 *)(param_1 + 6) = local_4;
        bVar4 = 0;
        if (*(byte *)(lVar1 + 0x2c) < 0x21) {
          bVar4 = 0x20;
        }
        *(byte *)((long)param_1 + 0x11) = bVar4 | *(byte *)((long)param_1 + 0x11) & 0xcf;
      }
      else {
        param_1[7] = *(undefined8 *)(lVar2 + 0x10);
        *(undefined4 *)((long)param_1 + 0x34) = local_4;
        bVar4 = 0x80;
        if (0x20 < *(byte *)(lVar1 + 0x2c)) {
          bVar4 = 0;
        }
        *(byte *)((long)param_1 + 0x11) = bVar4 | *(byte *)((long)param_1 + 0x11) & 0x3f;
      }
      if ((int)param_2 == 5) {
        if ((uVar3 >> 1 & 1) != 0) {
          *(ushort *)((long)param_1 + 0x12) = *(ushort *)((long)param_1 + 0x12) & 0xfffe | 1;
        }
        if ((uVar3 >> 0x1d & 1) != 0) {
          *(undefined2 *)(param_1 + 0xf) = 0;
          *(ushort *)((long)param_1 + 0x12) = *(ushort *)((long)param_1 + 0x12) & 0xfe7f | 0x60;
          param_1[8] = 0;
          param_1[9] = 0;
          *(undefined4 *)((long)param_1 + 0x44) = 0x122122;
          *(undefined2 *)(param_1 + 4) = 0xffff;
          param_1[10] = 0;
          param_1[0xb] = 0;
          *(undefined4 *)((long)param_1 + 0x14) = 0;
          *(undefined2 *)((long)param_1 + 0x7a) = 0;
          *(undefined4 *)(param_1 + 0xc) = 0;
          *(undefined2 *)((long)param_1 + 0x7c) = 0x7f;
          *(undefined2 *)((long)param_1 + 0x7e) = 0x7f;
          *(undefined4 *)((long)param_1 + 100) = 0;
          *(undefined4 *)(param_1 + 0xd) = 0x42fe0000;
          *(undefined4 *)((long)param_1 + 0x6c) = 0x42fe0000;
          *(undefined4 *)(param_1 + 0xe) = 0;
          *(undefined4 *)((long)param_1 + 0x74) = 0x3f800000;
        }
        if (*(undefined2 **)(lVar6 + 0x28) != (undefined2 *)0x0) {
          *(undefined2 *)((long)param_1 + 0x3c) = **(undefined2 **)(lVar6 + 0x28);
          *(undefined2 *)((long)param_1 + 0x3e) = *(undefined2 *)(*(long *)(lVar6 + 0x28) + 2);
          bVar4 = *(byte *)(*(long *)(lVar6 + 0x28) + 4);
          if ((bVar4 >> 6 & 1) != 0) {
            *(ushort *)((long)param_1 + 0x12) = *(ushort *)((long)param_1 + 0x12) | 0x4000;
            bVar4 = *(byte *)(*(long *)(lVar6 + 0x28) + 4);
          }
          if ((char)bVar4 < '\0') {
            *(ushort *)((long)param_1 + 0x12) = *(ushort *)((long)param_1 + 0x12) | 0x8000;
          }
        }
      }
      uVar7 = (ulong)((int)uVar7 + 1);
    } while (uVar7 < param_8);
  }
  return;
}

