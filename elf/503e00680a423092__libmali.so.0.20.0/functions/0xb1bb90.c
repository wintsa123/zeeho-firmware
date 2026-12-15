// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00b1bb90
// address: 0xb1bb90
// body: available
// range: 0xb1bb90-0xb1c23b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00b1bb90(undefined8 *param_1,long param_2,long *param_3)

{
  short sVar1;
  char cVar2;
  uint uVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  long *plVar10;
  long *plVar11;
  code *pcVar12;
  long *plVar13;
  long *plVar14;
  long *plVar15;
  ulong uVar16;
  size_t __n;
  long *plVar17;
  ulong uVar18;
  void *__src;
  long lVar19;
  undefined8 local_188;
  long local_158;
  long local_150;
  long local_148;
  long *local_140;
  uint local_138;
  undefined4 local_134;
  long local_130 [8];
  long *local_f0;
  long *local_e8;
  uint local_e0;
  uint local_dc;
  int local_d8;
  long local_d0 [8];
  undefined1 *local_90;
  int local_88;
  undefined4 local_84;
  undefined1 auStack_80 [128];
  
  local_e0 = 8;
  plVar14 = *(long **)(param_2 + 0x58);
  plVar15 = *(long **)(param_2 + 0x60);
  local_f0 = local_d0;
  local_e8 = local_d0;
  local_dc = 0;
  local_d8 = 0;
  if (plVar15 != plVar14) {
    do {
      uVar3 = local_dc;
      lVar8 = *plVar14;
      if (local_f0 == local_e8) {
        plVar10 = local_f0 + local_dc;
        if (plVar10 == local_f0) {
LAB_00b1c110:
          if (local_e0 <= local_dc) goto LAB_00b1bc10;
          local_dc = local_dc + 1;
          *plVar10 = lVar8;
          plVar4 = local_f0 + uVar3;
          goto LAB_00b1bc1c;
        }
        plVar4 = (long *)0x0;
        lVar19 = *local_f0;
        plVar17 = local_f0;
        while (lVar8 != lVar19) {
          if (lVar19 == -2) {
            plVar4 = plVar17;
          }
          plVar17 = plVar17 + 1;
          if (plVar10 == plVar17) {
            if (plVar4 == (long *)0x0) goto LAB_00b1c110;
            *plVar4 = lVar8;
            local_d8 = local_d8 + -1;
            goto LAB_00b1bc1c;
          }
          lVar19 = *plVar17;
        }
      }
      else {
LAB_00b1bc10:
        plVar4 = (long *)FUN_00ffdf30(&local_f0);
LAB_00b1bc1c:
        plVar17 = plVar4;
        if (local_e8 == local_f0) {
          plVar10 = local_f0 + local_dc;
        }
        else {
          plVar10 = local_e8 + local_e0;
        }
      }
      for (; (plVar10 != plVar17 && (*plVar17 + 2U < 2)); plVar17 = plVar17 + 1) {
      }
      if (plVar15 == plVar14 + 1) break;
      plVar14 = plVar14 + 1;
    } while( true );
  }
  __src = *(void **)(param_2 + 0x40);
  local_140 = local_130;
  local_138 = 0;
  __n = *(long *)(param_2 + 0x48) - (long)__src;
  uVar16 = (long)__n >> 3;
  local_134 = 8;
  if (uVar16 < 9) {
    uVar18 = 0;
    lVar8 = 0;
  }
  else {
    FUN_00ffe354(&local_140,local_140,uVar16,8);
    uVar18 = (ulong)local_138;
    lVar8 = uVar18 << 3;
  }
  if (uVar16 != 0) {
    memmove((void *)((long)local_140 + lVar8),__src,__n);
    uVar18 = (ulong)local_138;
  }
  local_138 = (uint)(uVar18 + uVar16);
  plVar14 = local_140 + (uVar18 + uVar16 & 0xffffffff);
  if (plVar14 == local_140) {
    local_188 = 0;
  }
  else {
    local_188 = 0;
    plVar15 = local_140;
    do {
      while( true ) {
        lVar8 = *plVar15;
        cVar2 = FUN_00a24678(lVar8);
        if (cVar2 == '\0') break;
LAB_00b1bd04:
        plVar15 = plVar15 + 1;
        if (plVar14 == plVar15) goto LAB_00b1c0b8;
      }
      plVar10 = *(long **)(lVar8 + 0x58);
      plVar17 = *(long **)(lVar8 + 0x60);
      if (plVar10 != plVar17) {
        plVar4 = local_f0;
        plVar11 = local_e8;
        do {
          lVar19 = *plVar10;
          if (plVar4 == plVar11) {
            plVar9 = plVar4 + local_dc;
            plVar6 = plVar4;
            if (plVar4 == plVar9) {
              plVar9 = plVar4;
            }
            else {
              lVar7 = *plVar4;
              while (lVar19 != lVar7) {
                plVar6 = plVar6 + 1;
                if (plVar9 == plVar6) {
                  plVar6 = plVar9;
                  goto LAB_00b1be10;
                }
                lVar7 = *plVar6;
              }
            }
LAB_00b1be10:
            plVar13 = plVar4;
            if (plVar6 != plVar9) {
              do {
                plVar5 = plVar6;
                if (1 < *plVar6 + 2U) {
                  if (plVar4 != plVar13) goto LAB_00b1be34;
                  goto LAB_00b1bee4;
                }
LAB_00b1bed0:
                plVar6 = plVar5 + 1;
              } while (plVar6 != plVar9);
              plVar5 = plVar6;
              if (plVar4 != plVar13) goto LAB_00b1be34;
LAB_00b1bee4:
              plVar9 = plVar4 + local_dc;
            }
          }
          else {
            plVar5 = (long *)FUN_00ffdd34(&local_f0,lVar19);
            plVar4 = local_f0;
            plVar11 = local_e8;
            if (lVar19 == *plVar5) {
              if (local_f0 == local_e8) {
                plVar9 = local_f0 + local_dc;
                plVar6 = plVar5;
                goto LAB_00b1be10;
              }
              plVar6 = local_e8 + local_e0;
              plVar9 = plVar6;
              if (plVar5 == plVar6) goto LAB_00b1bd80;
              plVar13 = local_e8;
              if (lVar19 + 2U < 2) goto LAB_00b1bed0;
LAB_00b1be34:
              plVar6 = plVar5;
              plVar9 = plVar13 + local_e0;
            }
            else {
              if (local_f0 == local_e8) {
                plVar9 = local_f0 + local_dc;
                plVar6 = plVar9;
                goto LAB_00b1be10;
              }
              plVar6 = local_e8 + local_e0;
              plVar9 = plVar6;
            }
          }
LAB_00b1bd80:
          if (((plVar6 != plVar9) &&
              (lVar19 + 0x18U != (*(ulong *)(lVar19 + 0x18) & 0xfffffffffffffff8))) &&
             ((sVar1 = **(short **)(*(long *)(lVar19 + 0x20) + 0x18), sVar1 == 0 || (sVar1 == 0x2d))
             )) goto LAB_00b1bd04;
          plVar10 = plVar10 + 1;
        } while (plVar17 != plVar10);
      }
      local_90 = auStack_80;
      local_158 = 0;
      local_150 = 0;
      local_88 = 0;
      local_84 = 4;
      pcVar12 = *(code **)(*(long *)*param_1 + 0xe8);
      if (pcVar12 == (code *)&LAB_00661620) goto LAB_00b1bd04;
      cVar2 = (*pcVar12)((long *)*param_1,lVar8,&local_158,&local_150,&local_90,0);
      if (cVar2 != '\0') {
        if (local_90 != auStack_80) {
          free(local_90);
        }
        goto LAB_00b1bd04;
      }
      lVar19 = *(long *)(lVar8 + 8);
      if (lVar19 == *(long *)(lVar8 + 0x38) + 0x140) {
        lVar19 = 0;
      }
      lVar7 = **(long **)(param_2 + 0x58);
      if (local_88 == 0) {
        local_150 = local_158;
      }
      if (local_158 == 0) {
        local_158 = lVar19;
      }
      if (local_150 == 0) {
        local_150 = lVar19;
      }
      if (param_2 == local_150) {
        local_150 = lVar7;
      }
      if (param_2 == local_158) {
        local_158 = lVar7;
      }
      if (local_150 == local_158) {
        local_88 = 0;
        local_150 = 0;
      }
      if (lVar19 == local_150) {
        local_150 = 0;
        if (lVar19 == local_158) goto LAB_00b1c1ac;
      }
      else if ((lVar19 == local_158) && (local_150 == 0)) {
LAB_00b1c1ac:
        local_158 = 0;
      }
      FUN_00a25310(&local_148,lVar8);
      (**(code **)(*(long *)*param_1 + 0xf8))((long *)*param_1,lVar8,0);
      cVar2 = FUN_00a28a74(lVar8,lVar7);
      if (cVar2 == '\0') {
        FUN_00a28074(lVar8,param_2,lVar7);
      }
      else {
        FUN_00a27cb8(lVar8,param_2,1);
      }
      if (local_158 != 0) {
        (**(code **)(*(long *)*param_1 + 0x100))
                  ((long *)*param_1,lVar8,local_158,local_150,local_90,local_88,&local_148,0);
      }
      uVar3 = *(uint *)(param_3 + 1);
      if (*(uint *)((long)param_3 + 0xc) <= uVar3) {
        FUN_00ffe354(param_3,param_3 + 2,0,8);
        uVar3 = *(uint *)(param_3 + 1);
      }
      *(long *)(*param_3 + (ulong)uVar3 * 8) = lVar8;
      *(int *)(param_3 + 1) = (int)param_3[1] + 1;
      if (local_148 != 0) {
        FUN_00ef1b74(&local_148);
      }
      if (local_90 != auStack_80) {
        free(local_90);
      }
      plVar15 = plVar15 + 1;
      local_188 = 1;
    } while (plVar14 != plVar15);
  }
LAB_00b1c0b8:
  if (local_140 != local_130) {
    free(local_140);
  }
  if (local_f0 != local_e8) {
    free(local_e8);
  }
  return local_188;
}

