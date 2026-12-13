// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00f1cda4
// address: 0xf1cda4
// body: available
// range: 0xf1cda4-0xf1de1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f1cda4(long *param_1,long *param_2)

{
  bool bVar1;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  undefined1 *puVar8;
  ulong extraout_x1;
  char *pcVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  long *plVar13;
  long lVar14;
  ulong uVar15;
  char *pcVar16;
  char *pcVar17;
  undefined1 auVar18 [16];
  long local_1a0;
  long *local_198;
  long local_190;
  long *local_188 [2];
  char local_178;
  undefined1 local_177;
  long *local_170;
  uint local_168;
  undefined4 local_164;
  long local_160 [8];
  char *local_120;
  char *local_118;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  char acStack_100 [256];
  
  FUN_00f14e50();
  lVar10 = param_1[8];
  lVar12 = param_2[3];
  lVar14 = param_2[0xc];
  lVar7 = FUN_00ec4f80(param_2);
  if (lVar10 != lVar7) {
    local_120 = "Function context does not match Module context!";
    local_110 = CONCAT22(local_110._2_2_,0x100);
    local_110 = CONCAT31(local_110._1_3_,3);
    FUN_00f12934(*param_1,param_1 + 9,&local_120);
    if (*param_1 == 0) {
      return;
    }
    FUN_00f1304c(param_1,param_2);
    return;
  }
  local_170 = param_2;
  if ((*(byte *)(param_2 + 4) & 0xf) == 10) {
    local_120 = "Functions may not have common linkage";
    goto LAB_00f1cf44;
  }
  if (*(int *)(lVar12 + 0xc) + -1 != (int)lVar14) {
    local_120 = "# formal arguments must match # of arguments for function type!";
    local_110 = CONCAT22(local_110._2_2_,0x100);
    local_110 = CONCAT31(local_110._1_3_,3);
    FUN_00f12934(*param_1,param_1 + 9,&local_120);
    if (*param_1 == 0) {
      return;
    }
    FUN_00f1304c(param_1,param_2);
    FUN_00f12210(param_1,lVar12);
    return;
  }
  if (*(char *)(**(long **)(param_2[3] + 0x10) + 8) == '\f') {
    local_120 = "Functions cannot return aggregate values!";
    goto LAB_00f1cf44;
  }
  plVar11 = param_2 + 0xe;
  cVar4 = FUN_00e78750(plVar11,0,0x36);
  if (((cVar4 != '\0') || (cVar4 = FUN_00e78750(plVar11,1,0x36), cVar4 != '\0')) &&
     (*(char *)(**(long **)(param_2[3] + 0x10) + 8) != '\0')) {
    local_120 = "Invalid struct return type!";
    goto LAB_00f1cf44;
  }
  local_1a0 = param_2[0xe];
  iVar6 = *(int *)(lVar12 + 0xc);
  local_190 = local_1a0;
  uVar5 = FUN_00e78cfc(&local_190);
  if (iVar6 + 1U < uVar5) {
    local_120 = "Attribute after last parameter!";
    goto LAB_00f1cf44;
  }
  FUN_00f17810(param_1,lVar12,local_1a0,param_2);
  cVar4 = FUN_00e78644(&local_1a0,5);
  if (cVar4 != '\0') {
    local_120 = "Attribute \'builtin\' can only be applied to a callsite.";
    goto LAB_00f1cf44;
  }
  switch(*(ushort *)((long)param_2 + 0x12) >> 4 & 0x3ff) {
  case 8:
  case 9:
  case 0x47:
  case 0x48:
  case 0x4d:
    goto switchD_00f1d024_caseD_8;
  default:
    goto switchD_00f1d024_caseD_a;
  case 0x4c:
  case 0x5b:
    if (*(char *)(**(long **)(param_2[3] + 0x10) + 8) != '\0') {
      local_120 = "Calling convention requires void return type";
      goto LAB_00f1cf44;
    }
    break;
  case 0x57:
  case 0x58:
  case 0x59:
  case 0x5a:
  case 0x5d:
    break;
  }
  cVar4 = FUN_00e78750(plVar11,0,0x36);
  if ((cVar4 != '\0') || (cVar4 = FUN_00e78750(plVar11,1,0x36), cVar4 != '\0')) {
    local_120 = "Calling convention does not allow sret";
LAB_00f1cf44:
    local_110 = CONCAT22(local_110._2_2_,0x100);
    local_110 = CONCAT31(local_110._1_3_,3);
    FUN_00f16404(param_1,&local_120,&local_170);
    return;
  }
switchD_00f1d024_caseD_8:
  if (*(uint *)(param_2[3] + 8) >> 8 != 0) {
    local_120 = "Calling convention does not support varargs or perfect forwarding!";
    goto LAB_00f1cf44;
  }
switchD_00f1d024_caseD_a:
  bVar3 = false;
  FUN_00f0c9c8(param_2);
  if (4 < extraout_x1) {
    auVar18 = FUN_00f0c9c8(param_2);
    if (4 < auVar18._8_8_) {
      iVar6 = memcmp(auVar18._0_8_,"llvm.",5);
      bVar3 = iVar6 == 0;
    }
  }
  if ((*(ushort *)((long)param_2 + 0x12) & 1) == 0) {
    plVar11 = (long *)param_2[0xb];
    plVar13 = plVar11;
  }
  else {
    FUN_00ec527c(param_2);
    plVar11 = (long *)param_2[0xb];
    plVar13 = plVar11;
    if ((*(ushort *)((long)param_2 + 0x12) & 1) != 0) {
      FUN_00ec527c(param_2);
      plVar13 = (long *)param_2[0xb];
    }
  }
  plVar13 = plVar13 + param_2[0xc] * 5;
  if (plVar11 != plVar13) {
    if (*plVar11 != *(long *)(*(long *)(lVar12 + 0x10) + 8)) {
      lVar7 = 8;
LAB_00f1d2f0:
      local_110 = CONCAT22(local_110._2_2_,0x100);
      local_120 = "Argument value does not match function argument type!";
      local_110 = CONCAT31(local_110._1_3_,3);
      lVar10 = *param_1;
      lVar7 = *(long *)(*(long *)(lVar12 + 0x10) + lVar7);
      if (lVar10 != 0) {
        FUN_01011af4(&local_120,lVar10);
        puVar8 = *(undefined1 **)(lVar10 + 0x18);
        if (puVar8 < *(undefined1 **)(lVar10 + 0x10)) {
          *(undefined1 **)(lVar10 + 0x18) = puVar8 + 1;
          *puVar8 = 10;
        }
        else {
          FUN_0101f140(lVar10,10);
        }
      }
      *(undefined1 *)(param_1 + 9) = 1;
      if (*param_1 == 0) {
        return;
      }
      FUN_00f1304c(param_1,plVar11);
      if (lVar7 == 0) {
        return;
      }
      lVar10 = *param_1;
      puVar8 = *(undefined1 **)(lVar10 + 0x18);
      if (puVar8 < *(undefined1 **)(lVar10 + 0x10)) {
        *(undefined1 **)(lVar10 + 0x18) = puVar8 + 1;
        *puVar8 = 0x20;
      }
      else {
        lVar10 = FUN_0101f140(lVar10,0x20);
      }
      FUN_00e6a750(lVar7,lVar10,0,0);
      return;
    }
    cVar4 = *(char *)(*plVar11 + 8);
    if ((cVar4 != '\f') && (cVar4 != '\0')) {
      uVar15 = 1;
      if (bVar3) {
        do {
          cVar4 = FUN_00e78750(&local_1a0,(int)uVar15 + -1,0x37);
          if (cVar4 != '\0') {
            FUN_00f13b78(param_1,plVar11);
          }
          plVar11 = plVar11 + 5;
          if (plVar11 == plVar13) goto LAB_00f1d3a8;
          uVar15 = (ulong)((int)uVar15 + 1);
          lVar7 = uVar15 << 3;
          if (*plVar11 != *(long *)(*(long *)(lVar12 + 0x10) + uVar15 * 8)) goto LAB_00f1d2f0;
          cVar4 = *(char *)(*plVar11 + 8);
        } while ((cVar4 != '\f') && (cVar4 != '\0'));
      }
      else {
        do {
          if (cVar4 == '\b') {
            local_120 = "Function takes metadata but isn\'t an intrinsic";
LAB_00f1d5a0:
            local_110 = CONCAT22(local_110._2_2_,0x100);
            local_110 = CONCAT31(local_110._1_3_,3);
            local_188[0] = plVar11;
            FUN_00f16498(param_1,&local_120,local_188,&local_170);
            return;
          }
          if (cVar4 == '\n') {
            local_120 = "Function takes token but isn\'t an intrinsic";
            goto LAB_00f1d5a0;
          }
          cVar4 = FUN_00e78750(&local_1a0,(int)uVar15 + -1,0x37);
          if (cVar4 != '\0') {
            FUN_00f13b78(param_1,plVar11);
          }
          plVar11 = plVar11 + 5;
          if (plVar11 == plVar13) goto LAB_00f1d53c;
          uVar15 = (ulong)((int)uVar15 + 1);
          lVar7 = uVar15 << 3;
          if (*plVar11 != *(long *)(*(long *)(lVar12 + 0x10) + uVar15 * 8)) goto LAB_00f1d2f0;
          cVar4 = *(char *)(*plVar11 + 8);
        } while ((cVar4 != '\f') && (cVar4 != '\0'));
      }
    }
    lVar7 = *param_1;
    local_110 = CONCAT22(local_110._2_2_,0x100);
    local_120 = "Function arguments must have first-class types!";
    local_110 = CONCAT31(local_110._1_3_,3);
    if (lVar7 == 0) {
      *(undefined1 *)(param_1 + 9) = 1;
      return;
    }
    FUN_01011af4(&local_120,lVar7);
    puVar8 = *(undefined1 **)(lVar7 + 0x18);
    if (puVar8 < *(undefined1 **)(lVar7 + 0x10)) {
      *(undefined1 **)(lVar7 + 0x18) = puVar8 + 1;
      *puVar8 = 10;
      lVar7 = *param_1;
    }
    else {
      FUN_0101f140(lVar7,10);
      lVar7 = *param_1;
    }
    *(undefined1 *)(param_1 + 9) = 1;
    if (lVar7 == 0) {
      return;
    }
    FUN_00f1304c(param_1,plVar11);
    return;
  }
  if (!bVar3) {
LAB_00f1d53c:
    if (*(char *)(**(long **)(param_2[3] + 0x10) + 8) == '\n') {
      local_120 = "Functions returns a token but isn\'t an intrinsic";
      goto LAB_00f1cf44;
    }
  }
LAB_00f1d3a8:
  local_170 = local_160;
  local_168 = 0;
  local_164 = 4;
  FUN_00efd1e8(param_2,&local_170);
  plVar13 = local_170 + (ulong)local_168 * 2;
  for (plVar11 = local_170; plVar11 != plVar13; plVar11 = plVar11 + 2) {
    if ((int)*plVar11 == 2) {
      local_188[0] = (long *)plVar11[1];
      if (*(uint *)(local_188[0] + 1) < 2) {
        local_120 = "!prof annotations should have no less than 2 operands";
      }
      else if ((char *)local_188[0][-(ulong)*(uint *)(local_188[0] + 1)] == (char *)0x0) {
        local_120 = "first operand should not be null";
      }
      else if (*(char *)local_188[0][-(ulong)*(uint *)(local_188[0] + 1)] == '\0') {
        auVar18 = FUN_00ef0c6c();
        if (auVar18._8_8_ == 0x14) {
          iVar6 = memcmp(auVar18._0_8_,"function_entry_count",0x14);
joined_r0x00f1d4fc:
          if (iVar6 == 0) {
            if ((char *)local_188[0][1 - (ulong)*(uint *)(local_188[0] + 1)] == (char *)0x0) {
              local_120 = "second operand should not be null";
            }
            else {
              if (*(char *)local_188[0][1 - (ulong)*(uint *)(local_188[0] + 1)] == '\x01')
              goto LAB_00f1d3fc;
              local_120 = "expected integer argument to function_entry_count";
            }
            goto LAB_00f1d468;
          }
        }
        else if (auVar18._8_8_ == 0x1e) {
          iVar6 = memcmp(auVar18._0_8_,"synthetic_function_entry_count",0x1e);
          goto joined_r0x00f1d4fc;
        }
        local_120 = 
        "first operand should be \'function_entry_count\' or \'synthetic_function_entry_count\'";
      }
      else {
        local_120 = "expected string with name of the !prof annotation";
      }
LAB_00f1d468:
      local_110 = CONCAT22(local_110._2_2_,0x100);
      local_110 = CONCAT31(local_110._1_3_,3);
      FUN_00f160f0(param_1,&local_120,local_188);
      break;
    }
LAB_00f1d3fc:
  }
  if ((*(ushort *)((long)param_2 + 0x12) >> 3 & 1) != 0) {
    FUN_00ec7548(param_2);
    lVar7 = FUN_00f0cba0();
    if (*(char *)(lVar7 + 0x10) == '\0') {
      lVar12 = *(long *)(lVar7 + 0x28);
      lVar10 = param_2[5];
      if (lVar12 != lVar10) {
        local_120 = "Referencing personality function in another module!";
        local_110 = CONCAT22(local_110._2_2_,0x100);
        local_110 = CONCAT31(local_110._1_3_,3);
        FUN_00f12934(*param_1,param_1 + 9,&local_120);
        if (*param_1 != 0) {
          FUN_00f1304c(param_1,param_2);
          FUN_00f12a24(*param_1,lVar10);
          FUN_00f1304c(param_1,lVar7);
          FUN_00f12a24(*param_1,lVar12);
        }
        goto LAB_00f1d4d4;
      }
    }
  }
  if ((*(uint *)(param_2 + 4) >> 0x16 & 1) == 0) {
    cVar4 = FUN_00ec8d54(param_2);
    if (cVar4 == '\0') {
      if (bVar3) {
        local_120 = "llvm intrinsics cannot be defined!";
        goto LAB_00f1dba0;
      }
      lVar7 = param_2[10];
      if (lVar7 == 0) {
        local_198 = (long *)0x0;
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1000,0xf1db88);
        (*pcVar2)();
      }
      local_198 = (long *)(lVar7 + -0x18);
      for (lVar10 = *(long *)(lVar7 + -0x10); lVar10 != 0; lVar10 = *(long *)(lVar10 + 8)) {
        lVar12 = FUN_00f0b6b8(lVar10);
        if ((byte)(*(char *)(lVar12 + 0x10) - 0x19U) < 10) {
          local_120 = "Entry block to function must not have predecessors!";
          goto LAB_00f1da44;
        }
      }
      if (*(short *)(lVar7 + -6) != 0) {
        FUN_00e91ae4((long *)(lVar7 + -0x18));
        cVar4 = FUN_00e8ed1c();
        if (cVar4 != '\0') {
          local_120 = "blockaddress may not be used with the entry block!";
LAB_00f1da44:
          local_110 = CONCAT22(local_110._2_2_,0x100);
          local_110 = CONCAT31(local_110._1_3_,3);
          FUN_00f165fc(param_1,&local_120,&local_198);
          goto LAB_00f1d4d4;
        }
      }
      bVar3 = false;
      bVar1 = false;
      plVar13 = local_170 + (ulong)local_168 * 2;
      for (plVar11 = local_170; plVar11 != plVar13; plVar11 = plVar11 + 2) {
        if ((int)*plVar11 == 0) {
          if (bVar1) {
            local_120 = "function must have a single !dbg attachment";
          }
          else {
            pcVar17 = (char *)plVar11[1];
            if (*pcVar17 == '\x11') {
              local_120 = pcVar17;
              lVar7 = FUN_00f1a08c(param_1 + 0x4b,&local_120);
              if ((*(long **)(lVar7 + 8) == (long *)0x0) || (param_2 == *(long **)(lVar7 + 8))) {
                *(long **)(lVar7 + 8) = param_2;
                bVar1 = true;
                goto LAB_00f1daa0;
              }
              lVar10 = *param_1;
              local_110 = CONCAT22(local_110._2_2_,0x100);
              local_120 = "DISubprogram attached to more than one function";
              local_110 = CONCAT31(local_110._1_3_,3);
              lVar7 = 0;
              if (lVar10 != 0) {
                FUN_01011af4(&local_120,lVar10);
                puVar8 = *(undefined1 **)(lVar10 + 0x18);
                if (puVar8 < *(undefined1 **)(lVar10 + 0x10)) {
                  *(undefined1 **)(lVar10 + 0x18) = puVar8 + 1;
                  *puVar8 = 10;
                  lVar7 = *param_1;
                }
                else {
                  FUN_0101f140(lVar10,10);
                  lVar7 = *param_1;
                }
              }
              *(undefined1 *)((long)param_1 + 0x49) = 1;
              *(byte *)(param_1 + 9) = *(byte *)((long)param_1 + 0x4a) | *(byte *)(param_1 + 9);
              if (lVar7 == 0) goto LAB_00f1d4d4;
              FUN_00f13df8(param_1,pcVar17);
              goto LAB_00f1d8c0;
            }
            local_120 = "function !dbg attachment must be a subprogram";
          }
          local_110 = CONCAT22(local_110._2_2_,0x100);
          local_110 = CONCAT31(local_110._1_3_,3);
          local_188[0] = param_2;
          FUN_00f16690(param_1,&local_120,local_188,plVar11 + 1);
          goto LAB_00f1d4d4;
        }
        if ((int)*plVar11 == 2) {
          if (bVar3) {
            local_110 = CONCAT22(local_110._2_2_,0x100);
            local_120 = "function must have a single !prof attachment";
            local_110 = CONCAT31(local_110._1_3_,3);
            local_188[0] = param_2;
            FUN_00f1654c(param_1,&local_120,local_188,plVar11 + 1);
            goto LAB_00f1d4d4;
          }
          bVar3 = true;
        }
LAB_00f1daa0:
        FUN_00f1ccfc(param_1,plVar11[1]);
      }
    }
    else {
      plVar11 = local_170 + (ulong)local_168 * 2;
      plVar13 = local_170;
      while (plVar13 != plVar11) {
        if ((int)*plVar13 == 0) {
          lVar10 = *param_1;
          local_110._2_2_ = (undefined2)((uint)local_110 >> 0x10);
          local_110 = CONCAT22(local_110._2_2_,0x100);
          local_120 = "function declaration may not have a !dbg attachment";
          local_110 = CONCAT31(local_110._1_3_,3);
          lVar7 = 0;
          if (lVar10 != 0) {
            FUN_01011af4(&local_120,lVar10);
            puVar8 = *(undefined1 **)(lVar10 + 0x18);
            if (puVar8 < *(undefined1 **)(lVar10 + 0x10)) {
              *(undefined1 **)(lVar10 + 0x18) = puVar8 + 1;
              *puVar8 = 10;
              lVar7 = *param_1;
            }
            else {
              FUN_0101f140(lVar10,10);
              lVar7 = *param_1;
            }
          }
          *(undefined1 *)((long)param_1 + 0x49) = 1;
          *(byte *)(param_1 + 9) = *(byte *)((long)param_1 + 0x4a) | *(byte *)(param_1 + 9);
          if (lVar7 != 0) goto LAB_00f1d8c0;
          goto LAB_00f1d4d4;
        }
        if ((int)*plVar13 == 2) {
          local_120 = "function declaration may not have a !prof attachment";
          goto LAB_00f1dba0;
        }
        FUN_00f1ccfc(param_1,plVar13[1]);
        plVar13 = plVar13 + 2;
      }
      if ((*(ushort *)((long)param_2 + 0x12) >> 3 & 1) != 0) {
        local_120 = "Function declaration shouldn\'t have a personality routine";
LAB_00f1dba0:
        local_110 = CONCAT22(local_110._2_2_,0x100);
        local_110 = CONCAT31(local_110._1_3_,3);
        local_188[0] = param_2;
        FUN_00f16404(param_1,&local_120,local_188);
        goto LAB_00f1d4d4;
      }
    }
  }
  else if (local_168 != 0) {
    local_120 = "unmaterialized function cannot have metadata";
    local_110 = CONCAT22(local_110._2_2_,0x100);
    local_110 = CONCAT31(local_110._1_3_,3);
    local_188[0] = (long *)local_170[1];
    local_198 = param_2;
    FUN_00f1654c(param_1,&local_120,&local_198,local_188);
    goto LAB_00f1d4d4;
  }
  if (((*(int *)((long)param_2 + 0x24) == 0) || (*(long *)(param_2[5] + 0x90) != 0)) ||
     (cVar4 = FUN_00ec7398(param_2,local_188), cVar4 == '\0')) {
    lVar7 = FUN_00efcf20(param_2);
    *(bool *)((long)param_1 + 0x2a9) = lVar7 != 0;
    if (lVar7 != 0) {
      plVar11 = (long *)param_2[10];
      local_120 = acStack_100;
      local_110 = 0x20;
      local_10c = 0;
      local_108 = 0;
      local_118 = local_120;
      for (; param_2 + 9 != plVar11; plVar11 = (long *)plVar11[1]) {
        if (plVar11 == (long *)0x0) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1000,0xf1d800);
          (*pcVar2)();
        }
        for (plVar13 = (long *)plVar11[3]; plVar11 + 2 != plVar13; plVar13 = (long *)plVar13[1]) {
          if (plVar13 == (long *)0x0) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1000,0xf1d698);
            (*pcVar2)();
          }
          pcVar17 = (char *)plVar13[3];
          if (((pcVar17 != (char *)0x0) && (*pcVar17 == '\x05')) &&
             (FUN_00f16760(local_188,&local_120,pcVar17), local_178 != '\0')) {
            uVar5 = *(uint *)(pcVar17 + 8);
            pcVar16 = *(char **)(pcVar17 + (ulong)uVar5 * -8);
            if ((pcVar16 == (char *)0x0) || (2 < (byte)(*pcVar16 - 0x11U))) {
              local_188[0] = (long *)0x12fcc58;
              local_177 = 1;
              local_178 = '\x03';
              FUN_00f13e54(param_1,local_188);
              if (*param_1 != 0) {
                FUN_00f13df8(param_1,lVar7);
                FUN_00f1304c(param_1,param_2);
                FUN_00f1304c(param_1,plVar13 + -3);
                FUN_00f13df8(param_1,pcVar17);
                FUN_00f13df8(param_1,pcVar16);
              }
              goto LAB_00f1d7cc;
            }
            pcVar16 = pcVar17;
            while ((uVar5 == 2 && (pcVar9 = *(char **)(pcVar16 + -8), pcVar9 != (char *)0x0))) {
              uVar5 = *(uint *)(pcVar9 + 8);
              pcVar16 = pcVar9;
            }
            lVar10 = 0;
            lVar12 = *(long *)(pcVar16 + (ulong)uVar5 * -8);
            if (((lVar12 == 0) ||
                ((FUN_00f16760(local_188,&local_120,lVar12), local_178 != '\0' &&
                 (((lVar10 = FUN_00ea534c(lVar12), lVar10 == lVar12 || (lVar10 == 0)) ||
                  (FUN_00f16760(local_188,&local_120,lVar10), local_178 != '\0')))))) &&
               (cVar4 = FUN_00ea5438(lVar10,param_2), cVar4 == '\0')) {
              local_188[0] = (long *)0x12fcc88;
              local_177 = 1;
              local_178 = '\x03';
              FUN_00f13e54(param_1,local_188);
              if (*param_1 != 0) {
                FUN_00f13df8(param_1,lVar7);
                FUN_00f1304c(param_1,param_2);
                FUN_00f1304c(param_1,plVar13 + -3);
                FUN_00f13df8(param_1,pcVar17);
                FUN_00f13df8(param_1,lVar12);
                FUN_00f13df8(param_1,lVar10);
              }
              goto LAB_00f1d7cc;
            }
          }
        }
      }
LAB_00f1d7cc:
      if (local_120 != local_118) {
        free(local_118);
      }
    }
    goto LAB_00f1d4d4;
  }
  lVar7 = *param_1;
  local_110 = CONCAT22(local_110._2_2_,0x100);
  local_120 = "Invalid user of intrinsic instruction!";
  local_110 = CONCAT31(local_110._1_3_,3);
  if (lVar7 != 0) {
    FUN_01011af4(&local_120,lVar7);
    puVar8 = *(undefined1 **)(lVar7 + 0x18);
    if (puVar8 < *(undefined1 **)(lVar7 + 0x10)) {
      *(undefined1 **)(lVar7 + 0x18) = puVar8 + 1;
      *puVar8 = 10;
    }
    else {
      FUN_0101f140(lVar7,10);
    }
  }
  *(undefined1 *)(param_1 + 9) = 1;
  if ((*param_1 == 0) || (param_2 = local_188[0], local_188[0] == (long *)0x0)) goto LAB_00f1d4d4;
LAB_00f1d8c4:
  FUN_00f1304c(param_1,param_2);
LAB_00f1d4d4:
  if (local_170 != local_160) {
    free(local_170);
  }
  return;
LAB_00f1d8c0:
  goto LAB_00f1d8c4;
}

