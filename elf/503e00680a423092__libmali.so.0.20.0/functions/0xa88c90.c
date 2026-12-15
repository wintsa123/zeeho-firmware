// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00a88c90
// address: 0xa88c90
// body: available
// range: 0xa88c90-0xa89327 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a88c90(long *param_1,long *param_2,char param_3)

{
  long lVar1;
  ulong *puVar2;
  ushort uVar3;
  char cVar4;
  char cVar5;
  char *__dest;
  ulong uVar6;
  ulong uVar7;
  code *pcVar8;
  undefined4 *puVar9;
  long lVar10;
  long *plVar11;
  ulong *puVar12;
  long lVar13;
  ulong *puVar14;
  int iVar15;
  ulong *puVar16;
  undefined1 auVar17 [16];
  ulong *local_1b8;
  ulong *local_1b0;
  ulong *local_1a8;
  ulong *local_1a0;
  ulong local_198;
  ulong *local_190;
  uint local_188;
  uint local_184;
  ulong local_180 [48];
  
  lVar1 = *param_1 + 0x140;
  lVar10 = *(long *)(*param_1 + 0x148);
  if (lVar10 != lVar1) {
    do {
      plVar11 = (long *)0x0;
      (**(code **)(*param_2 + 0x50))(param_2,lVar10);
      local_188 = 0;
      local_190 = local_180;
      local_184 = 0x10;
      cVar4 = (**(code **)(*param_2 + 0x48))(param_2);
      lVar13 = *(long *)(lVar10 + 0x38);
      pcVar8 = *(code **)(**(long **)(lVar13 + 0x10) + 0x28);
      if (pcVar8 != (code *)&LAB_005bb2fc) {
        plVar11 = (long *)(*pcVar8)();
      }
      puVar12 = (ulong *)(lVar10 + 0x18);
      local_1b8 = puVar12;
      if (puVar12 != *(ulong **)(lVar10 + 0x20)) {
        do {
          if (puVar12 == local_1b8) {
            local_1b0 = local_1b8;
            FUN_005e1edc(&local_1b0);
            puVar14 = local_1b0;
            if (((*(ushort *)((long)local_1b0 + 0x36) & 0xc) != 0) &&
               ((*(ushort *)((long)local_1b0 + 0x36) & 4) == 0)) {
              cVar5 = FUN_00a59d64(local_1b0,0x20,1);
              if (cVar5 == '\0') goto LAB_00a89188;
              goto LAB_00a88d90;
            }
            if ((*(ulong *)(local_1b0[3] + 8) >> 5 & 1) != 0) goto LAB_00a88d90;
LAB_00a89188:
            cVar5 = (**(code **)(*plVar11 + 0x2c0))(plVar11,puVar14,lVar10,lVar13);
            if (cVar5 != '\0') goto LAB_00a88d90;
            if (*(ulong **)(lVar10 + 0x20) == local_1b8) goto LAB_00a891bc;
LAB_00a88da8:
            iVar15 = 0;
            puVar14 = local_1b8;
            do {
              puVar16 = (ulong *)(*puVar14 & 0xfffffffffffffff8);
              if ((puVar16 == (ulong *)0x0) || (((uint)*puVar16 >> 2 & 1) == 0)) {
                uVar3 = *(ushort *)((long)puVar16 + 0x36);
                while ((uVar3 >> 2 & 1) != 0) {
                  puVar16 = (ulong *)(*puVar16 & 0xfffffffffffffff8);
                  uVar3 = *(ushort *)((long)puVar16 + 0x36);
                }
                if ((uVar3 & 0xc) != 0) goto LAB_00a88de0;
LAB_00a8902c:
                if ((*(ulong *)(puVar16[3] + 8) >> 5 & 1) != 0) break;
              }
              else {
                if (((*(ushort *)((long)puVar16 + 0x36) & 0xc) == 0) ||
                   ((*(ushort *)((long)puVar16 + 0x36) & 4) != 0)) goto LAB_00a8902c;
LAB_00a88de0:
                cVar5 = FUN_00a59d64(puVar16,0x20,1);
                if (cVar5 != '\0') break;
              }
              cVar5 = (**(code **)(*plVar11 + 0x2c0))(plVar11,puVar16,lVar10,lVar13);
              if (cVar5 != '\0') break;
              if (1 < (ushort)(*(short *)puVar16[3] - 0xcU)) {
                iVar15 = iVar15 + 1;
              }
              puVar14 = (ulong *)(*puVar14 & 0xfffffffffffffff8);
              if ((puVar14 == (ulong *)0x0) || (((uint)*puVar14 >> 2 & 1) == 0)) {
                while ((*(ushort *)((long)puVar14 + 0x36) >> 2 & 1) != 0) {
                  puVar14 = (ulong *)(*puVar14 & 0xfffffffffffffff8);
                }
              }
            } while (*(ulong **)(lVar10 + 0x20) != puVar14);
          }
          else {
LAB_00a88d90:
            FUN_005e1edc(&local_1b8);
            if (*(ulong **)(lVar10 + 0x20) != local_1b8) goto LAB_00a88da8;
LAB_00a891bc:
            iVar15 = 0;
            puVar14 = local_1b8;
          }
          local_198 = CONCAT44(local_198._4_4_,iVar15);
          local_1a8 = puVar14;
          local_1a0 = local_1b8;
          if (local_184 <= local_188) {
            FUN_00ffe354(&local_190,local_180,0,0x18);
          }
          puVar16 = local_190 + (ulong)local_188 * 3;
          *puVar16 = (ulong)local_1a8;
          puVar16[1] = (ulong)local_1a0;
          puVar16[2] = local_198;
          local_188 = local_188 + 1;
          local_1b8 = puVar14;
        } while (*(ulong **)(lVar10 + 0x20) != puVar14);
      }
      puVar12 = local_190;
      if ((cVar4 == '\0') || (local_190 == local_190 + (ulong)local_188 * 3)) {
LAB_00a88e6c:
        if ((ulong)local_188 * 0x18 != 0) goto LAB_00a88e78;
      }
      else {
        puVar16 = local_190 + (ulong)local_188 * 3 + -3;
        puVar14 = local_190;
        if (local_190 < puVar16) {
          do {
            uVar6 = puVar16[1];
            local_1a8 = (ulong *)*puVar14;
            local_1a0 = (ulong *)puVar14[1];
            *puVar14 = *puVar16;
            puVar14[1] = uVar6;
            local_198 = puVar14[2];
            puVar2 = puVar14 + 3;
            *(int *)(puVar14 + 2) = (int)puVar16[2];
            *(int *)(puVar16 + 2) = (int)local_198;
            *puVar16 = (ulong)local_1a8;
            puVar16[1] = (ulong)local_1a0;
            puVar16 = puVar16 + -3;
            puVar14 = puVar2;
          } while (puVar2 < puVar16);
          goto LAB_00a88e6c;
        }
LAB_00a88e78:
        do {
          puVar14 = (ulong *)*puVar12;
          puVar16 = (ulong *)puVar12[1];
          (**(code **)(*param_2 + 0x60))(param_2,lVar10,puVar14,puVar16,(int)puVar12[2]);
          if (puVar14 != puVar16) {
            puVar16 = (ulong *)(*puVar16 & 0xfffffffffffffff8);
            if ((puVar16 == (ulong *)0x0) || (((uint)*puVar16 >> 2 & 1) == 0)) {
              while ((*(ushort *)((long)puVar16 + 0x36) >> 2 & 1) != 0) {
                puVar16 = (ulong *)(*puVar16 & 0xfffffffffffffff8);
              }
            }
            if (puVar14 != puVar16) {
              if (DAT_013eb828 != '\0') {
                lVar13 = FUN_010210a8();
                auVar17 = FUN_00a4f438(*param_1);
                uVar6 = auVar17._8_8_;
                if ((ulong)(*(long *)(lVar13 + 0x10) - (long)*(void **)(lVar13 + 0x18)) < uVar6) {
                  FUN_0101f278(lVar13,auVar17._0_8_,uVar6);
                }
                else if (uVar6 != 0) {
                  memcpy(*(void **)(lVar13 + 0x18),auVar17._0_8_,uVar6);
                  *(ulong *)(lVar13 + 0x18) = *(long *)(lVar13 + 0x18) + uVar6;
                }
                lVar13 = FUN_010210a8();
                puVar9 = *(undefined4 **)(lVar13 + 0x18);
                if ((ulong)(*(long *)(lVar13 + 0x10) - (long)puVar9) < 6) {
                  lVar13 = FUN_0101f278(lVar13,&DAT_01296680,6);
                }
                else {
                  *puVar9 = 0x6262253a;
                  *(undefined4 *)((long)puVar9 + 2) = 0x202e6262;
                  *(long *)(lVar13 + 0x18) = *(long *)(lVar13 + 0x18) + 6;
                }
                FUN_0101f054(lVar13,(long)*(int *)(lVar10 + 0x30));
                lVar13 = FUN_010210a8();
                if (*(char **)(lVar13 + 0x10) == *(char **)(lVar13 + 0x18)) {
                  lVar13 = FUN_0101f278(lVar13," ",1);
                }
                else {
                  **(char **)(lVar13 + 0x18) = ' ';
                  *(long *)(lVar13 + 0x18) = *(long *)(lVar13 + 0x18) + 1;
                }
                auVar17 = FUN_00a247a4(lVar10);
                uVar6 = auVar17._8_8_;
                __dest = *(char **)(lVar13 + 0x18);
                uVar7 = *(long *)(lVar13 + 0x10) - (long)__dest;
                if (uVar7 < uVar6) {
                  lVar13 = FUN_0101f278(lVar13,auVar17._0_8_,uVar6);
                  __dest = *(char **)(lVar13 + 0x18);
                  uVar7 = *(long *)(lVar13 + 0x10) - (long)__dest;
                }
                else if (uVar6 != 0) {
                  memcpy(__dest,auVar17._0_8_,uVar6);
                  __dest = (char *)(*(long *)(lVar13 + 0x18) + uVar6);
                  *(char **)(lVar13 + 0x18) = __dest;
                  uVar7 = *(long *)(lVar13 + 0x10) - (long)__dest;
                }
                if (uVar7 < 2) {
                  FUN_0101f278(lVar13," \n",2);
                }
                else {
                  __dest[0] = ' ';
                  __dest[1] = '\n';
                  *(long *)(lVar13 + 0x18) = *(long *)(lVar13 + 0x18) + 2;
                }
              }
              (**(code **)(*param_2 + 0x70))(param_2);
            }
          }
          puVar12 = puVar12 + 3;
          (**(code **)(*param_2 + 0x68))(param_2);
        } while (puVar12 != local_190 + (ulong)local_188 * 3);
      }
      (**(code **)(*param_2 + 0x58))(param_2);
      if (param_3 != '\0') {
        FUN_00ae4ee0(param_2,lVar10);
      }
      if (local_190 != local_180) {
        free(local_190);
      }
      lVar10 = *(long *)(lVar10 + 8);
    } while (lVar1 != lVar10);
  }
  if (*(code **)(*param_2 + 0x78) != (code *)&LAB_005da70c) {
    (**(code **)(*param_2 + 0x78))(param_2);
  }
  return;
}

