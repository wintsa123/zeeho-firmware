// 功能：功能未能确认；函数体调用了 FUN_00ea5790、FUN_00d05000。
// rea decompile_all
// name: FUN_00eafcd8
// address: 0xeafcd8
// body: available
// range: 0xeafcd8-0xeafe4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00eafcd8(long param_1,undefined8 *param_2,char param_3)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  undefined4 uVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  undefined8 local_8;
  
  plVar6 = *(long **)(param_1 + 0x18);
  plVar7 = *(long **)(param_1 + 0x20);
  if (*(int *)(param_2 + 1) == 0) {
    param_3 = '\0';
    uVar4 = 0;
    if (plVar6 != plVar7) {
LAB_00eafd10:
      do {
        lVar2 = *plVar6;
        if (param_3 == '\0') {
LAB_00eafd30:
          if (lVar2 != 0x23) {
            lVar5 = 0x18;
            if (lVar2 == 0x1000) goto LAB_00eafd50;
            if (lVar2 != 0x10) goto LAB_00eafd4c;
          }
          FUN_00ea5790(param_2,plVar6,plVar6 + 2);
          lVar2 = *plVar6;
          if (lVar2 != 0x23) goto LAB_00eafd6c;
LAB_00eafdec:
          lVar5 = 0x10;
        }
        else {
          if (lVar2 != 0x9f) {
            if (lVar2 == 0x1000) {
              local_8 = 0x9f;
              param_3 = '\0';
              FUN_00d05000(param_2,&local_8);
              lVar2 = *plVar6;
            }
            goto LAB_00eafd30;
          }
          param_3 = '\0';
LAB_00eafd4c:
          lVar5 = 8;
LAB_00eafd50:
          FUN_00ea5790(param_2,plVar6,(long)plVar6 + lVar5);
          lVar2 = *plVar6;
          if (lVar2 == 0x23) goto LAB_00eafdec;
LAB_00eafd6c:
          lVar5 = 0x18;
          if ((lVar2 != 0x1000) && (lVar5 = 8, lVar2 == 0x10)) goto LAB_00eafdec;
        }
        plVar6 = (long *)((long)plVar6 + lVar5);
      } while (plVar7 != plVar6);
      if (param_3 != '\0') goto LAB_00eafe08;
LAB_00eafd94:
      uVar4 = *(undefined4 *)(param_2 + 1);
    }
    uVar3 = *(ulong *)(param_1 + 0x10);
    uVar1 = (uint)uVar3;
  }
  else {
    if (plVar6 != plVar7) goto LAB_00eafd10;
    if (param_3 == '\0') goto LAB_00eafd94;
LAB_00eafe08:
    local_8 = 0x9f;
    FUN_00d05000(param_2);
    uVar3 = *(ulong *)(param_1 + 0x10);
    uVar4 = *(undefined4 *)(param_2 + 1);
    uVar1 = (uint)uVar3;
  }
  if ((uVar1 >> 2 & 1) == 0) {
    uVar3 = uVar3 & 0xfffffffffffffff8;
  }
  else {
    uVar3 = *(ulong *)(uVar3 & 0xfffffffffffffff8);
  }
  FUN_00eafa38(uVar3,*param_2,uVar4,0,1);
  return;
}

