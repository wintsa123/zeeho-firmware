// 功能：功能未能确认；可见将 1 写入 param_3 偏移 0x21 处的操作。
// rea decompile_all
// name: FUN_0035ee20
// address: 0x35ee20
// body: available
// range: 0x35ee20-0x35f11f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0035ee20(long param_1,long param_2,long param_3,undefined8 param_4)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  undefined1 uVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined8 uVar9;
  uint uVar10;
  short sVar11;
  uint uVar12;
  long local_20 [2];
  long local_10 [2];
  
  iVar7 = 0;
  if (*(int *)(param_2 + 0x3c) != 0) {
    uVar4 = *(undefined1 *)(param_2 + 0x84);
    iVar6 = *(int *)(param_2 + 0x3c) * 5;
    lVar2 = *(long *)(param_1 + 0x50) + 8;
    if (*(char *)(param_1 + 0x4028) != '\0') {
      uVar4 = 1;
    }
    uVar9 = FUN_00361c20(param_1,uVar4);
    iVar7 = FUN_0035cfe0(uVar9,6,lVar2,local_20);
    if (iVar7 == 0) {
      iVar7 = iVar6 + -2;
      lVar3 = local_20[0] + 0x80;
      *(undefined1 *)(local_20[0] + 0x10) = 0xf;
      *(ushort *)(local_20[0] + 0x2a) = *(ushort *)(local_20[0] + 0x2a) & 999 | 0x1818;
      *(undefined1 *)(local_20[0] + 0x28) = 10;
      *(ushort *)(local_20[0] + 0x26) = *(ushort *)(local_20[0] + 0x26) & 0x3f | 0x2800;
      *(byte *)(local_20[0] + 0x80) = *(byte *)(local_20[0] + 0x80) | 2;
      *(int *)(local_20[0] + 0x34) = iVar7;
      *(undefined4 *)(local_20[0] + 0x30) = 0xffff;
      *(int *)(local_20[0] + 0x20) = iVar7;
      FUN_00362420(local_20[0],*(undefined1 *)(param_2 + 0x7b));
      *(undefined8 *)(local_20[0] + 0x90) = *(undefined8 *)(param_2 + 0x60);
      *(byte *)(local_20[0] + 0x80) = *(byte *)(local_20[0] + 0x80) & 0xfe | 1;
      *(undefined8 *)(local_20[0] + 0xd8) = *(undefined8 *)(param_2 + 0x68);
      *(undefined8 *)(local_20[0] + 0xd0) = *(undefined8 *)(param_2 + 0x70);
      if (1 < *(uint *)(param_2 + 0x3c)) {
        uVar8 = iVar6 - 1;
        iVar7 = FUN_003a5fa0(lVar2,local_10,(ulong)uVar8 * 2,1);
        if (iVar7 != 0) {
          return iVar7;
        }
        if (*(int *)(param_2 + 0x3c) != 0) {
          sVar11 = 0;
          uVar10 = 0;
          uVar12 = 0;
          do {
            while( true ) {
              *(short *)(local_10[0] + (ulong)uVar12 * 2) = sVar11;
              *(short *)(local_10[0] + (ulong)(uVar12 + 1) * 2) = sVar11 + 1;
              uVar1 = uVar12 + 4;
              *(short *)(local_10[0] + (ulong)(uVar12 + 2) * 2) = sVar11 + 2;
              *(short *)(local_10[0] + (ulong)(uVar12 + 3) * 2) = sVar11 + 3;
              uVar12 = uVar12 + 5;
              if (uVar1 < uVar8) break;
              uVar10 = uVar10 + 1;
              sVar11 = sVar11 + 4;
              uVar12 = uVar1;
              if (*(uint *)(param_2 + 0x3c) <= uVar10) goto LAB_0035eff4;
            }
            *(undefined2 *)(local_10[0] + (ulong)uVar1 * 2) = 0xffff;
            uVar10 = uVar10 + 1;
            sVar11 = sVar11 + 4;
          } while (uVar10 < *(uint *)(param_2 + 0x3c));
        }
LAB_0035eff4:
        *(long *)(local_20[0] + 0x38) = local_10[0];
        *(byte *)(local_20[0] + 0x29) = *(byte *)(local_20[0] + 0x29) & 0xf8 | 2;
      }
      iVar7 = FUN_003616c0(param_1,lVar2,lVar3);
      if (iVar7 == 0) {
        iVar7 = FUN_0035f7a0(param_1,lVar2,5,*(undefined8 *)(param_1 + 0x4078),
                             *(undefined4 *)(param_2 + 0x3c),lVar3);
        if (iVar7 == 0) {
          iVar7 = FUN_00361ce0(param_1,*(undefined4 *)(param_2 + 0x3c),param_3,param_4,lVar3);
          if (iVar7 == 0) {
            uVar8 = FUN_003604e0(param_3,param_1,*(undefined4 *)(param_2 + 0x88),local_20[0],0,
                                 *(undefined4 *)(param_1 + 0x4080),*(undefined4 *)(param_1 + 0x4084)
                                 ,0,param_4);
            iVar7 = *(int *)(param_2 + 0x58);
            *(int *)(param_3 + (ulong)uVar8 * 0x40 + 0x104) = iVar7;
            if (iVar7 == 0) {
              cVar5 = *(char *)(param_2 + 0x7d);
            }
            else {
              *(undefined1 *)(param_3 + 0x21) = 1;
              cVar5 = *(char *)(param_2 + 0x7d);
            }
            if (cVar5 == '\0') {
              FUN_00360680(param_3,(ulong)uVar8,*(undefined4 *)(param_3 + 0x24));
            }
            *(uint *)(param_3 + 0x24) = uVar8;
            FUN_003605c0(param_1,param_3);
            FUN_00360580(param_1,param_3);
            iVar7 = FUN_00361cc0(param_1,param_3,param_4,lVar3);
          }
        }
      }
    }
  }
  return iVar7;
}

