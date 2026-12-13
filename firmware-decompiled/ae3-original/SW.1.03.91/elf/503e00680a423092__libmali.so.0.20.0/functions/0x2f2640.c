// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_002f2640
// address: 0x2f2640
// body: available
// range: 0x2f2640-0x2f27fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002f2640(undefined8 param_1,long param_2)

{
  byte bVar1;
  code *pcVar2;
  char cVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  int local_14;
  undefined8 local_10;
  undefined8 uStack_8;
  
  iVar8 = *(int *)(param_2 + 0xbc);
  if ((-1 < iVar8) || (iVar8 = *(int *)(param_2 + 0xa4), -1 < iVar8)) {
    lVar9 = *(long *)(param_2 + 0x30);
    lVar10 = *(long *)(*(long *)(lVar9 + 0x10) + 1000);
    if (*(int *)(lVar10 + 0x68) != 0) {
      uVar7 = 0;
      do {
        uStack_8 = 0;
        local_10 = 0;
        FUN_0037c780(lVar10 + 0x40,uVar7,&local_14);
        lVar5 = FUN_002cfe80(param_1,local_14);
        uVar4 = FUN_002cfde0(param_1,local_14);
        if ((lVar5 != 0) && (*(ushort *)(lVar5 + 0x5a2) != 0)) {
          bVar1 = *(byte *)(lVar5 + 0x5a1);
          if ((bVar1 != 0) && (uVar4 < *(byte *)(lVar5 + 0x5a0))) {
            uVar4 = uVar4 * bVar1;
            if ((uint)*(ushort *)(lVar5 + 0x5a2) * (uint)*(byte *)(lVar5 + 0x5a0) * (uint)bVar1 <=
                uVar4) {
                    /* WARNING: Does not return */
              pcVar2 = (code *)SoftwareBreakpoint(1000,0x2f27f0);
              (*pcVar2)();
            }
            lVar6 = *(long *)(*(long *)(lVar5 + 0x5b0) + (ulong)uVar4 * 8);
            local_10 = CONCAT44(*(ushort *)(lVar6 + 0x24) - 1,*(int *)(lVar6 + 0x20) + -1);
            cVar3 = FUN_002cfe00(param_1,local_14);
            if (cVar3 != '\0') {
              switch(*(undefined4 *)(lVar5 + 0x38)) {
              case 0:
              case 1:
              case 4:
              case 7:
                uStack_8 = CONCAT44(uStack_8._4_4_,*(ushort *)(lVar5 + 0x5a2) - 1);
                break;
              case 3:
                uStack_8 = CONCAT44(uStack_8._4_4_,*(ushort *)(lVar6 + 0x26) - 1);
                break;
              case 8:
                uStack_8 = (ulong)uStack_8._4_4_ << 0x20;
              }
            }
          }
        }
        lVar5 = 0;
        if ((uint)(iVar8 + local_14) < *(uint *)(lVar10 + 0x28)) {
          lVar5 = *(long *)(lVar10 + 0x30) + (ulong)(uint)(iVar8 + local_14) * 0x48;
        }
        uVar7 = uVar7 + 1;
        FUN_0037bb40(lVar9,lVar5,0,0x10,&local_10);
      } while (uVar7 < *(uint *)(lVar10 + 0x68));
    }
  }
  return;
}

