// 功能：功能未能确认；函数体调用了 FUN_002cef60、FUN_002fdbc0。
// rea decompile_all
// name: FUN_002f2380
// address: 0x2f2380
// body: available
// range: 0x2f2380-0x2f262b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002f2380(long param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  int iVar4;
  long lVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined1 auStack_10 [8];
  undefined8 local_8;
  
  if (((((-1 < *(int *)(param_2 + 100)) || (-1 < *(int *)(param_2 + 0x70))) ||
       (-1 < *(int *)(param_2 + 0x80))) ||
      ((-1 < *(int *)(param_2 + 0x90) || (-1 < *(int *)(param_2 + 0x9c))))) ||
     (-1 < *(int *)(param_2 + 0xb8))) {
    lVar8 = *(long *)(param_2 + 0x30);
    lVar7 = *(long *)(*(long *)(lVar8 + 0x10) + 1000);
    if (*(int *)(param_2 + 0x60) != 0) {
      uVar6 = 0;
      do {
        while( true ) {
          lVar9 = *(long *)(param_2 + 0x58);
          lVar10 = (ulong)uVar6 * 0x50;
          lVar5 = lVar9 + lVar10;
          uVar3 = FUN_002cef60(param_1,*(undefined4 *)(lVar5 + 8),**(undefined2 **)(lVar9 + lVar10))
          ;
          FUN_002fdbc0(uVar3,auStack_10);
          lVar9 = *(long *)(param_1 + (ulong)**(ushort **)(lVar9 + lVar10) * 8 + 0x12af0);
          if (lVar9 == 0) break;
          if ((*(uint *)(lVar9 + 0x44) >> 2 & 1) != 0) {
            local_8 = *(undefined8 *)(lVar9 + 0x58);
            break;
          }
          iVar2 = *(int *)(param_2 + 0xb8);
          local_8 = 0x3b80000000000000;
          if (iVar2 < 0) goto LAB_002f24a0;
LAB_002f23f4:
          iVar4 = *(int *)(lVar5 + 0x34);
          if (-1 < iVar4) {
LAB_002f23fc:
            lVar5 = 0;
            if ((uint)(iVar4 + iVar2) < *(uint *)(lVar7 + 0x28)) {
              lVar5 = *(long *)(lVar7 + 0x30) + (ulong)(uint)(iVar4 + iVar2) * 0x48;
            }
            FUN_0037bb40(lVar8,lVar5,0,0x10,auStack_10);
          }
LAB_002f2434:
          uVar6 = uVar6 + 1;
          if (*(uint *)(param_2 + 0x60) <= uVar6) {
            return;
          }
        }
        iVar2 = *(int *)(param_2 + 0xb8);
        if (-1 < iVar2) goto LAB_002f23f4;
LAB_002f24a0:
        if ((-1 < *(int *)(param_2 + 100)) && (-1 < *(int *)(lVar5 + 0x38))) {
          uVar1 = *(int *)(lVar5 + 0x38) + *(int *)(param_2 + 100);
          lVar9 = 0;
          if (uVar1 < *(uint *)(lVar7 + 0x28)) {
            lVar9 = *(long *)(lVar7 + 0x30) + (ulong)uVar1 * 0x48;
          }
          FUN_0037bb40(lVar8,lVar9,0,0x10,auStack_10);
        }
        if ((-1 < *(int *)(param_2 + 0x70)) && (-1 < *(int *)(lVar5 + 0x3c))) {
          uVar1 = *(int *)(lVar5 + 0x3c) + *(int *)(param_2 + 0x70);
          lVar9 = 0;
          if (uVar1 < *(uint *)(lVar7 + 0x28)) {
            lVar9 = *(long *)(lVar7 + 0x30) + (ulong)uVar1 * 0x48;
          }
          FUN_0037bb40(lVar8,lVar9,0,0x10,auStack_10);
        }
        if ((-1 < *(int *)(param_2 + 0x80)) && (-1 < *(int *)(lVar5 + 0x40))) {
          uVar1 = *(int *)(lVar5 + 0x40) + *(int *)(param_2 + 0x80);
          lVar9 = 0;
          if (uVar1 < *(uint *)(lVar7 + 0x28)) {
            lVar9 = *(long *)(lVar7 + 0x30) + (ulong)uVar1 * 0x48;
          }
          FUN_0037bb40(lVar8,lVar9,0,0x10,auStack_10);
        }
        if ((-1 < *(int *)(param_2 + 0x90)) && (-1 < *(int *)(lVar5 + 0x44))) {
          uVar1 = *(int *)(lVar5 + 0x44) + *(int *)(param_2 + 0x90);
          lVar9 = 0;
          if (uVar1 < *(uint *)(lVar7 + 0x28)) {
            lVar9 = *(long *)(lVar7 + 0x30) + (ulong)uVar1 * 0x48;
          }
          FUN_0037bb40(lVar8,lVar9,0,0x10,auStack_10);
        }
        iVar2 = *(int *)(param_2 + 0x9c);
        if (iVar2 < 0) goto LAB_002f2434;
        iVar4 = *(int *)(lVar5 + 0x48);
        if (-1 < iVar4) goto LAB_002f23fc;
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(uint *)(param_2 + 0x60));
    }
  }
  return;
}

