// 功能：功能未能确认；检查 uVar2 与掩码 0xfffffffffffffff8 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00fae164
// address: 0xfae164
// body: available
// range: 0xfae164-0xfae393 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xfae240 to 0xfec1d0 FUN_00fec1d0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fae164(long param_1,long param_2)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  char *pcVar7;
  ulong *puVar8;
  ulong *puVar9;
  undefined8 *puVar10;
  ulong *puVar11;
  undefined8 *puVar12;
  ulong *local_28;
  undefined8 local_20;
  char *local_18;
  ulong **local_10;
  undefined1 local_8;
  undefined1 local_7;
  
  puVar12 = *(undefined8 **)(param_2 + 0x40);
  puVar10 = *(undefined8 **)(param_2 + 0x38);
  if (puVar10 != puVar12) {
    do {
      puVar11 = (ulong *)*puVar10;
      uVar2 = *puVar11;
      uVar6 = uVar2 & 0xfffffffffffffff8;
      if (uVar6 == 0) {
        if ((*(byte *)((long)puVar11 + 9) & 0xc) == 8) {
          *(byte *)(puVar11 + 1) = (byte)puVar11[1] | 4;
          uVar6 = FUN_00f7ffc8(puVar11[3]);
          uVar2 = uVar6 | *puVar11 & 7;
          *puVar11 = uVar2;
          goto LAB_00fae1a4;
        }
      }
      else {
LAB_00fae1a4:
        if (((uVar6 != 0) && ((int)puVar11[4] == 0)) && ((*(byte *)((long)puVar11 + 9) & 0xc) != 8))
        {
          local_10 = (ulong **)puVar11;
          if ((uVar2 & 0xfffffffffffffff8) == 0) {
            uVar4 = *(uint *)(param_1 + 0x108);
            local_18 = (char *)0x0;
            lVar3 = *(long *)(param_1 + 0xf8);
            if (uVar4 != 0) goto LAB_00fae1e0;
LAB_00fae28c:
            uVar4 = uVar4 * 2;
LAB_00fae290:
            FUN_00971600(param_1 + 0xf8,uVar4);
            FUN_0096d070(param_1 + 0xf8,&local_18,&local_28);
            iVar5 = *(int *)(param_1 + 0x100) + 1;
            puVar11 = local_28;
          }
          else {
            local_18 = *(char **)((uVar2 & 0xfffffffffffffff8) + 0x18);
            uVar4 = *(uint *)(param_1 + 0x108);
            lVar3 = *(long *)(param_1 + 0xf8);
            if (uVar4 == 0) goto LAB_00fae28c;
LAB_00fae1e0:
            uVar6 = (ulong)(((uint)((ulong)local_18 >> 4) & 0xfffffff ^ (uint)local_18 >> 9) &
                           uVar4 - 1);
            puVar11 = (ulong *)(lVar3 + uVar6 * 0x10);
            pcVar7 = *(char **)(lVar3 + uVar6 * 0x10);
            if (local_18 == pcVar7) {
LAB_00fae204:
              local_20 = *(undefined8 *)(local_18 + 0xa0);
              local_28 = *(ulong **)(local_18 + 0x98);
              local_10 = &local_28;
              local_8 = 3;
              local_7 = 5;
              local_18 = "section already has a defining function: ";
                    /* WARNING: Subroutine does not return */
              FUN_00fec1d0(&local_18,1);
            }
            if (pcVar7 != (char *)0xfffffffffffffff8) {
              iVar5 = 1;
              puVar9 = (ulong *)0x0;
              puVar8 = puVar11;
              do {
                if ((puVar9 == (ulong *)0x0) && (pcVar7 == (char *)0xfffffffffffffff0)) {
                  puVar9 = puVar8;
                }
                uVar1 = (int)uVar6 + iVar5;
                iVar5 = iVar5 + 1;
                uVar6 = (ulong)(uVar1 & uVar4 - 1);
                puVar8 = (ulong *)(lVar3 + uVar6 * 0x10);
                pcVar7 = *(char **)(lVar3 + uVar6 * 0x10);
                if (local_18 == pcVar7) goto LAB_00fae204;
              } while (pcVar7 != (char *)0xfffffffffffffff8);
              puVar11 = puVar9;
              if (puVar9 == (ulong *)0x0) {
                puVar11 = puVar8;
              }
            }
            iVar5 = *(int *)(param_1 + 0x100) + 1;
            if (uVar4 * 3 <= (uint)(iVar5 * 4)) goto LAB_00fae28c;
            if ((uVar4 - *(int *)(param_1 + 0x104)) - iVar5 <= uVar4 >> 3) goto LAB_00fae290;
          }
          *(int *)(param_1 + 0x100) = iVar5;
          if (*puVar11 != 0xfffffffffffffff8) {
            *(int *)(param_1 + 0x104) = *(int *)(param_1 + 0x104) + -1;
          }
          *puVar11 = (ulong)local_18;
          puVar11[1] = (ulong)local_10;
        }
      }
      puVar10 = puVar10 + 1;
    } while (puVar12 != puVar10);
  }
  return;
}

