// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_005fd194
// address: 0x5fd194
// body: available
// range: 0x5fd194-0x5fd4e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005fd194(undefined8 *param_1,long param_2,undefined8 param_3,long param_4,ulong param_5)

{
  long lVar1;
  ulong uVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  uint uVar8;
  uint uVar9;
  ulong uVar10;
  long lVar11;
  uint uVar12;
  long lVar13;
  undefined4 local_74;
  undefined8 local_70;
  long local_68;
  uint local_60;
  void *local_58 [2];
  int local_48;
  long local_40;
  long local_38;
  long local_30;
  long local_20 [2];
  ushort local_10;
  ushort local_e;
  
  FUN_005f6280(&local_40,*(undefined8 *)(param_1[1] + 0x20));
  lVar1 = param_4 + 8;
  if (param_4 == 0) {
    lVar1 = 0;
  }
  lVar7 = *(long *)(*(long *)(*(long *)(param_1[1] + 0x20) + 0x20) + 0x48);
  lVar13 = local_38;
  do {
    while( true ) {
      if ((lVar7 == lVar13) && (local_40 == 0)) {
        return;
      }
      local_70 = *(undefined8 *)(local_40 + 0x20);
      lVar13 = 0;
      cVar4 = FUN_005fa300(*param_1,&local_70,local_20);
      if (cVar4 != '\0') {
        lVar13 = *(long *)(local_20[0] + 8);
      }
      FUN_005f5a08(local_58,param_1 + 5);
      FUN_005f5a98(local_58,lVar13 + 0x58);
      iVar5 = FUN_005f58b8(local_58,local_48);
      if (iVar5 == -1) break;
      do {
        local_68 = 0;
        local_60 = 0;
        lVar13 = *(long *)(param_2 + 0x18) +
                 (ulong)*(uint *)(*(long *)(param_2 + 0x118 + (param_5 & 0xffffffff) * 0x38) +
                                 (long)iVar5 * 4) * 0x18;
        cVar4 = FUN_006b02dc(&local_74,*(undefined8 *)(lVar13 + 8),lVar13 + 0x10);
        lVar13 = 0;
        if (cVar4 != '\0') {
          FUN_005df444(local_20,local_74,lVar1);
          do {
            uVar9 = local_60;
            uVar3 = (uint)local_e;
            uVar12 = (uint)local_10;
            while( true ) {
              uVar8 = uVar3;
              if (uVar12 == 0) {
                lVar13 = local_68;
                goto LAB_005fd348;
              }
              lVar13 = (ulong)(uVar12 - 0xc9) * 0x10;
              lVar11 = *(long *)(param_1[0x10] + lVar13);
              if (lVar11 != 0) {
                uVar3 = *(uint *)(param_1[0x10] + lVar13 + 8);
                if (uVar9 <= uVar3) {
                  local_68 = lVar11;
                  uVar9 = uVar3;
                }
              }
              local_10 = (ushort)uVar8;
              local_e = 0;
              if (uVar8 == 0) break;
              uVar3 = 0;
              uVar12 = uVar8;
            }
            local_60 = uVar9;
            FUN_005f563c(local_20);
          } while( true );
        }
LAB_005fd348:
        if (*(long *)(param_1[1] + 0x20) == lVar13) {
          FUN_005fca40(param_1,iVar5,lVar13,local_40);
          if (iVar5 + 1 == local_48) goto LAB_005fd4a8;
        }
        else {
          FUN_005f6280(local_20,lVar13);
          FUN_005fca40(param_1,iVar5,lVar13,local_20[0]);
          if (iVar5 + 1 == local_48) goto LAB_005fd4a8;
        }
        uVar9 = iVar5 + 1U >> 6;
        uVar3 = local_48 - 1U >> 6;
        if (uVar3 < uVar9) goto LAB_005fd4a8;
        uVar8 = iVar5 + 1U & 0x3f;
        uVar10 = ~(0xffffffffffffffffU >> ((ulong)(0x40 - uVar8) & 0x3f));
        uVar12 = uVar9;
        if (uVar8 == 0) {
          uVar10 = 0xffffffffffffffff;
        }
        while( true ) {
          uVar6 = *(ulong *)((long)local_58[0] + (ulong)uVar12 * 8);
          uVar2 = uVar6 & uVar10;
          if (uVar9 != uVar12) {
            uVar2 = uVar6;
          }
          uVar6 = uVar2 & 0xffffffffffffffffU >> ((ulong)(0x3f - (local_48 - 1U & 0x3f)) & 0x3f);
          if (uVar3 != uVar12) {
            uVar6 = uVar2;
          }
          if (uVar6 != 0) break;
          uVar12 = uVar12 + 1;
          if (uVar3 < uVar12) goto LAB_005fd410;
        }
        uVar10 = (uVar6 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar6 & 0x5555555555555555) << 1;
        uVar10 = (uVar10 & 0xcccccccccccccccc) >> 2 | (uVar10 & 0x3333333333333333) << 2;
        uVar10 = (uVar10 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar10 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar10 = (uVar10 & 0xff00ff00ff00ff00) >> 8 | (uVar10 & 0xff00ff00ff00ff) << 8;
        uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10;
        iVar5 = (int)LZCOUNT(uVar10 >> 0x20 | uVar10 << 0x20) + uVar12 * 0x40;
      } while (iVar5 != -1);
LAB_005fd410:
      free(local_58[0]);
      if (local_38 == local_30) goto LAB_005fd4c0;
LAB_005fd424:
      local_38 = local_38 + 8;
      if (local_30 == local_38) {
        local_40 = 0;
        lVar13 = local_30;
      }
      else {
        FUN_005f612c(&local_40);
        lVar13 = local_38;
      }
    }
LAB_005fd4a8:
    free(local_58[0]);
    if (local_38 != local_30) goto LAB_005fd424;
LAB_005fd4c0:
    local_40 = 0;
    lVar13 = local_38;
  } while( true );
}

