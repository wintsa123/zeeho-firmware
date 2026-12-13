// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xe 处的操作。
// rea decompile_all
// name: FUN_0038abfc
// address: 0x38abfc
// body: available
// range: 0x38abfc-0x38abff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0038abfc(long *param_1,long *param_2)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  long lStack_28;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if ((int)param_2[1] == 0x40) {
    if (*(int *)(param_1[0x1e] + 8) == 5) {
      lVar5 = *param_2;
      uVar2 = FUN_00377840(lVar5);
      lStack_28 = 0;
      iVar3 = FUN_00384480(lVar5);
      if (iVar3 == 0x40) {
        uVar4 = *(uint *)(lVar5 + 0x18);
        iVar3 = *(int *)(lVar5 + 0x1c);
        uVar2 = uVar2 & 0xfff00fff | 0x5e000;
        lVar1 = param_1[2] + (ulong)*(uint *)(param_1 + 0x1b) * 0xc;
        *(undefined4 *)(param_1[2] + (ulong)*(uint *)(param_1 + 0x1b) * 0xc) = 0;
        *(int *)(lVar1 + 4) = iVar3 << (ulong)(uVar4 & 0x1f);
        uVar4 = *(uint *)(param_1 + 0x1b);
        *(uint *)(param_1 + 0x1b) = uVar4 + 1;
        uVar4 = uVar4 & 0x1ff;
        *(undefined1 *)(lVar1 + 8) = *(undefined1 *)(lVar5 + 0x91);
        if (param_1[3] != 0) {
          *(undefined4 *)(param_1[3] + 8) = *(undefined4 *)((long)param_2 + 0xc);
        }
      }
      else {
        uVar4 = 0;
        lStack_28 = (ulong)*(uint *)(param_2 + 2) << 0x20;
      }
      lStack_28 = CONCAT44(lStack_28._4_4_,uVar4 | uVar2 << 10);
      if (*(uint *)((long)param_2 + 0xc) != 0xffffffff) {
        *(long *)(*(long *)(*param_1 + 8) + (ulong)*(uint *)((long)param_2 + 0xc) * 8) = lStack_28;
      }
      if (*(uint *)(param_2 + 2) == 0xffffffff) {
        return;
      }
      *(long *)(*(long *)(param_1[1] + 8) + (ulong)*(uint *)(param_2 + 2) * 8) = lStack_28;
      if (*(uint *)(param_1 + 0x20) < 2) {
        return;
      }
      uVar2 = 1;
      do {
        uVar4 = uVar2 * *(int *)param_1[1];
        uVar2 = uVar2 + 1;
        *(long *)(*(long *)((int *)param_1[1] + 2) +
                 ((ulong)uVar4 + (ulong)*(uint *)(param_2 + 2)) * 8) = lStack_28;
      } while (uVar2 < *(uint *)(param_1 + 0x20));
      return;
    }
LAB_0038ac30:
    FUN_0038a660(param_1,param_2,0);
    return;
  }
  if (((int)param_2[1] != 0x46) || (*(int *)(param_1[0x1e] + 8) == 5)) goto LAB_0038ac30;
  lStack_28 = *param_2;
  uStack_1c = 0;
  uStack_18 = 0;
  uVar2 = *(uint *)(lStack_28 + 0x44);
  if (uVar2 == 0x3e) {
    *(undefined4 *)((long)param_1 + 0xdc) = 4;
    goto LAB_0038ad74;
  }
  if (uVar2 < 0x3f) {
    if (uVar2 == 0x37) {
      *(undefined4 *)((long)param_1 + 0xdc) = 3;
      goto LAB_0038ad74;
    }
    if ((0x36 < uVar2) && (0x3b < uVar2)) {
      *(undefined4 *)(param_1 + 0xe) = 0;
      *(undefined4 *)((long)param_1 + 0xdc) = 2;
      goto LAB_0038ad74;
    }
  }
  else {
    if (uVar2 == 0xc9) {
      *(undefined4 *)((long)param_1 + 0xdc) = 1;
      goto LAB_0038ad74;
    }
    if (uVar2 == 0xcb) {
      *(undefined4 *)((long)param_1 + 0xdc) = 6;
      goto LAB_0038ad74;
    }
    if (uVar2 == 0x3f) {
      *(undefined4 *)((long)param_1 + 0xdc) = 5;
      goto LAB_0038ad74;
    }
  }
  *(undefined4 *)((long)param_1 + 0xdc) = 0;
LAB_0038ad74:
  FUN_003898e0(param_1,&lStack_28,param_2);
  return;
}

