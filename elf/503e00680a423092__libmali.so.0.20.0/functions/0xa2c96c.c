// 功能：功能未能确认；可见对 memcpy、builtin_strncpy 的调用。
// rea decompile_all
// name: FUN_00a2c96c
// address: 0xa2c96c
// body: available
// range: 0xa2c96c-0xa2cebb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00a2ce74) */

long FUN_00a2c96c(long param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  ulong uVar9;
  undefined2 *puVar10;
  int *piVar11;
  int iVar12;
  long lVar13;
  uint uVar14;
  ulong uVar15;
  undefined1 auVar16 [16];
  undefined4 auStack_18 [2];
  undefined4 uStack_10;
  undefined4 uStack_c;
  char cStack_8;
  
  if (*(long *)(param_1 + 0x70) != 0) {
    lVar6 = FUN_005debd0(param_2,"block-frequency-info: ");
    auVar16 = FUN_00a4f438(*(undefined8 *)(param_1 + 0x70));
    uVar9 = auVar16._8_8_;
    if ((ulong)(*(long *)(lVar6 + 0x10) - (long)*(void **)(lVar6 + 0x18)) < uVar9) {
      lVar6 = FUN_0101f278(lVar6,auVar16._0_8_,uVar9);
    }
    else if (uVar9 != 0) {
      memcpy(*(void **)(lVar6 + 0x18),auVar16._0_8_,uVar9);
      *(ulong *)(lVar6 + 0x18) = *(long *)(lVar6 + 0x18) + uVar9;
    }
    FUN_005debd0(lVar6,"\n");
    uVar9 = *(long *)(param_1 + 0x70) + 0x140;
    uVar15 = *(ulong *)(*(long *)(param_1 + 0x70) + 0x148);
    if (uVar9 != uVar15) {
      do {
        puVar10 = *(undefined2 **)(param_2 + 0x18);
        if ((ulong)(*(long *)(param_2 + 0x10) - (long)puVar10) < 3) {
          lVar6 = FUN_0101f278(param_2,&DAT_01213988,3);
        }
        else {
          *puVar10 = 0x2d20;
          *(undefined1 *)(puVar10 + 1) = 0x20;
          *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 3;
          lVar6 = param_2;
        }
        FUN_00a2c81c(&uStack_10,uVar15);
        lVar6 = FUN_0101f278(lVar6,CONCAT44(uStack_c,uStack_10),
                             *(undefined8 *)(CONCAT44(uStack_c,uStack_10) + -0x18));
        if ((ulong)(*(long *)(lVar6 + 0x10) - (long)*(char **)(lVar6 + 0x18)) < 10) {
          FUN_0101f278(lVar6,": float = ",10);
          lVar6 = CONCAT44(uStack_c,uStack_10);
        }
        else {
          builtin_strncpy(*(char **)(lVar6 + 0x18),": float = ",10);
          *(long *)(lVar6 + 0x18) = *(long *)(lVar6 + 0x18) + 10;
          lVar6 = CONCAT44(uStack_c,uStack_10);
        }
        if ((allocator *)(lVar6 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
          piVar11 = (int *)(lVar6 + -8);
          do {
            iVar12 = *piVar11;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar11,0x10);
            if (bVar4) {
              *piVar11 = iVar12 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if (iVar12 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(lVar6 + -0x18));
          }
        }
        uStack_10 = 0xffffffff;
        lVar6 = *(long *)(param_1 + 0x90);
        uVar14 = (uint)uVar15;
        if (*(int *)(param_1 + 0xa0) != 0) {
          uVar1 = *(int *)(param_1 + 0xa0) - 1;
          uVar7 = (ulong)(((uint)(uVar15 >> 4) & 0xfffffff ^ uVar14 >> 9) & uVar1);
          lVar13 = uVar7 * 0x10;
          if (uVar15 == *(ulong *)(lVar6 + lVar13)) {
LAB_00a2caf4:
            uStack_10 = *(undefined4 *)(lVar6 + lVar13 + 8);
          }
          else if (*(ulong *)(lVar6 + lVar13) != 0xfffffffffffffff8) {
            iVar12 = 1;
            do {
              uVar2 = (int)uVar7 + iVar12;
              iVar12 = iVar12 + 1;
              uVar7 = (ulong)(uVar2 & uVar1);
              lVar13 = uVar7 * 0x10;
              if (uVar15 == *(ulong *)(lVar6 + lVar13)) goto LAB_00a2caf4;
            } while (*(ulong *)(lVar6 + lVar13) != 0xfffffffffffffff8);
            uStack_10 = 0xffffffff;
          }
        }
        auVar16 = func_0x00d532f0(param_1,&uStack_10);
        lVar6 = FUN_00ffdb04(param_2,auVar16._0_8_,auVar16._8_8_ & 0xffffffff,0x40,5);
        if ((ulong)(*(long *)(lVar6 + 0x10) - (long)*(char **)(lVar6 + 0x18)) < 8) {
          lVar6 = FUN_0101f278(lVar6,", int = ",8);
        }
        else {
          builtin_strncpy(*(char **)(lVar6 + 0x18),", int = ",8);
          *(long *)(lVar6 + 0x18) = *(long *)(lVar6 + 0x18) + 8;
        }
        uStack_10 = 0xffffffff;
        lVar13 = *(long *)(param_1 + 0x90);
        if (*(int *)(param_1 + 0xa0) != 0) {
          uVar1 = *(int *)(param_1 + 0xa0) - 1;
          uVar7 = (ulong)((uVar14 >> 4 ^ uVar14 >> 9) & uVar1);
          lVar5 = uVar7 * 0x10;
          if (uVar15 == *(ulong *)(lVar13 + lVar5)) {
LAB_00a2cb88:
            uStack_10 = *(undefined4 *)(lVar13 + lVar5 + 8);
          }
          else if (*(ulong *)(lVar13 + lVar5) != 0xfffffffffffffff8) {
            iVar12 = 1;
            do {
              uVar2 = (int)uVar7 + iVar12;
              iVar12 = iVar12 + 1;
              uVar7 = (ulong)(uVar2 & uVar1);
              lVar5 = uVar7 * 0x10;
              if (uVar15 == *(ulong *)(lVar13 + lVar5)) goto LAB_00a2cb88;
            } while (*(ulong *)(lVar13 + lVar5) != 0xfffffffffffffff8);
            uStack_10 = 0xffffffff;
          }
        }
        uVar8 = FUN_00d53074(param_1,&uStack_10);
        FUN_0101f034(lVar6,uVar8);
        auStack_18[0] = 0xffffffff;
        lVar6 = *(long *)(param_1 + 0x90);
        if (*(int *)(param_1 + 0xa0) != 0) {
          uVar1 = *(int *)(param_1 + 0xa0) - 1;
          uVar7 = (ulong)((uVar14 >> 4 ^ uVar14 >> 9) & uVar1);
          lVar13 = uVar7 * 0x10;
          if (uVar15 == *(ulong *)(lVar6 + lVar13)) {
LAB_00a2cbe4:
            auStack_18[0] = *(undefined4 *)(lVar6 + lVar13 + 8);
          }
          else if (*(ulong *)(lVar6 + lVar13) != 0xfffffffffffffff8) {
            iVar12 = 1;
            do {
              uVar14 = (int)uVar7 + iVar12;
              iVar12 = iVar12 + 1;
              uVar7 = (ulong)(uVar14 & uVar1);
              lVar13 = uVar7 * 0x10;
              if (uVar15 == *(ulong *)(lVar6 + lVar13)) goto LAB_00a2cbe4;
            } while (*(ulong *)(lVar6 + lVar13) != 0xfffffffffffffff8);
            auStack_18[0] = 0xffffffff;
          }
        }
        FUN_00d530a0(&uStack_10,param_1,**(undefined8 **)(param_1 + 0x70),auStack_18);
        if (cStack_8 != '\0') {
          if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(char **)(param_2 + 0x18)) < 10) {
            lVar6 = FUN_0101f278(param_2,", count = ",10);
          }
          else {
            builtin_strncpy(*(char **)(param_2 + 0x18),", count = ",10);
            *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 10;
            lVar6 = param_2;
          }
          FUN_0101f034(lVar6,CONCAT44(uStack_c,uStack_10));
        }
        if (*(char *)(uVar15 + 0x90) != '\0') {
          uVar8 = *(undefined8 *)(uVar15 + 0x88);
          if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(char **)(param_2 + 0x18)) < 0x1b) {
            lVar6 = FUN_0101f278(param_2,", irr_loop_header_weight = ",0x1b);
          }
          else {
            builtin_strncpy(*(char **)(param_2 + 0x18),", irr_loop_header_weight = ",0x1b);
            *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 0x1b;
            lVar6 = param_2;
          }
          FUN_0101f034(lVar6,uVar8);
        }
        if (*(char **)(param_2 + 0x18) == *(char **)(param_2 + 0x10)) {
          FUN_0101f278(param_2,"\n",1);
        }
        else {
          **(char **)(param_2 + 0x18) = '\n';
          *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 1;
        }
        uVar15 = *(ulong *)(uVar15 + 8);
      } while (uVar9 != uVar15);
    }
    FUN_005debd0(param_2,"\n");
  }
  return param_2;
}

