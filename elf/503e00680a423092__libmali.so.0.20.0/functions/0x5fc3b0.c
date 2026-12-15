// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_005fc3b0
// address: 0x5fc3b0
// body: available
// range: 0x5fc3b0-0x5fc64f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005fc3b0(undefined8 *param_1,long param_2,undefined8 param_3,undefined8 param_4,
                 ulong param_5)

{
  uint uVar1;
  ulong uVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  uint uVar10;
  long lVar11;
  undefined8 local_60;
  void *local_58 [2];
  int local_48;
  long local_40;
  long local_38;
  long local_30;
  long local_20 [4];
  
  FUN_005f6280(&local_40,*(undefined8 *)(param_1[1] + 0x20));
  lVar8 = *(long *)(*(long *)(*(long *)(param_1[1] + 0x20) + 0x20) + 0x48);
  lVar11 = local_38;
  do {
    while( true ) {
      if ((lVar8 == lVar11) && (local_40 == 0)) {
        return;
      }
      local_60 = *(undefined8 *)(local_40 + 0x20);
      lVar11 = 0;
      cVar5 = FUN_005f9c8c(*param_1,&local_60,local_20);
      if (cVar5 != '\0') {
        lVar11 = *(long *)(local_20[0] + 8);
      }
      FUN_005f5a08(local_58,param_1 + 5);
      FUN_005f5a98(local_58,lVar11 + 0x58);
      iVar6 = FUN_005f58b8(local_58,local_48);
      if (iVar6 == -1) break;
      do {
        lVar11 = FUN_005f8184(param_1,*(long *)(param_2 + 0x18) +
                                      (ulong)*(uint *)(*(long *)(param_2 + 0x118 +
                                                                (param_5 & 0xffffffff) * 0x38) +
                                                      (long)iVar6 * 4) * 0x18,param_4,param_3);
        if (lVar11 == *(long *)(param_1[1] + 0x20)) {
          FUN_005fb414(param_1,iVar6,lVar11,local_40);
          if (iVar6 + 1 == local_48) goto LAB_005fc614;
        }
        else {
          FUN_005f6280(local_20,lVar11);
          FUN_005fb414(param_1,iVar6,lVar11,local_20[0]);
          if (iVar6 + 1 == local_48) goto LAB_005fc614;
        }
        uVar3 = iVar6 + 1U >> 6;
        uVar4 = local_48 - 1U >> 6;
        if (uVar4 < uVar3) goto LAB_005fc614;
        uVar1 = iVar6 + 1U & 0x3f;
        uVar9 = ~(0xffffffffffffffffU >> ((ulong)(0x40 - uVar1) & 0x3f));
        uVar10 = uVar3;
        if (uVar1 == 0) {
          uVar9 = 0xffffffffffffffff;
        }
        while( true ) {
          uVar7 = *(ulong *)((long)local_58[0] + (ulong)uVar10 * 8);
          uVar2 = uVar7 & uVar9;
          if (uVar3 != uVar10) {
            uVar2 = uVar7;
          }
          uVar7 = uVar2 & 0xffffffffffffffffU >> ((ulong)(0x3f - (local_48 - 1U & 0x3f)) & 0x3f);
          if (uVar4 != uVar10) {
            uVar7 = uVar2;
          }
          if (uVar7 != 0) break;
          uVar10 = uVar10 + 1;
          if (uVar4 < uVar10) goto LAB_005fc594;
        }
        uVar9 = (uVar7 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar7 & 0x5555555555555555) << 1;
        uVar9 = (uVar9 & 0xcccccccccccccccc) >> 2 | (uVar9 & 0x3333333333333333) << 2;
        uVar9 = (uVar9 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar9 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar9 = (uVar9 & 0xff00ff00ff00ff00) >> 8 | (uVar9 & 0xff00ff00ff00ff) << 8;
        uVar9 = (uVar9 & 0xffff0000ffff0000) >> 0x10 | (uVar9 & 0xffff0000ffff) << 0x10;
        iVar6 = (int)LZCOUNT(uVar9 >> 0x20 | uVar9 << 0x20) + uVar10 * 0x40;
      } while (iVar6 != -1);
LAB_005fc594:
      free(local_58[0]);
      if (local_38 == local_30) goto LAB_005fc62c;
LAB_005fc5a8:
      local_38 = local_38 + 8;
      if (local_30 == local_38) {
        local_40 = 0;
        lVar11 = local_30;
      }
      else {
        FUN_005f612c(&local_40);
        lVar11 = local_38;
      }
    }
LAB_005fc614:
    free(local_58[0]);
    if (local_38 != local_30) goto LAB_005fc5a8;
LAB_005fc62c:
    local_40 = 0;
    lVar11 = local_38;
  } while( true );
}

