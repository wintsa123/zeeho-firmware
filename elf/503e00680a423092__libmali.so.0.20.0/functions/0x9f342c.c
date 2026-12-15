// 功能：功能未能确认；可见将 param_3 写入 lVar15 偏移 8 处的操作。
// rea decompile_all
// name: FUN_009f342c
// address: 0x9f342c
// body: available
// range: 0x9f342c-0x9f37fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x9f353c to 0x9f3144 FUN_009f3144 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009f342c(long *param_1,long param_2,long param_3,ulong param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  uint uVar9;
  ulong uVar10;
  uint uVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  uint uVar17;
  
  lVar16 = *param_1;
  if (*(int *)(lVar16 + 0x50) != 0) goto LAB_009f3530;
  uVar11 = *(uint *)(lVar16 + 0x54);
  lVar12 = param_1[1] + (ulong)*(uint *)(param_1 + 2) * 0x10;
  uVar2 = *(uint *)(lVar12 + -4);
  uVar17 = (uint)param_4;
  if (uVar2 == 0) {
LAB_009f346c:
    if (uVar11 == uVar2) {
      uVar10 = (ulong)uVar11;
      uVar11 = uVar11 + 1;
      lVar12 = uVar10 * 0x10;
      *(long *)(lVar16 + lVar12) = param_2;
      *(long *)(lVar16 + lVar12 + 8) = param_3;
      *(uint *)(lVar16 + (uVar10 + 0x10) * 4) = uVar17;
    }
    else {
      uVar10 = (ulong)uVar2;
      if (((uVar17 ^ *(uint *)(lVar16 + (uVar10 + 0x10) * 4)) & 0x7fffffff) == 0) {
        if (((uint)((param_4 & 0xffffffff) >> 0x18) ^
            (uint)*(byte *)(lVar16 + (uVar10 + 0x10) * 4 + 3)) >> 7 == 0) {
          if (*(long *)(lVar16 + uVar10 * 0x10) == param_3) {
            *(long *)(lVar16 + uVar10 * 0x10) = param_2;
            goto LAB_009f36b8;
          }
        }
      }
      if (uVar11 == 4) {
        uVar9 = uVar2;
        goto LAB_009f3504;
      }
      iVar5 = uVar11 - uVar2;
      iVar1 = uVar2 + 1;
      iVar3 = iVar5 + -1;
      if (iVar5 != 0) {
        lVar15 = (ulong)(uVar2 + iVar3) * 0x10;
        lVar12 = (ulong)(uint)(iVar1 + iVar3) * 0x10;
        iVar4 = iVar5 + -2;
        *(undefined8 *)(lVar16 + lVar12) = *(undefined8 *)(lVar16 + lVar15);
        *(undefined8 *)(lVar16 + lVar12 + 8) = *(undefined8 *)(lVar16 + lVar15 + 8);
        *(undefined4 *)(lVar16 + ((ulong)(uint)(iVar1 + iVar3) + 0x10) * 4) =
             *(undefined4 *)(lVar16 + ((ulong)(uVar2 + iVar3) + 0x10) * 4);
        if (iVar3 != 0) {
          lVar15 = (ulong)(uVar2 + iVar4) * 0x10;
          lVar12 = (ulong)(uint)(iVar1 + iVar4) * 0x10;
          iVar3 = iVar5 + -3;
          *(undefined8 *)(lVar16 + lVar12) = *(undefined8 *)(lVar16 + lVar15);
          *(undefined8 *)(lVar16 + lVar12 + 8) = *(undefined8 *)(lVar16 + lVar15 + 8);
          *(undefined4 *)(lVar16 + ((ulong)(uint)(iVar1 + iVar4) + 0x10) * 4) =
               *(undefined4 *)(lVar16 + ((ulong)(uVar2 + iVar4) + 0x10) * 4);
          if (iVar4 != 0) {
            lVar15 = (ulong)(uVar2 + iVar3) * 0x10;
            lVar12 = (ulong)(uint)(iVar1 + iVar3) * 0x10;
            *(undefined8 *)(lVar16 + lVar12) = *(undefined8 *)(lVar16 + lVar15);
            *(undefined8 *)(lVar16 + lVar12 + 8) = *(undefined8 *)(lVar16 + lVar15 + 8);
            *(undefined4 *)(lVar16 + ((ulong)(uint)(iVar1 + iVar3) + 0x10) * 4) =
                 *(undefined4 *)(lVar16 + ((ulong)(uVar2 + iVar3) + 0x10) * 4);
            if (iVar3 != 0) {
              uVar13 = (ulong)(uVar2 + iVar5 + -4);
              uVar7 = (ulong)(uint)(iVar1 + iVar5 + -4);
              lVar15 = uVar13 * 0x10;
              lVar12 = uVar7 * 0x10;
              *(undefined8 *)(lVar16 + lVar12) = *(undefined8 *)(lVar16 + lVar15);
              *(undefined8 *)(lVar16 + lVar12 + 8) = *(undefined8 *)(lVar16 + lVar15 + 8);
              *(undefined4 *)(lVar16 + (uVar7 + 0x10) * 4) =
                   *(undefined4 *)(lVar16 + (uVar13 + 0x10) * 4);
            }
          }
        }
      }
      uVar11 = uVar11 + 1;
      *(long *)(lVar16 + uVar10 * 0x10) = param_2;
      *(long *)(lVar16 + uVar10 * 0x10 + 8) = param_3;
      *(uint *)(lVar16 + (uVar10 + 0x10) * 4) = uVar17;
    }
LAB_009f36b8:
    if (uVar11 < 5) {
      *(uint *)(lVar16 + 0x54) = uVar11;
      *(uint *)(param_1[1] + 8) = uVar11;
      return;
    }
    uVar9 = *(uint *)(param_1[1] + (ulong)*(uint *)(param_1 + 2) * 0x10 + -4);
  }
  else {
    uVar9 = uVar2 - 1;
    lVar15 = (ulong)uVar9 + 0x10;
    if (((uVar17 ^ *(uint *)(lVar16 + lVar15 * 4)) & 0x7fffffff) == 0) {
      if ((uVar17 >> 0x18 ^ (uint)*(byte *)(lVar16 + lVar15 * 4 + 3)) >> 7 != 0) goto LAB_009f34f8;
      lVar15 = lVar16 + (ulong)uVar9 * 0x10;
      if (*(long *)(lVar15 + 8) != param_2) goto LAB_009f34f8;
      *(uint *)(lVar12 + -4) = uVar9;
      if (uVar11 == uVar2) {
LAB_009f36b4:
        *(long *)(lVar15 + 8) = param_3;
      }
      else {
        uVar10 = (ulong)uVar2;
        if ((((uVar17 ^ *(uint *)(lVar16 + (uVar10 + 0x10) * 4)) & 0x7fffffff) != 0) ||
           ((uVar17 >> 0x18 ^ (uint)*(byte *)(lVar16 + (uVar10 + 0x10) * 4 + 3)) >> 7 != 0))
        goto LAB_009f36b4;
        if (*(long *)(lVar16 + uVar10 * 0x10) != param_3) goto LAB_009f36b4;
        uVar17 = uVar2 + 1;
        *(undefined8 *)(lVar15 + 8) = *(undefined8 *)(lVar16 + uVar10 * 0x10 + 8);
        if (uVar11 != uVar17) {
          lVar12 = (ulong)uVar17 + 0x10;
          lVar15 = (ulong)uVar17 * 0x10;
          uVar17 = uVar2 + 2;
          *(undefined8 *)(lVar16 + uVar10 * 0x10) = *(undefined8 *)(lVar16 + lVar15);
          *(undefined8 *)(lVar16 + uVar10 * 0x10 + 8) = *(undefined8 *)(lVar16 + lVar15 + 8);
          *(undefined4 *)(lVar16 + (uVar10 + 0x10) * 4) = *(undefined4 *)(lVar16 + lVar12 * 4);
          if (uVar11 != uVar17) {
            lVar8 = (ulong)uVar17 + 0x10;
            lVar14 = (ulong)uVar17 * 0x10;
            uVar17 = uVar2 + 3;
            *(undefined8 *)(lVar16 + lVar15) = *(undefined8 *)(lVar16 + lVar14);
            *(undefined8 *)(lVar16 + lVar15 + 8) = *(undefined8 *)(lVar16 + lVar14 + 8);
            *(undefined4 *)(lVar16 + lVar12 * 4) = *(undefined4 *)(lVar16 + lVar8 * 4);
            if (uVar11 != uVar17) {
              lVar12 = (ulong)uVar17 + 0x10;
              lVar15 = (ulong)uVar17 * 0x10;
              uVar2 = uVar2 + 4;
              *(undefined8 *)(lVar16 + lVar14) = *(undefined8 *)(lVar16 + lVar15);
              *(undefined8 *)(lVar16 + lVar14 + 8) = *(undefined8 *)(lVar16 + lVar15 + 8);
              *(undefined4 *)(lVar16 + lVar8 * 4) = *(undefined4 *)(lVar16 + lVar12 * 4);
              if (uVar11 != uVar2) {
                lVar8 = (ulong)uVar2 * 0x10;
                *(undefined8 *)(lVar16 + lVar15) = *(undefined8 *)(lVar16 + lVar8);
                *(undefined8 *)(lVar16 + lVar15 + 8) = *(undefined8 *)(lVar16 + lVar8 + 8);
                *(undefined4 *)(lVar16 + lVar12 * 4) =
                     *(undefined4 *)(lVar16 + ((ulong)uVar2 + 0x10) * 4);
              }
            }
          }
        }
        uVar11 = uVar11 - 1;
      }
      goto LAB_009f36b8;
    }
LAB_009f34f8:
    uVar9 = 4;
    if (uVar2 != 4) goto LAB_009f346c;
  }
LAB_009f3504:
  uVar6 = FUN_009ed8d4(lVar16,uVar9);
  FUN_00ff1da0(param_1 + 1,lVar16 + 8,*(undefined4 *)(lVar16 + 0x54),uVar6);
  param_4 = param_4 & 0xffffffff;
LAB_009f3530:
  FUN_009f3144(param_1,param_2,param_3,param_4);
  return;
}

