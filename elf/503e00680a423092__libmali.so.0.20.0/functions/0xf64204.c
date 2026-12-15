// 功能：功能未能确认；可见将 0 写入 param_3 偏移 0x48 处的操作。
// rea decompile_all
// name: FUN_00f64204
// address: 0xf64204
// body: available
// range: 0xf64204-0xf644fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xf644f8 to 0xfec334 FUN_00fec334 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00f64204(undefined8 param_1,undefined8 param_2,long param_3)

{
  byte *pbVar1;
  uint uVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  byte bVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  ulong uVar11;
  ulong local_38;
  undefined **local_30;
  undefined8 local_28;
  byte *local_20;
  byte *local_18;
  undefined4 local_10;
  long local_8;
  
  uVar2 = *(uint *)(param_3 + 0x48);
  cVar4 = FUN_00f81688(*(undefined8 *)(param_3 + 0x30),&local_38,param_2);
  if (cVar4 == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_00fec334("sleb128 and uleb128 expressions must be absolute",1);
  }
  *(undefined4 *)(param_3 + 0x48) = 0;
  uVar8 = 1;
  local_18 = (byte *)0x0;
  local_30 = &PTR_LAB_013968c0;
  local_8 = param_3 + 0x40;
  local_10 = 1;
  local_20 = (byte *)0x0;
  local_28 = 0;
  FUN_0101efd8(&local_30,0,0,0);
  if (*(char *)(param_3 + 0x38) != '\0') {
    uVar5 = (uint)(byte)local_38;
    lVar10 = (long)local_38 >> 7;
    uVar9 = (byte)local_38 & 0x7f;
    if (lVar10 != 0) goto LAB_00f64404;
LAB_00f643c0:
    bVar3 = true;
    if ((uVar5 >> 6 & 1) == 0) goto LAB_00f64414;
LAB_00f643c8:
    uVar9 = uVar9 | 0x80;
    if (local_20 <= local_18) goto LAB_00f64430;
    do {
      *local_18 = (byte)uVar9;
      local_18 = local_18 + 1;
      uVar9 = uVar8;
      while( true ) {
        uVar8 = uVar9 + 1;
        if (!bVar3) {
          if (uVar9 < uVar2) {
            bVar6 = 0xff;
            if (-1 < lVar10) {
              bVar6 = 0x80;
            }
            bVar7 = 0x7f;
            if (-1 < lVar10) {
              bVar7 = 0;
            }
            if (uVar9 < uVar2 - 1) {
              while( true ) {
                if (local_18 < local_20) {
                  *local_18 = bVar6;
                  local_18 = local_18 + 1;
                }
                else {
                  FUN_0101f140(&local_30,bVar6);
                }
                if (uVar8 == uVar2 - 1) break;
                uVar8 = uVar8 + 1;
              }
            }
            if (local_18 < local_20) {
              *local_18 = bVar7;
              local_18 = local_18 + 1;
            }
            else {
              FUN_0101f140(&local_30,bVar7);
            }
          }
          goto LAB_00f64348;
        }
        uVar9 = (uint)lVar10;
        uVar5 = uVar9 & 0xff;
        lVar10 = lVar10 >> 7;
        uVar9 = uVar9 & 0x7f;
        if (lVar10 == 0) goto LAB_00f643c0;
LAB_00f64404:
        bVar3 = true;
        if ((lVar10 != -1) || ((uVar5 >> 6 & 1) == 0)) goto LAB_00f643c8;
LAB_00f64414:
        bVar3 = false;
        if (uVar8 < uVar2) goto LAB_00f643c8;
        if (local_18 < local_20) break;
LAB_00f64430:
        FUN_0101f140(&local_30);
        uVar9 = uVar8;
      }
    } while( true );
  }
  uVar8 = 0;
  uVar11 = local_38;
  do {
    while( true ) {
      bVar6 = (byte)uVar11 & 0x7f;
      uVar11 = uVar11 >> 7;
      bVar3 = uVar11 != 0;
      uVar8 = uVar8 + 1;
      if ((!bVar3) && (uVar2 <= uVar8)) break;
      bVar6 = bVar6 | 0x80;
      if (local_20 <= local_18) goto LAB_00f6439c;
LAB_00f642c0:
      pbVar1 = local_18 + 1;
      *local_18 = bVar6;
      local_18 = pbVar1;
      if (!bVar3) goto LAB_00f642d0;
    }
    if (local_18 < local_20) goto LAB_00f642c0;
LAB_00f6439c:
    FUN_0101f140(&local_30);
  } while (bVar3);
LAB_00f642d0:
  if (uVar8 < uVar2) {
    uVar9 = uVar2 - 1;
    if (uVar8 < uVar9) {
      do {
        while (local_20 <= local_18) {
          uVar8 = uVar8 + 1;
          FUN_0101f140(&local_30,0xffffff80);
          if (uVar9 == uVar8) goto LAB_00f6432c;
        }
        pbVar1 = local_18 + 1;
        uVar8 = uVar8 + 1;
        *local_18 = 0x80;
        local_18 = pbVar1;
      } while (uVar9 != uVar8);
    }
LAB_00f6432c:
    if (local_18 < local_20) {
      *local_18 = 0;
      local_18 = local_18 + 1;
    }
    else {
      FUN_0101f140(&local_30,0);
    }
  }
LAB_00f64348:
  uVar8 = *(uint *)(param_3 + 0x48);
  local_30 = (undefined **)&DAT_013b0710;
  FUN_0101eec8(&local_30);
  return uVar2 != uVar8;
}

