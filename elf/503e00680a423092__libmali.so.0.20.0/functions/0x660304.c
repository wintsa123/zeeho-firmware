// 功能：功能未能确认；检查 *puVar14 与掩码 0x81000000 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00660304
// address: 0x660304
// body: available
// range: 0x660304-0x6607af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00660304(long param_1,long param_2,undefined8 param_3,long *param_4)

{
  uint uVar1;
  byte bVar2;
  short sVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  long *plVar7;
  long lVar8;
  uint *puVar9;
  uint *puVar10;
  long lVar11;
  long *plVar12;
  undefined8 uVar13;
  uint *puVar14;
  long *local_1a0;
  uint local_198;
  uint local_194;
  long alStack_190 [8];
  uint *local_150;
  uint local_148;
  undefined4 local_144;
  uint auStack_140 [80];
  
  local_1a0 = alStack_190;
  local_150 = auStack_140;
  uVar6 = *(uint *)(*(long *)(param_2 + 0x28) + 4);
  local_198 = 0;
  local_194 = 8;
  local_148 = 0;
  local_144 = 8;
  sVar3 = **(short **)(param_2 + 0x18);
  if (sVar3 == 8) {
    cVar4 = FUN_0065fdd0();
    if (cVar4 != '\0') {
      sVar3 = **(short **)(param_2 + 0x18);
      goto LAB_00660374;
    }
  }
  else {
LAB_00660374:
    if ((sVar3 != 0xe) || (cVar4 = FUN_0065fb84(param_1,param_2,param_3,&local_150), cVar4 != '\0'))
    {
      if ((int)uVar6 < 0) {
        puVar14 = *(uint **)(*(long *)(*(long *)(param_1 + 0x70) + 0x18) +
                             ((ulong)uVar6 & 0x7fffffff) * 0x10 + 8);
      }
      else {
        puVar14 = *(uint **)(*(long *)(*(long *)(param_1 + 0x70) + 0xf8) + (ulong)uVar6 * 8);
      }
      if (puVar14 == (uint *)0x0) {
LAB_006607a8:
        puVar14 = (uint *)0x0;
      }
      else if ((*puVar14 & 0x81000000) != 0) {
        puVar14 = *(uint **)(puVar14 + 6);
        if (puVar14 == (uint *)0x0) goto LAB_006607a8;
        bVar2 = *(byte *)((long)puVar14 + 3);
        while (((bVar2 & 0x81) != 0 && (puVar14 = *(uint **)(puVar14 + 6), puVar14 != (uint *)0x0)))
        {
          bVar2 = *(byte *)((long)puVar14 + 3);
        }
      }
      while (puVar14 != (uint *)0x0) {
        plVar7 = *(long **)(param_1 + 0x78);
        lVar8 = plVar7[0x1d];
        uVar6 = *(uint *)(lVar8 + ((ulong)(*puVar14 >> 8) & 0xfff) * 4);
        lVar11 = ((long)((ulong)local_148 * 0x28) >> 3) * -0x3333333333333333 >> 2;
        puVar10 = local_150;
        if (lVar11 != 0) {
          uVar1 = local_150[8];
          if ((uVar6 & *(uint *)(lVar8 + (ulong)uVar1 * 4)) == 0) {
            uVar1 = local_150[0x12];
            puVar9 = local_150;
            if ((uVar6 & *(uint *)(lVar8 + (ulong)uVar1 * 4)) == 0) {
              while( true ) {
                uVar1 = puVar9[0x1c];
                puVar10 = puVar9 + 0x28;
                if ((uVar6 & *(uint *)(lVar8 + (ulong)uVar1 * 4)) != 0) break;
                uVar1 = puVar9[0x26];
                if ((uVar6 & *(uint *)(lVar8 + (ulong)uVar1 * 4)) != 0) {
                  puVar10 = puVar9 + 0x1e;
                  goto joined_r0x006605ac;
                }
                lVar11 = lVar11 + -1;
                if (lVar11 == 0) goto LAB_00660638;
                uVar1 = puVar9[0x30];
                if ((uVar6 & *(uint *)(lVar8 + (ulong)uVar1 * 4)) != 0) goto joined_r0x006605ac;
                uVar1 = puVar9[0x3a];
                if ((uVar6 & *(uint *)(lVar8 + (ulong)uVar1 * 4)) != 0) {
                  puVar10 = puVar9 + 0x32;
                  goto joined_r0x006605ac;
                }
                puVar9 = puVar10;
              }
              puVar10 = puVar9 + 0x14;
            }
            else {
              puVar10 = local_150 + 10;
            }
          }
          goto joined_r0x006605ac;
        }
LAB_00660638:
        puVar9 = local_150 + (ulong)local_148 * 10;
        lVar11 = ((long)puVar9 - (long)puVar10 >> 3) * -0x3333333333333333;
        if (lVar11 == 2) {
LAB_0066067c:
          uVar1 = puVar10[8];
          if ((uVar6 & *(uint *)(lVar8 + (ulong)uVar1 * 4)) == 0) {
            puVar10 = puVar10 + 10;
LAB_00660690:
            uVar1 = puVar10[8];
            if ((uVar6 & *(uint *)(lVar8 + (ulong)uVar1 * 4)) == 0) {
              uVar1 = puVar9[8];
              puVar10 = puVar9;
            }
          }
        }
        else if (lVar11 == 3) {
          uVar1 = puVar10[8];
          if ((uVar6 & *(uint *)(lVar8 + (ulong)uVar1 * 4)) == 0) {
            puVar10 = puVar10 + 10;
            goto LAB_0066067c;
          }
        }
        else {
          if (lVar11 == 1) goto LAB_00660690;
          uVar1 = puVar9[8];
          puVar10 = puVar9;
        }
joined_r0x006605ac:
        if (uVar1 != 0) {
          uVar6 = (**(code **)(*plVar7 + 0x90))(plVar7,uVar1,uVar6);
        }
        if ((*puVar10 >> 8 & 0xfff) != 0) {
          uVar6 = uVar6 & *(uint *)(*(long *)(*(long *)(param_1 + 0x78) + 0xe8) +
                                   (ulong)(*puVar10 >> 8 & 0xfff) * 4);
        }
        uVar1 = puVar10[1];
        if (uVar6 == *(uint *)((*(ulong *)(*(long *)(*(long *)(param_1 + 0x70) + 0x18) +
                                          ((ulong)uVar1 & 0x7fffffff) * 0x10) & 0xfffffffffffffff8)
                              + 0x18)) {
          uVar6 = *(uint *)(param_4 + 1);
          if (*(uint *)((long)param_4 + 0xc) <= uVar6) {
            FUN_006601e4(param_4,0);
            uVar6 = *(uint *)(param_4 + 1);
          }
          lVar11 = *param_4 + (ulong)uVar6 * 0x10;
          if (lVar11 != 0) {
            *(undefined4 *)(*param_4 + (ulong)uVar6 * 0x10) = 0;
            *(uint *)(lVar11 + 4) = uVar1;
            *(uint **)(lVar11 + 8) = puVar14;
            uVar6 = *(uint *)(param_4 + 1);
          }
        }
        else {
          iVar5 = FUN_0065f2b8(param_1);
          if (iVar5 == 0) goto LAB_006606d8;
          uVar6 = *(uint *)(param_4 + 1);
          uVar1 = puVar10[1];
          if (*(uint *)((long)param_4 + 0xc) <= uVar6) {
            FUN_006601e4(param_4,0);
            uVar6 = *(uint *)(param_4 + 1);
          }
          lVar11 = *param_4 + (ulong)uVar6 * 0x10;
          if (lVar11 != 0) {
            *(int *)(*param_4 + (ulong)uVar6 * 0x10) = iVar5;
            *(uint *)(lVar11 + 4) = uVar1;
            *(uint **)(lVar11 + 8) = puVar14;
            uVar6 = *(uint *)(param_4 + 1);
          }
        }
        *(uint *)(param_4 + 1) = uVar6 + 1;
        if (((*(byte *)((long)puVar10 + 3) & 1 ^ 1) & *(byte *)((long)puVar10 + 3) >> 2 & 1) != 0) {
          if (local_194 <= local_198) {
            FUN_00ffe354(&local_1a0,alStack_190,0,8);
          }
          local_1a0[local_198] = (long)puVar10;
          local_198 = local_198 + 1;
        }
        puVar14 = *(uint **)(puVar14 + 6);
        while( true ) {
          if (puVar14 == (uint *)0x0) goto LAB_00660568;
          if ((*puVar14 & 0x81000000) == 0) break;
          puVar14 = *(uint **)(puVar14 + 6);
        }
      }
LAB_00660568:
      plVar7 = local_1a0 + local_198;
      for (plVar12 = local_1a0; plVar12 != plVar7; plVar12 = plVar12 + 1) {
        FUN_00a5e760(*(undefined8 *)(*plVar12 + 8),*(undefined4 *)(*plVar12 + 4),
                     *(undefined8 *)(param_1 + 0x78));
      }
      uVar13 = 1;
      goto LAB_006606dc;
    }
  }
LAB_006606d8:
  uVar13 = 0;
LAB_006606dc:
  if (local_150 != auStack_140) {
    free(local_150);
  }
  if (local_1a0 != alStack_190) {
    free(local_1a0);
  }
  return uVar13;
}

