// 功能：功能未能确认；可见对 std::string::string、func_0x00d532f0 的调用。
// rea decompile_all
// name: FUN_00d4ba84
// address: 0xd4ba84
// body: available
// range: 0xd4ba84-0xd4be87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00d4ba84(long param_1,long param_2)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined8 uVar7;
  char *pcVar8;
  undefined2 *puVar9;
  undefined4 uVar10;
  int iVar11;
  long lVar12;
  uint uVar13;
  ulong uVar14;
  long lVar15;
  undefined1 auVar16 [16];
  undefined4 auStack_18 [2];
  undefined1 *puStack_10;
  char cStack_8;
  
  if (*(long *)(param_1 + 0x70) != 0) {
    uVar5 = FUN_005debd0(param_2,"block-frequency-info: ");
    auVar16 = FUN_00f0c9c8(*(undefined8 *)(param_1 + 0x70));
    uVar5 = FUN_0069f48c(uVar5,auVar16._0_8_,auVar16._8_8_);
    FUN_005debd0(uVar5,"\n");
    lVar1 = *(long *)(param_1 + 0x70) + 0x48;
    lVar15 = *(long *)(*(long *)(param_1 + 0x70) + 0x50);
    if (lVar1 != lVar15) {
      do {
        if (lVar15 == 0) {
          uVar14 = 0;
        }
        else {
          uVar14 = lVar15 - 0x18;
        }
        puVar9 = *(undefined2 **)(param_2 + 0x18);
        if ((ulong)(*(long *)(param_2 + 0x10) - (long)puVar9) < 3) {
          lVar12 = FUN_0101f278(param_2,&DAT_01213988,3);
        }
        else {
          *puVar9 = 0x2d20;
          *(undefined1 *)(puVar9 + 1) = 0x20;
          *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 3;
          lVar12 = param_2;
        }
        auVar16 = FUN_00f0c9c8(uVar14);
        if (auVar16._0_8_ == (char *)0x0) {
          puStack_10 = &DAT_0140e830;
        }
        else {
          std::string::string((string *)&puStack_10,auVar16._0_8_,auVar16._8_8_,
                              (allocator *)auStack_18);
        }
        uVar5 = FUN_0101f278(lVar12,puStack_10,*(undefined8 *)(puStack_10 + -0x18));
        FUN_005debd0(uVar5,": float = ");
        if ((undefined8 *)(puStack_10 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
          FUN_00d4b3f0(puStack_10 + -0x18,(allocator *)auStack_18);
        }
        uVar10 = 0xffffffff;
        lVar12 = *(long *)(param_1 + 0x90);
        uVar13 = (uint)uVar14;
        if (*(int *)(param_1 + 0xa0) != 0) {
          uVar2 = *(int *)(param_1 + 0xa0) - 1;
          uVar6 = (ulong)(((uint)(uVar14 >> 4) & 0xfffffff ^ uVar13 >> 9) & uVar2);
          lVar4 = uVar6 * 0x10;
          if (uVar14 == *(ulong *)(lVar12 + lVar4)) {
LAB_00d4bbe4:
            uVar10 = *(undefined4 *)(lVar12 + lVar4 + 8);
          }
          else if (*(ulong *)(lVar12 + lVar4) != 0xfffffffffffffff8) {
            iVar11 = 1;
            do {
              uVar3 = (int)uVar6 + iVar11;
              iVar11 = iVar11 + 1;
              uVar6 = (ulong)(uVar3 & uVar2);
              lVar4 = uVar6 * 0x10;
              if (uVar14 == *(ulong *)(lVar12 + lVar4)) goto LAB_00d4bbe4;
            } while (*(ulong *)(lVar12 + lVar4) != 0xfffffffffffffff8);
            uVar10 = 0xffffffff;
          }
        }
        puStack_10._0_4_ = uVar10;
        auVar16 = func_0x00d532f0(param_1,(string *)&puStack_10);
        uVar5 = FUN_00ffdb04(param_2,auVar16._0_8_,auVar16._8_8_ & 0xffffffff,0x40,5);
        uVar5 = FUN_005debd0(uVar5,", int = ");
        uVar10 = 0xffffffff;
        lVar12 = *(long *)(param_1 + 0x90);
        if (*(int *)(param_1 + 0xa0) != 0) {
          uVar2 = *(int *)(param_1 + 0xa0) - 1;
          uVar6 = (ulong)((uVar13 >> 4 ^ uVar13 >> 9) & uVar2);
          lVar4 = uVar6 * 0x10;
          if (uVar14 == *(ulong *)(lVar12 + lVar4)) {
LAB_00d4bc54:
            uVar10 = *(undefined4 *)(lVar12 + lVar4 + 8);
          }
          else if (*(ulong *)(lVar12 + lVar4) != 0xfffffffffffffff8) {
            iVar11 = 1;
            do {
              uVar3 = (int)uVar6 + iVar11;
              iVar11 = iVar11 + 1;
              uVar6 = (ulong)(uVar3 & uVar2);
              lVar4 = uVar6 * 0x10;
              if (uVar14 == *(ulong *)(lVar12 + lVar4)) goto LAB_00d4bc54;
            } while (*(ulong *)(lVar12 + lVar4) != 0xfffffffffffffff8);
            uVar10 = 0xffffffff;
          }
        }
        puStack_10 = (undefined1 *)CONCAT44(puStack_10._4_4_,uVar10);
        uVar7 = FUN_00d53074(param_1,(string *)&puStack_10);
        FUN_0101f034(uVar5,uVar7);
        auStack_18[0] = 0xffffffff;
        lVar12 = *(long *)(param_1 + 0x90);
        if (*(int *)(param_1 + 0xa0) != 0) {
          uVar2 = *(int *)(param_1 + 0xa0) - 1;
          uVar6 = (ulong)((uVar13 >> 4 ^ uVar13 >> 9) & uVar2);
          lVar4 = uVar6 * 0x10;
          if (uVar14 == *(ulong *)(lVar12 + lVar4)) {
LAB_00d4bcac:
            auStack_18[0] = *(undefined4 *)(lVar12 + lVar4 + 8);
          }
          else if (*(ulong *)(lVar12 + lVar4) != 0xfffffffffffffff8) {
            iVar11 = 1;
            do {
              uVar13 = (int)uVar6 + iVar11;
              iVar11 = iVar11 + 1;
              uVar6 = (ulong)(uVar13 & uVar2);
              lVar4 = uVar6 * 0x10;
              if (uVar14 == *(ulong *)(lVar12 + lVar4)) goto LAB_00d4bcac;
            } while (*(ulong *)(lVar12 + lVar4) != 0xfffffffffffffff8);
            auStack_18[0] = 0xffffffff;
          }
        }
        FUN_00d530a0((string *)&puStack_10,param_1,*(undefined8 *)(param_1 + 0x70),
                     (allocator *)auStack_18);
        if (cStack_8 != '\0') {
          uVar5 = FUN_005debd0(param_2,", count = ");
          FUN_0101f034(uVar5,puStack_10);
        }
        FUN_00e7dfb0((string *)&puStack_10,uVar14);
        if (cStack_8 == '\0') {
          pcVar8 = *(char **)(param_2 + 0x18);
          if (*(char **)(param_2 + 0x10) != pcVar8) goto LAB_00d4bcf0;
LAB_00d4bd68:
          FUN_0101f278(param_2,"\n",1);
        }
        else {
          uVar5 = FUN_005debd0(param_2,", irr_loop_header_weight = ");
          FUN_0101f034(uVar5,puStack_10);
          pcVar8 = *(char **)(param_2 + 0x18);
          if (*(char **)(param_2 + 0x10) == pcVar8) goto LAB_00d4bd68;
LAB_00d4bcf0:
          *pcVar8 = '\n';
          *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 1;
        }
        lVar15 = *(long *)(lVar15 + 8);
      } while (lVar1 != lVar15);
    }
    FUN_005debd0(param_2,"\n");
  }
  return param_2;
}

