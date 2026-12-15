// 功能：功能未能确认；函数体调用了 FUN_00a4f330、FUN_00b44b00。
// rea decompile_all
// name: FUN_00876b70
// address: 0x876b70
// body: available
// range: 0x876b70-0x876e43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00876b70(long param_1,long param_2,long param_3,char param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  byte bVar7;
  char cVar8;
  uint uVar9;
  int iVar10;
  byte *pbVar11;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  ulong uVar15;
  ulong unaff_x24;
  uint uVar16;
  undefined1 auVar17 [16];
  undefined1 *local_38;
  char local_20;
  undefined7 uStack_1f;
  undefined8 local_18;
  undefined1 local_10 [16];
  
  local_20 = **(char **)(param_1 + 0x28);
  local_18 = *(undefined8 *)(*(char **)(param_1 + 0x28) + 8);
  pbVar11 = (byte *)FUN_00a4f330(*(undefined8 *)(param_2 + 0x20));
  bVar4 = *pbVar11;
  if (local_20 == '\0') {
    bVar7 = FUN_00b44b00(&local_20);
  }
  else {
    bVar7 = (byte)(local_20 - 0xeU) < 0x4c || (byte)(local_20 - 2U) < 6;
  }
  if (bVar4 < bVar7) {
    uVar9 = FUN_0062f3e0(&local_20);
    local_10 = FUN_0062f260(&local_20);
    if (local_10[0] == '\0') {
      iVar10 = FUN_00b44b5c();
    }
    else {
      iVar10 = FUN_005c814c();
    }
    local_38 = local_10;
    uVar16 = 2;
    lVar12 = FUN_008478c0(param_1);
    uVar1 = **(undefined8 **)(param_1 + 0x20);
    uVar2 = (*(undefined8 **)(param_1 + 0x20))[1];
    if (2 < uVar9) {
      do {
        uVar5 = 0;
        if (uVar16 != 0) {
          uVar5 = uVar9 / uVar16;
        }
        if (uVar9 == uVar5 * uVar16) {
          lVar13 = 0;
          do {
            uVar3 = *(uint *)(lVar12 + lVar13 * 4);
            if (-1 < (int)uVar3) {
              uVar6 = 0;
              if (uVar16 != 0) {
                uVar6 = (uint)lVar13 / uVar16;
              }
              if (((uint)lVar13 != uVar6 * uVar16) || (uVar3 != uVar6)) goto LAB_00876c34;
            }
            lVar13 = lVar13 + 1;
          } while (uVar9 != (uint)lVar13);
          uVar3 = uVar16 * iVar10;
          uVar14 = *(undefined8 *)(param_2 + 0x30);
          if (uVar3 == 0x10) {
            uVar15 = 4;
            auVar17._8_8_ = 0;
            auVar17._0_8_ = unaff_x24;
          }
          else if (uVar3 < 0x11) {
            if (uVar3 == 1) {
              uVar15 = 2;
              auVar17._8_8_ = 0;
              auVar17._0_8_ = unaff_x24;
            }
            else {
              uVar15 = 3;
              if (uVar3 == 8) {
                auVar17._8_8_ = 0;
                auVar17._0_8_ = unaff_x24;
              }
              else {
LAB_00876ca4:
                auVar17 = FUN_00b44aa4(uVar14,uVar3);
                uVar14 = *(undefined8 *)(param_2 + 0x30);
                uVar15 = auVar17._0_8_ & 0xff;
              }
            }
          }
          else if (uVar3 == 0x40) {
            uVar15 = 6;
            auVar17._8_8_ = 0;
            auVar17._0_8_ = unaff_x24;
          }
          else if (uVar3 == 0x80) {
            uVar15 = 7;
            auVar17._8_8_ = 0;
            auVar17._0_8_ = unaff_x24;
          }
          else {
            if (uVar3 != 0x20) goto LAB_00876ca4;
            uVar15 = 5;
            auVar17._8_8_ = 0;
            auVar17._0_8_ = unaff_x24;
          }
          unaff_x24 = auVar17._0_8_ & 0xffffffffffffff00 | uVar15;
          auVar17 = FUN_00866650(uVar14,unaff_x24,auVar17._8_8_,uVar5);
          uVar15 = auVar17._0_8_;
          if ((auVar17[0] != '\0') && (*(long *)(param_3 + ((uVar15 & 0xff) + 0xe) * 8) != 0)) {
            if (param_4 == '\0') {
LAB_00876d14:
              local_10._0_8_ = *(long *)(param_1 + 0x40);
              FUN_00620e6c(local_38);
              local_10._8_4_ = *(undefined4 *)(param_1 + 0x3c);
              auVar17 = FUN_007df47c(param_2,0xa3,local_38,uVar15,auVar17._8_8_,uVar1,uVar2,0);
              auVar17 = FUN_007e0ac4(param_2,CONCAT71(uStack_1f,local_20),local_18,auVar17._0_8_,
                                     auVar17._8_8_);
              if (local_10._0_8_ == 0) {
                return auVar17;
              }
              FUN_00ef1b74(local_38);
              return auVar17;
            }
            cVar8 = FUN_007f5ac4(param_3,0xa3,uVar15,auVar17._8_8_);
            if (cVar8 != '\0') goto LAB_00876d14;
          }
        }
LAB_00876c34:
        uVar16 = uVar16 * 2;
      } while (uVar16 < uVar9);
    }
  }
  return ZEXT816(0);
}

