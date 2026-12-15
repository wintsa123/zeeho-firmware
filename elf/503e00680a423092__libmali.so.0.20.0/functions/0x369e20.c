// 功能：功能未能确认；可见对 SUB82、LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00369e20
// address: 0x369e20
// body: available
// range: 0x369e20-0x36a67b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00369e20(long param_1,int param_2,byte param_3,undefined8 param_4)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  long *plVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  char *pcVar8;
  undefined8 uVar9;
  char *pcVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  uint uVar18;
  ulong uVar19;
  uint local_c4;
  uint local_a0;
  uint local_7c;
  undefined8 local_78;
  undefined8 local_70;
  undefined2 local_68;
  char local_66;
  long local_60;
  long *local_58;
  code *local_48;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  FUN_00368980(&local_60,param_1,param_2,param_3);
  iVar4 = *(int *)(param_1 + 0x60);
  local_78 = 0;
  local_70 = 0;
  local_68 = 0;
  local_66 = '\0';
  uVar11 = (uint)param_3;
  if (((iVar4 == 4) || (iVar4 == 8)) || (iVar4 == 2)) {
    local_66 = '\x01';
    switch(param_2) {
    case 0:
      goto switchD_0036a338_caseD_0;
    case 1:
    case 5:
switchD_0036a338_caseD_1:
      FUN_0053e5e0(&local_78,6,"L0001");
      uVar6 = local_70;
      local_78._0_7_ = CONCAT16(1,(undefined6)local_78);
      local_70._0_5_ = CONCAT14(1,(undefined4)local_70);
      local_70._6_2_ = SUB82(uVar6,6);
      local_70._0_6_ = CONCAT15(1,(undefined5)local_70);
      goto joined_r0x0036a4a0;
    case 2:
switchD_0036a338_caseD_2:
      FUN_0053e5e0(&local_78,6,"L0001");
      local_78._0_7_ = CONCAT16(1,(undefined6)local_78);
      local_78 = CONCAT17(1,(undefined7)local_78);
      local_70._0_6_ = CONCAT15(1,(undefined5)local_70);
      if ((char)local_68 != '\0') goto LAB_0036a378;
      local_c4 = 6;
      local_a0 = 6;
      bVar1 = false;
      break;
    case 3:
switchD_0036a338_caseD_3:
      local_70 = 0x100000000000000;
    case 4:
switchD_0036a338_caseD_4:
      local_70 = CONCAT26(local_70._6_2_,0x10000000000);
      goto switchD_0036a338_caseD_0;
    case 6:
switchD_0036a3cc_caseD_6:
      FUN_0053e5e0(&local_78,6,"L0008");
      local_78._0_7_ = CONCAT16(1,(undefined6)local_78);
      local_70._0_4_ = CONCAT13(1,(undefined3)local_70);
      local_68 = CONCAT11(local_68._1_1_,1);
      uVar18 = -(uVar11 | 0x40) & (uVar11 | 0x40);
      goto joined_r0x0036a548;
    default:
      goto switchD_0036a338_default;
    }
    goto LAB_00369ed8;
  }
  switch(param_2) {
  case 0:
    goto switchD_0036a338_caseD_0;
  case 1:
  case 5:
    goto switchD_0036a338_caseD_1;
  case 2:
    goto switchD_0036a338_caseD_2;
  case 3:
    goto switchD_0036a338_caseD_3;
  case 4:
    goto switchD_0036a338_caseD_4;
  case 6:
    if (iVar4 == 1) {
      local_66 = '\x01';
      local_70 = 1;
    }
    goto switchD_0036a3cc_caseD_6;
  }
switchD_0036a338_default:
  local_c4 = 6;
  local_a0 = 6;
  goto LAB_00369eb0;
LAB_00369ff4:
  lVar12 = uVar19 << 5;
