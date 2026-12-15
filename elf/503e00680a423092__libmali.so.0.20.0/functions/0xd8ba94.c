// 功能：功能未能确认；根据 uVar6 分派处理分支。
// rea decompile_all
// name: FUN_00d8ba94
// address: 0xd8ba94
// body: available
// range: 0xd8ba94-0xd8be7b inclusive
// range: 0xd8bebc-0xd8becf inclusive
// range: 0xd8bf8c-0xd8c31f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00d8ba94(long param_1,long *param_2,undefined8 param_3)

{
  long *plVar1;
  byte bVar2;
  char cVar3;
  undefined1 *puVar4;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  long *plVar9;
  long *plVar10;
  long *unaff_x19;
  int iVar11;
  long *plVar12;
  long *plVar13;
  undefined8 uVar14;
  long *unaff_x28;
  long lVar15;
  undefined1 auVar16 [12];
  undefined8 *local_1c8;
  undefined8 *local_1a0;
  undefined8 local_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined8 local_180;
  long local_178 [2];
  char local_168;
  undefined1 *local_160;
  uint local_158;
  undefined4 local_154;
  undefined1 auStack_150 [64];
  undefined1 *local_110;
  uint local_108;
  uint local_104;
  undefined1 auStack_100 [64];
  undefined1 *local_c0;
  undefined1 *local_b8;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined1 auStack_a0 [64];
  long *local_60;
  long *local_58;
  uint local_50;
  uint local_4c;
  int local_48;
  long alStack_40 [8];
  
  local_c0 = auStack_a0;
  local_160 = auStack_150;
  iVar11 = 0;
  local_b0 = 8;
  local_154 = 8;
  local_ac = 0;
  local_a8 = 0;
  local_158 = 0;
  local_198 = param_3;
  local_b8 = local_c0;
  FUN_0077205c(&local_60,&local_c0,param_3);
  FUN_00d46018(&local_160,&local_198);
  puVar4 = local_160;
  do {
    while( true ) {
      uVar6 = (ulong)local_158;
      local_158 = local_158 - 1;
      plVar12 = *(long **)(puVar4 + uVar6 * 8 + -8);
      bVar2 = *(byte *)(plVar12 + 2);
      if (bVar2 < 4) {
        if (((param_2 == plVar12) || ((char)param_2[2] != '\x03')) || (bVar2 != 3))
        goto LAB_00d8bc38;
        cVar3 = FUN_00ec8d54(param_2);
        if ((cVar3 != '\0') || (cVar3 = FUN_00ec8d54(plVar12), cVar3 != '\0'))
        goto switchD_00d8bd8c_caseD_2;
        uVar6 = (ulong)(*(byte *)(param_2 + 4) & 0xf);
        goto switchD_00d8bcc8_caseD_d8bcb0;
      }
      if (((bVar2 != 0x11) && (bVar2 != 0x4f)) && (bVar2 != 0x1d)) break;
LAB_00d8c2ac:
      if (local_158 == 0) goto LAB_00d8bec8;
    }
    iVar11 = iVar11 + 1;
    if (4 < iVar11) goto LAB_00d8bc38;
    if (bVar2 == 0x37) {
      local_1c8 = &local_180;
      plVar13 = plVar12 + -3;
      local_1a0 = &local_188;
      plVar12 = local_178;
      local_190 = FUN_00e4323c(*plVar13,*(undefined8 *)(param_1 + 8),6);
      local_60 = alStack_40;
      local_50 = 8;
      local_104 = 8;
      unaff_x19 = *(long **)(param_1 + 8);
      local_4c = 0;
      local_48 = 0;
      local_108 = 0;
      local_110 = auStack_100;
      local_58 = local_60;
      FUN_0077205c(plVar12,&local_60,local_190);
      FUN_00d46018(&local_110,&local_190);
      uVar6 = (ulong)local_108;
      puVar4 = local_110;
      do {
        while( true ) {
          uVar7 = uVar6 & 0xffffffff;
          uVar6 = uVar7 - 1;
          unaff_x28 = *(long **)(puVar4 + uVar7 * 8 + -8);
          local_108 = (uint)uVar6;
          bVar2 = *(byte *)(unaff_x28 + 2);
          if (((3 < bVar2 && bVar2 != 0x11) && (bVar2 != 0x4f)) && (bVar2 != 0x1d)) break;
LAB_00d8bd2c:
          if ((int)uVar6 == 0) goto LAB_00d8bd30;
        }
        iVar11 = iVar11 + 1;
        uVar14 = 0;
        if (4 < iVar11) goto LAB_00d8bd34;
        if (bVar2 != 0x37) {
          if (bVar2 == 0x50) {
switchD_00d8bcc8_caseD_d8bccc:
            local_188 = FUN_00e4323c(unaff_x28[-6],unaff_x19,6);
            local_180 = FUN_00e4323c(unaff_x28[-3],unaff_x19,6);
            FUN_0077205c(plVar12,&local_60,local_188);
            if (local_168 != '\0') {
              FUN_00d46018(&local_110,local_1a0);
            }
            FUN_0077205c(plVar12,&local_60,local_180);
            if (local_168 != '\0') {
              FUN_00d46018(&local_110,local_1c8);
            }
          }
          else {
            if (bVar2 != 0x4e) goto LAB_00d8bd34;
            if ((*(byte *)((long)unaff_x28 + 0x17) >> 6 & 1) == 0) {
              uVar7 = (ulong)*(uint *)((long)unaff_x28 + 0x14) & 0xfffffff;
              plVar13 = unaff_x28 + uVar7 * -3;
            }
            else {
              plVar13 = (long *)unaff_x28[-1];
              uVar7 = (ulong)*(uint *)((long)unaff_x28 + 0x14) & 0xfffffff;
            }
            unaff_x28 = plVar13 + uVar7 * 3;
            if (plVar13 == unaff_x28) goto LAB_00d8bd2c;
            do {
              local_178[0] = *plVar13;
              local_178[0] = FUN_00e4323c(local_178[0],unaff_x19,6);
              if (local_60 == local_58) {
                plVar9 = local_60 + local_4c;
                if (local_60 == plVar9) {
LAB_00d8c2b8:
                  if (local_50 <= local_4c) goto LAB_00d8c0c8;
                  *plVar9 = local_178[0];
                  uVar5 = 1;
                  plVar10 = local_60 + local_4c;
                  local_4c = local_4c + 1;
                  goto LAB_00d8c0d8;
                }
                plVar10 = (long *)0x0;
                lVar8 = *local_60;
                plVar1 = local_60;
                while (local_178[0] != lVar8) {
                  if (lVar8 == -2) {
                    plVar10 = plVar1;
                  }
                  plVar1 = plVar1 + 1;
                  if (plVar9 == plVar1) {
                    if (plVar10 == (long *)0x0) goto LAB_00d8c2b8;
                    *plVar10 = local_178[0];
                    uVar5 = 1;
                    local_48 = local_48 + -1;
                    goto LAB_00d8c0d8;
                  }
                  lVar8 = *plVar1;
                }
                uVar5 = 0;
              }
              else {
LAB_00d8c0c8:
                auVar16 = FUN_00ffdf30(&local_60);
                plVar10 = auVar16._0_8_;
                uVar5 = auVar16._8_4_ & 0xff;
LAB_00d8c0d8:
                plVar1 = plVar10;
                if (local_60 == local_58) {
                  plVar9 = local_60 + local_4c;
                }
                else {
                  plVar9 = local_58 + local_50;
                }
              }
              for (; (plVar9 != plVar1 && (*plVar1 + 2U < 2)); plVar1 = plVar1 + 1) {
              }
              if (uVar5 != 0) {
                FUN_00d46018(&local_110,plVar12);
              }
              plVar13 = plVar13 + 3;
            } while (unaff_x28 != plVar13);
          }
          uVar6 = (ulong)local_108;
          puVar4 = local_110;
          goto LAB_00d8bd2c;
        }
        local_178[0] = FUN_00e4323c(unaff_x28[-3],unaff_x19,6);
        if (local_104 <= local_108) {
          FUN_00ffe354(&local_110,auStack_100,0,8);
        }
        *(long *)(local_110 + (ulong)local_108 * 8) = *plVar12;
        uVar6 = (ulong)local_108 + 1;
        puVar4 = local_110;
      } while ((int)uVar6 != 0);
      local_108 = 0;
LAB_00d8bd30:
      uVar14 = 1;
LAB_00d8bd34:
      if (puVar4 != auStack_100) {
        free(puVar4);
      }
      if (local_60 != local_58) {
        free(local_58);
      }
      if ((int)uVar14 == 0) goto switchD_00d8bcc8_caseD_d8bd5c;
    }
    else if (bVar2 == 0x50) {
      local_178[0] = FUN_00e4323c(plVar12[-6],*(undefined8 *)(param_1 + 8),6);
      local_110 = (undefined1 *)FUN_00e4323c(plVar12[-3],*(undefined8 *)(param_1 + 8),6);
      FUN_0077205c(&local_60,&local_c0,local_178[0]);
      if ((char)local_50 != '\0') {
        FUN_00d46018(&local_160,local_178);
      }
      FUN_0077205c(&local_60,&local_c0,local_110);
      if ((char)local_50 != '\0') {
        FUN_00d46018(&local_160,&local_110);
      }
    }
    else {
      if (bVar2 != 0x4e) goto LAB_00d8bc38;
      if ((*(byte *)((long)plVar12 + 0x17) >> 6 & 1) == 0) {
        uVar6 = (ulong)*(uint *)((long)plVar12 + 0x14) & 0xfffffff;
        plVar13 = plVar12 + uVar6 * -3;
      }
      else {
        plVar13 = (long *)plVar12[-1];
        uVar6 = (ulong)*(uint *)((long)plVar12 + 0x14) & 0xfffffff;
      }
      unaff_x19 = plVar13 + uVar6 * 3;
      if (plVar13 == unaff_x19) goto LAB_00d8c2ac;
      do {
        local_110 = (undefined1 *)*plVar13;
        local_110 = (undefined1 *)FUN_00e4323c(local_110,*(undefined8 *)(param_1 + 8),6);
        FUN_0077205c(&local_60,&local_c0,local_110);
        if ((char)local_50 != '\0') {
          FUN_00d46018(&local_160,&local_110);
        }
        plVar13 = plVar13 + 3;
      } while (unaff_x19 != plVar13);
    }
    puVar4 = local_160;
  } while (local_158 != 0);
LAB_00d8bec8:
  uVar14 = 1;
LAB_00d8bc3c:
  if (puVar4 != auStack_150) {
    free(puVar4);
  }
  if (local_c0 != local_b8) {
    free(local_b8);
  }
  return uVar14;
switchD_00d8bcc8_caseD_d8bcb0:
  uVar6 = (long)(char)(&switchD_00d8bcc8::switchdataD_012ab9ec)[uVar6 & 0xffffffff] * 4 + 0xd8bccc;
  uVar14 = 0;
  switch(uVar6) {
  case 0xd8bcb0:
    goto switchD_00d8bcc8_caseD_d8bcb0;
  case 0xd8bccc:
    goto switchD_00d8bcc8_caseD_d8bccc;
  case 0xd8bd5c:
    break;
  default:
    switch(*(byte *)(plVar12 + 4) & 0xf) {
    case 0:
    case 1:
    case 3:
    case 5:
    case 6:
    case 7:
    case 8:
      lVar15 = *(long *)param_2[-3];
      lVar8 = *(long *)plVar12[-3];
      bVar2 = *(byte *)(lVar15 + 8);
      if (((((byte)(bVar2 - 1) < 6) || (bVar2 == 0xf)) ||
          ((uVar5 = (uint)bVar2, (uVar5 & 0xfffffffd) == 9 ||
           (((uVar5 - 0xd < 2 || (uVar5 == 0x10)) && (cVar3 = FUN_00f05638(lVar15,0), cVar3 != '\0')
            ))))) &&
         (((bVar2 = *(byte *)(lVar8 + 8), (byte)(bVar2 - 1) < 6 || (bVar2 == 0xf)) ||
          ((uVar5 = (uint)bVar2, (uVar5 & 0xfffffffd) == 9 ||
           (((uVar5 - 0xd < 2 || (uVar5 == 0x10)) && (cVar3 = FUN_00f05638(lVar8,0), cVar3 != '\0'))
           )))))) {
                    /* WARNING: Could not recover jumptable at 0x00d8be78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar14 = (*(code *)(&UNK_00d8be7c +
                           (long)(char)(&DAT_012aba04)[*(byte *)(lVar15 + 8) - 1] * 4))();
        return uVar14;
      }
      break;
    default:
switchD_00d8bd8c_caseD_2:
      puVar4 = local_160;
LAB_00d8bc38:
      uVar14 = 0;
      goto LAB_00d8bc3c;
    }
  }
switchD_00d8bcc8_caseD_d8bd5c:
  puVar4 = local_160;
  goto LAB_00d8bc3c;
}

