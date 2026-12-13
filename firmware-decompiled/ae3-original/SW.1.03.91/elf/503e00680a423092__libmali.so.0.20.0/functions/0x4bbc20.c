// 功能：功能未能确认；函数体调用了 FUN_004b6c40、FUN_004b8a40。
// rea decompile_all
// name: FUN_004bbc20
// address: 0x4bbc20
// body: available
// range: 0x4bbc20-0x4bbfd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004bbc20(ushort *param_1,ushort *param_2)

{
  ushort uVar1;
  uint uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  ushort local_10;
  ushort local_e;
  ushort local_c;
  undefined2 local_a;
  ushort local_8;
  ushort local_6;
  ushort local_4;
  undefined2 local_2;
  
  uVar5 = *param_1;
  uVar8 = uVar5 & 0x7fff;
  if (uVar8 < 0x7c01) {
    uVar3 = param_1[1];
    uVar2 = uVar3 & 0x7fff;
    if (uVar2 < 0x7c01) {
      uVar6 = param_1[2];
      uVar1 = uVar6 & 0x7fff;
      if (uVar1 < 0x7c01) {
        if ((uVar8 == 0x7c00 || uVar2 == 0x7c00) || (uVar1 == 0x7c00)) {
          param_2[3] = 0;
          uVar5 = *param_1;
          if ((uVar5 & 0x7fff) == 0x7c00) {
            uVar9 = FUN_004b6c40(0x3f800000,3);
            uVar6 = FUN_004b8a40(0,uVar9,3,0);
            uVar8 = FUN_004b69e0(uVar5);
            uVar5 = FUN_004b6c40(uVar8 & 0x80000000 | 0x3f800000,3);
          }
          else {
            uVar6 = 0;
            uVar8 = FUN_004b69e0(uVar5);
            uVar5 = FUN_004b6c40(uVar8 & 0x80000000,3);
          }
          *param_2 = uVar5;
          uVar5 = param_1[1];
          if ((uVar5 & 0x7fff) == 0x7c00) {
            uVar9 = FUN_004b6c40(0x3f800000,3);
            uVar6 = FUN_004b8a40(uVar6,uVar9,3,0);
            uVar8 = FUN_004b69e0(uVar5);
            uVar5 = FUN_004b6c40(uVar8 & 0x80000000 | 0x3f800000,3);
          }
          else {
            uVar8 = FUN_004b69e0(uVar5);
            uVar5 = FUN_004b6c40(uVar8 & 0x80000000,3);
          }
          param_2[1] = uVar5;
          uVar5 = param_1[2];
          if ((uVar5 & 0x7fff) == 0x7c00) {
            uVar9 = FUN_004b6c40(0x3f800000,3);
            uVar6 = FUN_004b8a40(uVar6,uVar9,3,0);
            uVar8 = FUN_004b69e0(uVar5);
            uVar5 = FUN_004b6c40(uVar8 & 0x80000000 | 0x3f800000,3);
          }
          else {
            uVar8 = FUN_004b69e0(uVar5);
            uVar5 = FUN_004b6c40(uVar8 & 0x80000000,3);
          }
          param_2[2] = uVar5;
          param_2[3] = uVar6;
          return;
        }
        uVar7 = FUN_004b6c40(0,3);
        uVar4 = ((ushort)uVar7 & 0x7fff) + 0x3ff;
        uVar8 = (uint)(short)(uVar4 | (short)uVar8 + 0x3ffU);
        if ((int)uVar8 < 0x400) {
          uVar8 = ~uVar8 >> 0x1f;
        }
        else {
          uVar8 = (uint)((uint)uVar5 == (uVar7 & 0xffff));
        }
        if (uVar8 != 0) {
          uVar8 = (uint)(short)(uVar4 | (short)uVar2 + 0x3ffU);
          if ((int)uVar8 < 0x400) {
            uVar8 = ~uVar8 >> 0x1f;
          }
          else {
            uVar8 = (uint)((uint)uVar3 == (uVar7 & 0xffff));
          }
          if (uVar8 != 0) {
            uVar8 = (uint)(short)(uVar4 | uVar1 + 0x3ff);
            if ((int)uVar8 < 0x400) {
              uVar8 = ~uVar8 >> 0x1f;
            }
            else {
              uVar8 = (uint)((uint)uVar6 == (uVar7 & 0xffff));
            }
            if (uVar8 != 0) {
              *param_2 = uVar5;
              param_2[1] = param_1[1];
              param_2[2] = param_1[2];
              uVar5 = FUN_004b6c40(0x3f800000,3);
              param_2[3] = uVar5;
              return;
            }
          }
        }
        local_a = 0;
        local_10 = uVar5;
        local_e = uVar3;
        local_c = uVar6;
        FUN_004b83a0(&local_10,&local_8);
        param_2[1] = local_6;
        param_2[2] = local_4;
        *param_2 = local_8;
        local_2 = 0;
        uVar5 = FUN_004ba4a0(&local_8,&local_8);
        param_2[3] = uVar5;
        return;
      }
      uVar6 = uVar6 | 0x200;
      goto LAB_004bbc70;
    }
    uVar5 = param_1[2];
    uVar8 = uVar3 | 0x200;
    uVar6 = (ushort)uVar8;
  }
  else {
    uVar6 = param_1[1];
    if ((uVar6 & 0x7fff) < 0x7c01) {
      uVar8 = uVar5 | 0x200;
    }
    else {
      uVar8 = uVar6 | 0x200;
      uVar2 = uVar5 | 0x200;
      if (((uVar8 ^ (-(uint)(uVar6 >> 0xf) | 0xffff8000)) & 0xffff) <
          ((uVar2 ^ (-(uint)(uVar5 >> 0xf) | 0xffff8000)) & 0xffff)) {
        uVar8 = uVar2;
      }
    }
    uVar6 = (ushort)uVar8;
    uVar5 = param_1[2];
  }
  if (0x7c00 < (uVar5 & 0x7fff)) {
    if (((uVar8 ^ (-(uVar8 >> 0xf) | 0xffff8000)) & 0xffff) <=
        (((uVar5 | 0x200) ^ (-(uint)(uVar5 >> 0xf) | 0xffff8000)) & 0xffff)) {
      uVar8 = uVar5 | 0x200;
    }
    uVar6 = (ushort)uVar8;
  }
LAB_004bbc70:
  *(ulong *)param_2 = CONCAT26(uVar6,CONCAT24(uVar6,CONCAT22(uVar6,uVar6)));
  return;
}