LAB_00369ff8:
  lVar12 = *(long *)(*local_58 + lVar12);
  iVar3 = FUN_00369160(lVar12,lVar16,&local_78,local_7c,param_4);
  if (iVar3 == 0) {
    if (iVar4 == 0 && param_2 == 0) goto LAB_0036a194;
LAB_0036a024:
    if ((iVar4 == 0) && (param_2 == 1)) {
      iVar4 = FUN_00369ca0(lVar16,&local_60,&local_78,param_4);
    }
  }
  else {
    iVar4 = iVar3;
    if (iVar3 == 0 && param_2 == 0) {
LAB_0036a194:
      iVar4 = FUN_003695e0(lVar16,&local_30,&local_78,param_4);
      goto LAB_0036a024;
    }
  }
  if ((((((char)local_68 == '\0') || (local_7c != local_c4)) ||
       ((1 << (ulong)(local_c4 & 0x1f) & (uint)*(byte *)(lVar12 + 0x84)) == 0)) ||
      ((1 << (ulong)(local_a0 & 0x1f) & (uint)*(byte *)(lVar12 + 0x87)) != 0)) ||
     (((pcVar8 = *(char **)(lVar12 + 0x50), *pcVar8 == 'g' && (pcVar8[1] == 'l')) &&
      (pcVar8[2] == '_')))) goto LAB_0036a048;
  if (local_c4 == 5 && local_a0 == 1) {
    iVar4 = 3;
    FUN_00377340(param_4,"L0007",
                 "Fragment shader uses a varying %s that has not been declared in the vertex shader."
                 ,*(undefined8 *)(lVar16 + 0x50));
    goto LAB_0036a048;
  }
  switch(local_c4) {
  case 0:
    pcVar8 = "compute";
    break;
  case 1:
    pcVar8 = "vertex";
    break;
  case 2:
    pcVar8 = "tessellation control";
    break;
  case 3:
    pcVar8 = "tessellation evaluation";
    break;
  case 4:
    pcVar8 = "geometry";
    uVar6 = *(undefined8 *)(lVar16 + 0x50);
    goto code_r0x0036a564;
  case 5:
    pcVar8 = "fragment";
    break;
  default:
    pcVar8 = "";
  }
  uVar6 = *(undefined8 *)(lVar16 + 0x50);
code_r0x0036a564:
  switch(local_a0) {
  case 0:
    pcVar10 = "compute";
    break;
  case 1:
    pcVar10 = "vertex";
    break;
  case 2:
    pcVar10 = "tessellation control";
    break;
  case 3:
    pcVar10 = "tessellation evaluation";
    break;
  case 4:
    pcVar10 = "geometry";
    break;
  case 5:
    pcVar10 = "fragment";
    break;
  default:
    pcVar10 = "";
  }
  iVar4 = 3;
  FUN_00377340(param_4,"L0008",
               "The %s input variable %s does not have a matching %s output variable.",pcVar8,uVar6,
               pcVar10);
LAB_0036a048:
  if ((((char)local_70 != '\0') && (*(int *)(param_1 + 0x60) == 1)) &&
     ((pcVar8 = *(char **)(lVar16 + 0x50), *pcVar8 == 'g' &&
      ((pcVar8[1] == 'l' && (pcVar8[2] == '_')))))) {
    switch(*(undefined4 *)(lVar16 + 0x44)) {
    case 0x29:
      if ((*(char *)(lVar16 + 0x58) != '\0') && (local_70._2_1_ == '\0')) {
        iVar4 = 3;
        FUN_00377340(param_4,"L0001",
                     "Builtin fragment shader variable gl_PointCoord is invariant while builtin vertex shader variable gl_PointSize is not."
                    );
      }
      break;
    case 0x2a:
      if ((*(char *)(lVar16 + 0x58) != '\0') && (local_70._1_1_ == '\0')) {
        iVar4 = 3;
        FUN_00377340(param_4,"L0001",
                     "Builtin fragment shader variable gl_FragCoord is invariant while builtin vertex shader variable gl_Position is not."
                    );
      }
      break;
    case 0x40:
      local_70._0_2_ = CONCAT11(*(undefined1 *)(lVar16 + 0x58),(char)local_70);
      break;
    case 0x41:
      local_70._0_3_ = CONCAT12(*(undefined1 *)(lVar16 + 0x58),(undefined2)local_70);
    }
  }
switchD_0036a318_caseD_2b:
  uVar15 = uVar15 + 1;
  if ((ulong)plVar5[2] <= uVar15) goto LAB_0036a070;
  goto LAB_00369f64;
switchD_0036a338_caseD_0:
  FUN_0053e5e0(&local_78,6,"L0001");
  local_78._0_7_ = CONCAT16(1,(undefined6)local_78);
  local_78 = CONCAT17(1,(undefined7)local_78);
  local_70._0_4_ = CONCAT13(1,(undefined3)local_70);
joined_r0x0036a4a0:
  if ((char)local_68 == '\0') goto switchD_0036a338_default;
LAB_0036a378:
  uVar18 = -(uVar11 | 0x40) & (uVar11 | 0x40);
joined_r0x0036a548:
  if (uVar18 == 0) {
    local_a0 = 0xffffffff;
    if (uVar11 == 0) goto LAB_0036a3d0;
LAB_0036a390:
    local_c4 = 0x1f - (int)LZCOUNT((uint)param_3);
  }
  else {
    local_a0 = 0x1f - (int)LZCOUNT(uVar18);
    if (uVar11 != 0) goto LAB_0036a390;
LAB_0036a3d0:
    local_c4 = 6;
  }
