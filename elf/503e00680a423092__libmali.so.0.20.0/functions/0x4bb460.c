// 功能：功能未能确认；函数体调用了 FUN_004b69e0、FUN_004b6c40。
// rea decompile_all
// name: FUN_004bb460
// address: 0x4bb460
// body: available
// range: 0x4bb460-0x4bb75b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4bb5b8 to 0x4b83a0 FUN_004b83a0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004bb460(ushort *param_1,undefined8 *param_2)

{
  ushort uVar1;
  ushort uVar2;
  undefined2 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  ushort uVar7;
  uint uVar8;
  uint uVar9;
  ushort uVar10;
  
  uVar7 = *param_1;
  uVar10 = uVar7 & 0x7fff;
  uVar6 = (uint)uVar7;
  if (uVar10 < 0x7c01) {
    uVar9 = (uint)param_1[1];
    uVar1 = param_1[2];
    uVar8 = (uint)uVar1;
    uVar2 = param_1[1] & 0x7fff;
    if (uVar2 < 0x7c01) {
      if (0x7c00 < (uVar1 & 0x7fff)) {
        uVar5 = (uint)param_1[3];
        uVar6 = uVar5 & 0x7fff;
        uVar10 = uVar2;
        goto LAB_004bb4ac;
      }
      uVar7 = param_1[3];
      if ((uVar7 & 0x7fff) < 0x7c01) {
        if (uVar10 == 0x7c00) {
          uVar6 = FUN_004b69e0(uVar6);
          uVar3 = FUN_004b6c40(uVar6 & 0x80000000 | 0x3f800000,3);
          *(undefined2 *)param_2 = uVar3;
        }
        else {
          if ((uVar2 != 0x7c00 && (uVar1 & 0x7fff) != 0x7c00) && ((uVar7 & 0x7fff) != 0x7c00)) {
            FUN_004b83a0();
            return;
          }
          uVar6 = FUN_004b69e0(uVar6);
          uVar3 = FUN_004b6c40(uVar6 & 0x80000000,3);
          *(undefined2 *)param_2 = uVar3;
        }
        if ((param_1[1] & 0x7fff) == 0x7c00) {
          uVar6 = FUN_004b69e0();
          uVar3 = FUN_004b6c40(uVar6 & 0x80000000 | 0x3f800000,3);
        }
        else {
          uVar6 = FUN_004b69e0();
          uVar3 = FUN_004b6c40(uVar6 & 0x80000000,3);
        }
        *(undefined2 *)((long)param_2 + 2) = uVar3;
        if ((param_1[2] & 0x7fff) == 0x7c00) {
          uVar6 = FUN_004b69e0();
          uVar3 = FUN_004b6c40(uVar6 & 0x80000000 | 0x3f800000,3);
        }
        else {
          uVar6 = FUN_004b69e0();
          uVar3 = FUN_004b6c40(uVar6 & 0x80000000,3);
        }
        *(undefined2 *)((long)param_2 + 4) = uVar3;
        if ((param_1[3] & 0x7fff) == 0x7c00) {
          uVar6 = FUN_004b69e0();
          uVar3 = FUN_004b6c40(uVar6 & 0x80000000 | 0x3f800000,3);
          *(undefined2 *)((long)param_2 + 6) = uVar3;
          return;
        }
        uVar6 = FUN_004b69e0();
        uVar3 = FUN_004b6c40(uVar6 & 0x80000000,3);
        *(undefined2 *)((long)param_2 + 6) = uVar3;
        return;
      }
    }
    else {
      uVar7 = param_1[3];
      uVar5 = (uint)uVar7;
      uVar6 = uVar7 & 0x7fff;
      uVar10 = uVar2;
      if ((uVar1 & 0x7fff) < 0x7c01) goto LAB_004bb53c;
LAB_004bb4ac:
      uVar4 = uVar8;
      if ((0x7c00 < uVar6) &&
         (uVar4 = uVar5,
         (((uVar5 | 0x200) ^ (-(uVar5 >> 0xf) | 0xffff8000)) & 0xffff) <
         (((uVar8 | 0x200) ^ (-(uVar8 >> 0xf) | 0xffff8000)) & 0xffff))) {
        uVar4 = uVar8;
      }
      uVar7 = (ushort)uVar4;
      if (0x7c00 < uVar10) goto LAB_004bb5cc;
      if ((uVar4 & 0x7fff) < 0x7c01) goto LAB_004bb550;
    }
    uVar7 = uVar7 | 0x200;
  }
  else {
    uVar2 = param_1[1];
    uVar9 = (uint)uVar7;
    if (0x7c00 < (uVar2 & 0x7fff)) {
      if ((ushort)((uVar7 | 0x200) ^ ((short)uVar7 >> 0xf | 0x8000U)) <=
          (ushort)((uVar2 | 0x200) ^ ((short)uVar2 >> 0xf | 0x8000U))) {
        uVar6 = (uint)uVar2;
        uVar10 = uVar2 & 0x7fff;
      }
      uVar9 = uVar6;
    }
    uVar8 = (uint)param_1[2];
    uVar7 = param_1[3];
    uVar5 = (uint)uVar7;
    uVar6 = uVar5 & 0x7fff;
    if (0x7c00 < (param_1[2] & 0x7fff)) goto LAB_004bb4ac;
LAB_004bb53c:
    uVar4 = (uint)uVar7;
    if (uVar6 < 0x7c01) {
      uVar7 = (ushort)uVar9 | 0x200;
      goto LAB_004bb550;
    }
LAB_004bb5cc:
    uVar7 = (ushort)(uVar4 | 0x200);
    if ((((uVar4 | 0x200) ^ (-(uVar4 >> 0xf) | 0xffff8000)) & 0xffff) <
        (((uVar9 | 0x200) ^ (-(uVar9 >> 0xf) | 0xffff8000)) & 0xffff)) {
      uVar7 = (ushort)(uVar9 | 0x200);
    }
  }
LAB_004bb550:
  *param_2 = CONCAT26(uVar7,CONCAT24(uVar7,CONCAT22(uVar7,uVar7)));
  return;
}

