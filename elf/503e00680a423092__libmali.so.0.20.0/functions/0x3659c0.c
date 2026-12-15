// 功能：功能未能确认；检查 param_2 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_003659c0
// address: 0x3659c0
// body: available
// range: 0x3659c0-0x365f3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003659c0(undefined8 param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  long local_8;
  
  uVar1 = param_2 & 0x8000;
  uVar2 = param_2 & 0x100;
  uVar3 = param_2 & 0x200;
  uVar4 = param_2 & 0x400;
  uVar5 = param_2 & 0x1800;
  uVar6 = param_2 & 0x2000;
  uVar7 = param_2 & 0x4000;
  uVar8 = param_2 & 0x80000;
  uVar9 = param_2 & 0x100000;
  uVar10 = param_2 & 0x200000;
  uVar11 = param_2 & 0x10000;
  uVar12 = param_2 & 0x400000;
  uVar13 = param_2 & 4;
  uVar14 = param_2 & 2;
  uVar15 = param_2 & 8;
  uVar16 = param_2 & 0x10;
  uVar17 = param_2 & 0x20;
  uVar18 = param_2 & 0x40;
  uVar19 = param_2 & 0x80;
  iVar22 = 1;
  iVar21 = 0;
  local_8 = 0;
  do {
    if (iVar21 == 1) {
      iVar20 = FUN_00376f80(param_1,local_8);
      if (iVar20 == 2) {
        return;
      }
      if ((param_2 & 1) == 0) {
        if (uVar1 != 0) goto LAB_00365ac0;
LAB_00365dcc:
        if (uVar13 == 0) goto LAB_00365c44;
        if (iVar21 == 0) goto LAB_00365df4;
      }
      else {
LAB_00365aa4:
        FUN_003770a0(param_1,"\tThe data type does not match.\n",0x1f);
        if (uVar1 == 0) goto LAB_00365dcc;
LAB_00365ac0:
        FUN_003770a0(param_1,"\tThe symbol name does not match.\n",0x21);
        if (uVar13 == 0) goto LAB_00365c44;
      }
      FUN_003770a0(param_1,"\tArrays do not match.\n",0x16);
      if (uVar14 == 0) {
LAB_00365af0:
        if (uVar15 == 0) goto LAB_00365c64;
        if (iVar21 == 0) goto LAB_00365e14;
LAB_00365af8:
        FUN_003770a0(param_1,"\tThe array stride does not match.\n",0x22);
        if (uVar16 != 0) goto LAB_00365c6c;
LAB_00365b10:
        if (uVar17 != 0) {
          if (iVar21 == 0) goto LAB_00365e34;
          goto LAB_00365b18;
        }
LAB_00365c84:
        if (uVar18 == 0) goto LAB_00365b30;
        if (iVar21 == 0) goto LAB_00365e44;
LAB_00365c8c:
        FUN_003770a0(param_1,"\tMatrix columns do not match.\n",0x1e);
        if (uVar19 == 0) goto LAB_00365ca4;
      }
      else {
LAB_00365c4c:
        FUN_003770a0(param_1,"\tThe array size does not match.\n",0x20);
        if (uVar15 != 0) goto LAB_00365af8;
LAB_00365c64:
        if (uVar16 == 0) goto LAB_00365b10;
        if (iVar21 == 0) goto LAB_00365e24;
LAB_00365c6c:
        FUN_003770a0(param_1,"\tThe table members count does not match.\n",0x29);
        if (uVar17 == 0) goto LAB_00365c84;
LAB_00365b18:
        FUN_003770a0(param_1,"\tThe matrix element type does not match.\n",0x29);
        if (uVar18 != 0) goto LAB_00365c8c;
LAB_00365b30:
        if (uVar19 == 0) goto LAB_00365ca4;
        if (iVar21 == 0) goto LAB_00365e54;
      }
      FUN_003770a0(param_1,"\tMatrix rows do not match.\n",0x1b);
      if (uVar2 == 0) goto LAB_00365b54;
LAB_00365cb0:
      FUN_003770a0(param_1,"\tThe matrix stride does not match.\n",0x23);
      if (uVar3 == 0) goto LAB_00365ccc;
LAB_00365b60:
      FUN_003770a0(param_1,"\tThe matrix memory layout does not match.\n",0x2a);
      if (uVar4 == 0) goto LAB_00365b7c;
LAB_00365cd8:
      FUN_003770a0(param_1,"\tThe vector size does not match.\n",0x21);
      if (uVar5 == 0) goto LAB_00365cf4;
LAB_00365b88:
      FUN_003770a0(param_1,"\tThe qualifier does not match.\n",0x1f);
      if (uVar6 == 0) {
LAB_00365ba4:
        if (uVar7 == 0) goto LAB_00365d1c;
        if (iVar21 == 0) goto LAB_00365ecc;
LAB_00365bb0:
        FUN_003770a0(param_1,"\tThe sampler type does not match.\n",0x22);
        if (uVar8 == 0) goto LAB_00365bcc;
      }
      else {
LAB_00365d00:
        FUN_003770a0(param_1,"\tThe precision does not match.\n",0x1f);
        if (uVar7 != 0) goto LAB_00365bb0;
LAB_00365d1c:
        if (uVar8 == 0) goto LAB_00365bcc;
        if (iVar21 == 0) goto LAB_00365ee0;
      }
      FUN_003770a0(param_1,"\tThe binding does not match.\n",0x1d);
      if (uVar9 == 0) goto LAB_00365d44;
LAB_00365bd8:
      FUN_003770a0(param_1,"\tThe location does not match.\n",0x1e);
      if (uVar10 == 0) {
LAB_00365bf4:
        if (uVar11 == 0) goto LAB_00365d68;
        if (iVar21 == 0) goto LAB_00365f1c;
LAB_00365c00:
        FUN_003770a0(param_1,"\tUnknown data type.\n",0x14);
        if (uVar12 == 0) goto joined_r0x00365d88;
      }
      else {
LAB_00365d50:
        FUN_003770a0(param_1,"\tThe layout qualifier does not match.\n",0x26);
        if (uVar11 != 0) goto LAB_00365c00;
LAB_00365d68:
        if (uVar12 == 0) goto joined_r0x00365d88;
        if (iVar21 == 0) goto LAB_00365f30;
      }
      FUN_003770a0(param_1,"\tBlock\'s instance name does not match.\n",0x27);
joined_r0x00365d88:
      if (iVar22 == 2) {
        return;
      }
    }
    else {
      if ((param_2 & 1) == 0) {
        if (uVar1 == 0) goto LAB_00365dcc;
        if (iVar21 != 0) goto LAB_00365ac0;
LAB_00365de4:
        local_8 = local_8 + 0x21;
        if (uVar13 == 0) goto LAB_00365c44;
LAB_00365df4:
        local_8 = local_8 + 0x16;
        if (uVar14 == 0) goto LAB_00365af0;
      }
      else {
        if (iVar21 != 0) goto LAB_00365aa4;
        local_8 = local_8 + 0x1f;
        if (uVar1 != 0) goto LAB_00365de4;
        if (uVar13 != 0) goto LAB_00365df4;
LAB_00365c44:
        if (uVar14 == 0) goto LAB_00365af0;
        if (iVar21 != 0) goto LAB_00365c4c;
      }
      local_8 = local_8 + 0x20;
      if (uVar15 == 0) goto LAB_00365c64;
LAB_00365e14:
      local_8 = local_8 + 0x22;
      if (uVar16 == 0) goto LAB_00365b10;
LAB_00365e24:
      local_8 = local_8 + 0x29;
      if (uVar17 == 0) goto LAB_00365c84;
LAB_00365e34:
      local_8 = local_8 + 0x29;
      if (uVar18 == 0) goto LAB_00365b30;
LAB_00365e44:
      local_8 = local_8 + 0x1e;
      if (uVar19 == 0) {
LAB_00365ca4:
        if (uVar2 == 0) goto LAB_00365b54;
        if (iVar21 != 0) goto LAB_00365cb0;
LAB_00365e68:
        local_8 = local_8 + 0x23;
        if (uVar3 != 0) goto LAB_00365e7c;
LAB_00365ccc:
        if (uVar4 != 0) {
          if (iVar21 != 0) goto LAB_00365cd8;
          goto LAB_00365e90;
        }
LAB_00365b7c:
        if (uVar5 == 0) goto LAB_00365cf4;
        if (iVar21 != 0) goto LAB_00365b88;
LAB_00365ea4:
        local_8 = local_8 + 0x1f;
        if (uVar6 == 0) goto LAB_00365ba4;
      }
      else {
LAB_00365e54:
        local_8 = local_8 + 0x1b;
        if (uVar2 != 0) goto LAB_00365e68;
LAB_00365b54:
        if (uVar3 == 0) goto LAB_00365ccc;
        if (iVar21 != 0) goto LAB_00365b60;
LAB_00365e7c:
        local_8 = local_8 + 0x2a;
        if (uVar4 == 0) goto LAB_00365b7c;
LAB_00365e90:
        local_8 = local_8 + 0x21;
        if (uVar5 != 0) goto LAB_00365ea4;
LAB_00365cf4:
        if (uVar6 == 0) goto LAB_00365ba4;
        if (iVar21 != 0) goto LAB_00365d00;
      }
      local_8 = local_8 + 0x1f;
      if (uVar7 == 0) goto LAB_00365d1c;
LAB_00365ecc:
      local_8 = local_8 + 0x22;
      if (uVar8 == 0) {
LAB_00365bcc:
        if (uVar9 == 0) goto LAB_00365d44;
        if (iVar21 != 0) goto LAB_00365bd8;
LAB_00365ef4:
        local_8 = local_8 + 0x1e;
        if (uVar10 == 0) goto LAB_00365bf4;
      }
      else {
LAB_00365ee0:
        local_8 = local_8 + 0x1d;
        if (uVar9 != 0) goto LAB_00365ef4;
LAB_00365d44:
        if (uVar10 == 0) goto LAB_00365bf4;
        if (iVar21 != 0) goto LAB_00365d50;
      }
      local_8 = local_8 + 0x26;
      if (uVar11 == 0) goto LAB_00365d68;
LAB_00365f1c:
      local_8 = local_8 + 0x14;
      if (uVar12 == 0) goto joined_r0x00365d88;
LAB_00365f30:
      local_8 = local_8 + 0x27;
    }
    iVar21 = iVar21 + 1;
    iVar22 = iVar22 + 1;
  } while( true );
}