LAB_00369eb0:
  bVar1 = param_2 == 6;
  local_30 = 0;
  uStack_28 = 0;
  local_20 = 0;
  uStack_18 = 0;
  local_10 = 0;
  uStack_8 = 0;
  if (param_2 == 0) {
    FUN_00368980(&local_30,param_1,1,param_3);
  }
  else {
LAB_00369ed8:
    uStack_8 = 0;
    local_10 = 0;
    uStack_18 = 0;
    local_20 = 0;
    uStack_28 = 0;
    local_30 = 0;
  }
  if (local_60 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = 0;
    do {
      plVar5 = (long *)FUN_003687e0(&local_60,&local_7c);
      if (plVar5[2] != 0) {
        uVar15 = 0;
LAB_00369f64:
        lVar12 = *plVar5;
        lVar16 = *(long *)(lVar12 + uVar15 * 0x20);
        if (local_48 == (code *)0x0) {
          lVar12 = lVar16;
LAB_00369f8c:
          if ((local_66 == '\0') &&
             (((int)(uint)*(byte *)(lVar12 + 0x84) >> (local_7c & 0x1f) & 1U) == 0))
          goto switchD_0036a318_caseD_2b;
          if ((!bVar1) || (*(int *)(lVar12 + 0x5c) == -1)) {
            uVar19 = 0;
            if (local_58[2] == 0) {
LAB_0036a31c:
              lVar12 = 0x1fffffffe0;
            }
            else {
              do {
                iVar3 = FUN_0053e6a0(*(undefined8 *)(*(long *)(*local_58 + uVar19 * 0x20) + 0x50),
                                     *(undefined8 *)(lVar12 + 0x50),0x400);
                if (iVar3 == 0) goto LAB_00369ff4;
                uVar19 = (ulong)((int)uVar19 + 1);
              } while (uVar19 < (ulong)local_58[2]);
              lVar12 = 0x1fffffffe0;
            }
          }
          else {
            if (local_58[2] == 0) goto LAB_0036a31c;
            uVar14 = 0xffffffff;
            uVar19 = 0;
            do {
              lVar17 = *(long *)(*local_58 + uVar19 * 0x20);
              iVar3 = FUN_0053e6a0(*(undefined8 *)(lVar17 + 0x50),*(undefined8 *)(lVar12 + 0x50),
                                   0x400);
              if (iVar3 == 0) goto LAB_00369ff4;
              uVar18 = (uint)uVar19;
              uVar19 = (ulong)(uVar18 + 1);
              uVar11 = (uint)uVar14;
              if (*(int *)(lVar17 + 0x5c) == *(int *)(lVar12 + 0x5c)) {
                uVar11 = uVar18;
              }
              uVar14 = (ulong)uVar11;
            } while (uVar19 < (ulong)local_58[2]);
            lVar12 = uVar14 << 5;
          }
          goto LAB_00369ff8;
        }
        cVar2 = (*local_48)(lVar16);
        if (cVar2 != '\0') {
          lVar12 = *(long *)(lVar12 + uVar15 * 0x20);
          goto LAB_00369f8c;
        }
        goto switchD_0036a318_caseD_2b;
      }
LAB_0036a070:
    } while (local_60 != 0);
  }
  if ((local_70._3_1_ != '\0') && (uVar15 = local_58[2], uVar15 != 0)) {
    uVar19 = 1;
    lVar12 = 0;
    do {
      lVar16 = *local_58;
      lVar17 = *(long *)(lVar16 + lVar12);
      if (*(int *)(lVar17 + 0x5c) != -1) {
        if (uVar15 <= uVar19) {
          return iVar4;
        }
        uVar14 = uVar19;
        lVar13 = lVar12;
        do {
          lVar13 = lVar13 + 0x20;
          lVar16 = *(long *)(lVar16 + lVar13);
          if ((*(int *)(lVar16 + 0x5c) == -1) ||
             (*(int *)(lVar16 + 0x5c) != *(int *)(lVar17 + 0x5c))) {
            if (uVar15 <= uVar14 + 1) break;
          }
          else {
            iVar4 = 3;
            uVar6 = FUN_00385480(lVar17);
            uVar9 = *(undefined8 *)(lVar17 + 0x50);
            uVar7 = FUN_00385480(lVar16);
            FUN_00377340(param_4,"L0008",
                         "The %s variable %s and the %s variable %s are both declared with location %d."
                         ,uVar6,uVar9,uVar7,*(undefined8 *)(lVar16 + 0x50),
                         *(undefined4 *)(lVar17 + 0x5c));
            uVar15 = local_58[2];
            if (uVar15 <= uVar14 + 1) break;
          }
          uVar14 = uVar14 + 1;
          lVar16 = *local_58;
        } while( true );
      }
      lVar12 = lVar12 + 0x20;
      bVar1 = uVar19 < uVar15;
      uVar19 = uVar19 + 1;
    } while (bVar1);
  }
  return iVar4;
}

