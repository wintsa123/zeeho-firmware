// 功能：功能未能确认；根据 uVar1 分派处理分支。
// rea decompile_all
// name: FUN_003f9940
// address: 0x3f9940
// body: available
// range: 0x3f9940-0x3fa3af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_003f9940(undefined8 *param_1)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  long lVar10;
  undefined8 uVar11;
  uint uVar12;
  ushort *puVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 *puVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  char local_39;
  undefined8 local_38;
  long *local_30;
  long local_28;
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [16];
  
  local_39 = '\0';
  local_38 = 0;
  iVar3 = FUN_0041dba0(param_1 + 0x11);
  if (iVar3 == 0) {
    return 0;
  }
  iVar3 = FUN_0051e5c0(param_1 + 0x27);
  if (iVar3 == 0) {
    return 0;
  }
  iVar3 = FUN_003ff9e0(param_1[0xaf],*(undefined8 *)param_1[0x4d]);
  if (iVar3 == 0) {
    return 0;
  }
  lVar4 = FUN_0040d040(param_1 + 0x27);
  if (lVar4 == 0) {
    return 0;
  }
  iVar3 = FUN_00512ba0(param_1[0xad]);
  if (iVar3 != 0) {
    return 0;
  }
  lVar5 = FUN_003d59e0(*param_1);
  if (*(char *)(lVar5 + 0x10) != '\0') {
    return 0;
  }
  lVar4 = FUN_0042ee00(param_1 + 0x4e,lVar4);
  if (lVar4 == 0) {
    return 0;
  }
  iVar3 = FUN_0051d7a0(param_1 + 0x4e);
  if (iVar3 == 0) {
    return 0;
  }
  iVar3 = FUN_00512ba0(param_1[0xad]);
  if (iVar3 != 0) {
    return 0;
  }
  lVar5 = FUN_003d59e0(*param_1);
  if (*(char *)(lVar5 + 0x10) != '\0') {
    return 0;
  }
  puVar16 = (undefined8 *)param_1[0x4d];
  local_30 = (long *)0x0;
  uVar1 = *(undefined4 *)(param_1 + 0xa9);
  uVar14 = *param_1;
  uVar11 = *puVar16;
  uVar18 = param_1[0xae];
  uVar17 = param_1[0xaf];
  uVar15 = *(undefined8 *)(lVar4 + 0x30);
  lVar5 = FUN_003d5880(uVar14,0x170);
  if (lVar5 == 0) {
    return 0;
  }
  *(undefined8 *)(lVar5 + 0x118) = uVar18;
  *(undefined8 *)(lVar5 + 0x110) = uVar17;
  *(long *)(lVar5 + 0x108) = lVar4;
  *(undefined4 *)(lVar5 + 0x128) = uVar1;
  *(undefined1 *)(lVar5 + 0x138) = *(undefined1 *)(puVar16 + 2);
  *(undefined4 *)(lVar5 + 0x13c) = *(undefined4 *)((long)puVar16 + 0x14);
  *(undefined4 *)(lVar5 + 0x140) = *(undefined4 *)(puVar16 + 3);
  *(undefined4 *)(lVar5 + 0x144) = *(undefined4 *)((long)puVar16 + 0x1c);
  *(undefined4 *)(lVar5 + 0x148) = *(undefined4 *)(puVar16 + 4);
  *(undefined1 *)(lVar5 + 0x14c) = *(undefined1 *)((long)puVar16 + 0x24);
  *(undefined4 *)(lVar5 + 0x150) = *(undefined4 *)(puVar16 + 5);
  *(undefined4 *)(lVar5 + 0x154) = *(undefined4 *)((long)puVar16 + 0x2c);
  *(undefined4 *)(lVar5 + 0x158) = *(undefined4 *)(puVar16 + 6);
  *(undefined4 *)(lVar5 + 0x15c) = *(undefined4 *)((long)puVar16 + 0x34);
  *(undefined4 *)(lVar5 + 0x160) = *(undefined4 *)(puVar16 + 7);
  *(undefined4 *)(lVar5 + 0x164) = *(undefined4 *)((long)puVar16 + 0x3c);
  *(undefined1 *)(lVar5 + 0x168) = *(undefined1 *)(puVar16 + 8);
  *(undefined1 *)(lVar5 + 0x16a) = *(undefined1 *)((long)puVar16 + 0x42);
  if (puVar16[1] != 0) {
    plVar6 = (long *)FUN_003d5880(uVar14,0x18);
    *(long **)(lVar5 + 0x130) = plVar6;
    if (plVar6 == (long *)0x0) {
      return 0;
    }
    lVar10 = *(long *)(puVar16[1] + 0x48);
    if (lVar10 == -1) {
      lVar10 = 1;
    }
    *plVar6 = lVar10;
    lVar10 = *(long *)(puVar16[1] + 0x50);
    if (lVar10 == -1) {
      lVar10 = 1;
    }
    *(long *)(*(long *)(lVar5 + 0x130) + 8) = lVar10;
    lVar10 = *(long *)(puVar16[1] + 0x58);
    if (lVar10 == -1) {
      lVar10 = 1;
    }
    *(long *)(*(long *)(lVar5 + 0x130) + 0x10) = lVar10;
  }
  FUN_00514840(auStack_20,uVar15);
  while (lVar10 = FUN_00514860(auStack_20), lVar10 != 0) {
    lVar7 = FUN_003d5480(uVar14,0x18);
    if (lVar7 == 0) {
      return 0;
    }
    *(long *)(lVar7 + 8) = lVar10;
    uVar17 = FUN_00514160(uVar15,*(undefined8 *)(lVar10 + 0x10),*(undefined8 *)(lVar10 + 0x18));
    *(undefined8 *)(lVar7 + 0x10) = uVar17;
    FUN_003d54a0(&local_30,lVar7);
  }
  lVar10 = FUN_00513e20(uVar14);
  if (lVar10 == 0) {
    return 0;
  }
  FUN_003d5240(auStack_10,uVar11);
  while (lVar8 = FUN_003d5260(auStack_10,&local_28), lVar7 = local_28, lVar8 != 0) {
    cVar2 = thunk_FUN_0053bc00(lVar10,local_28);
    if (((cVar2 == '\0') && ((*(byte *)(lVar7 + 0x138) & 0x1f) == 4)) &&
       (lVar8 = FUN_005140c0(uVar15,*(undefined8 *)(lVar7 + 0x10),*(undefined8 *)(lVar7 + 0x18)),
       lVar7 != lVar8)) {
      lVar8 = FUN_003d5480(uVar14,0x18);
      if (lVar8 == 0) {
        return 0;
      }
      *(long *)(lVar8 + 8) = lVar7;
      *(long *)(lVar8 + 0x10) = local_28;
      FUN_003d54a0(&local_30,lVar8);
    }
    iVar3 = FUN_00513ea0(lVar10,lVar7);
    if (iVar3 == 0) {
      return 0;
    }
  }
  thunk_FUN_0053c260(lVar10);
  plVar6 = (long *)FUN_003d5580(local_30,&LAB_003f9920);
  local_30 = plVar6;
  if (plVar6 != (long *)0x0) {
    do {
      lVar10 = plVar6[1];
      if ((*(byte *)(lVar10 + 0x139) & 0xf) == 1) {
        uVar1 = *(undefined4 *)(lVar10 + 0xc);
        lVar7 = FUN_003d5480(uVar14,0x10);
        if (lVar7 == 0) {
          return 0;
        }
        *(long *)(lVar7 + 8) = lVar10;
        switch(uVar1) {
        case 0:
          if (((*(byte *)(lVar10 + 0x139) >> 5 & 1) == 0) &&
             (iVar3 = thunk_FUN_003f9388(*(undefined8 *)(lVar10 + 0x20)), iVar3 != 0x30)) {
            FUN_003d54a0(lVar5 + 0x48,lVar7);
          }
          else {
LAB_003f9e84:
            FUN_003d54a0(lVar5,lVar7);
          }
          break;
        default:
          FUN_003d54a0(lVar5 + 0x68,lVar7);
          break;
        case 2:
          FUN_003d54a0(lVar5 + 0x60,lVar7);
          break;
        case 4:
          cVar2 = FUN_003d4a40(uVar11,*(undefined8 *)(lVar10 + 0x10),*(undefined8 *)(lVar10 + 0x18))
          ;
          if (cVar2 == '\0') goto LAB_003f9e84;
          break;
        case 5:
          cVar2 = FUN_003d4a40(uVar11,*(undefined8 *)(lVar10 + 0x10),*(undefined8 *)(lVar10 + 0x18))
          ;
          if (cVar2 == '\0') {
            FUN_003d54a0(lVar5 + 0x28,lVar7);
          }
          break;
        case 6:
          cVar2 = FUN_003d4a40(uVar11,*(undefined8 *)(lVar10 + 0x10),*(undefined8 *)(lVar10 + 0x18))
          ;
          if (cVar2 == '\0') {
            FUN_003d54a0(lVar5 + 0x30,lVar7);
          }
          break;
        case 7:
          cVar2 = FUN_003d4a40(uVar11,*(undefined8 *)(lVar10 + 0x10),*(undefined8 *)(lVar10 + 0x18))
          ;
          if (cVar2 == '\0') {
            FUN_003d54a0(lVar5 + 0x38,lVar7);
          }
          break;
        case 8:
          cVar2 = FUN_003d4a40(uVar11,*(undefined8 *)(lVar10 + 0x10),*(undefined8 *)(lVar10 + 0x18))
          ;
          if (cVar2 == '\0') {
            FUN_003d54a0(lVar5 + 0x40,lVar7);
          }
          break;
        case 0x10:
          cVar2 = FUN_003d4a40(uVar11,*(undefined8 *)(lVar10 + 0x10),*(undefined8 *)(lVar10 + 0x18))
          ;
          if (cVar2 == '\0') {
            FUN_003d54a0(lVar5 + 8,lVar7);
          }
          break;
        case 0x11:
          cVar2 = FUN_003d4a40(uVar11,*(undefined8 *)(lVar10 + 0x10),*(undefined8 *)(lVar10 + 0x18))
          ;
          if (cVar2 == '\0') {
            FUN_003d54a0(lVar5 + 0x10,lVar7);
          }
          break;
        case 0x12:
          cVar2 = FUN_003d4a40(uVar11,*(undefined8 *)(lVar10 + 0x10),*(undefined8 *)(lVar10 + 0x18))
          ;
          if (cVar2 == '\0') {
            FUN_003d54a0(lVar5 + 0x18,lVar7);
          }
          break;
        case 0x14:
          cVar2 = FUN_003d4a40(uVar11,*(undefined8 *)(lVar10 + 0x10),*(undefined8 *)(lVar10 + 0x18))
          ;
          if (cVar2 == '\0') {
            FUN_003d54a0(lVar5 + 0x20,lVar7);
          }
          break;
        case 0x15:
          FUN_003d54a0(lVar5 + 0x50,lVar7);
          break;
        case 0x16:
          FUN_003d54a0(lVar5 + 0x58,lVar7);
          break;
        case 0x1a:
          FUN_003d54a0(lVar5 + 0x70,lVar7);
        }
      }
      plVar6 = (long *)*plVar6;
    } while (plVar6 != (long *)0x0);
  }
  if (*(int *)(param_1[0xae] + 0x10) == 0) {
    lVar4 = *(long *)(lVar5 + 0x108);
    uVar11 = *param_1;
    uVar9 = *(uint *)(lVar4 + 0x14);
    if (uVar9 != 0) {
      uVar12 = 0;
      do {
        puVar13 = *(ushort **)(*(long *)(lVar4 + 0x18) + (ulong)uVar12 * 8);
        if ((puVar13 != (ushort *)0x0) && ((*puVar13 & 0x1ff) == 0x62)) {
          lVar10 = FUN_003d5480(uVar11,0x10);
          if (lVar10 == 0) {
            return 0;
          }
          *(undefined8 *)(lVar10 + 8) = *(undefined8 *)(puVar13 + 0x18);
          FUN_003d54c0(lVar5 + 0x78,lVar10);
          uVar9 = *(uint *)(lVar4 + 0x14);
        }
        uVar12 = uVar12 + 1;
      } while (uVar12 < uVar9);
    }
    goto LAB_003f9f8c;
  }
  plVar6 = (long *)FUN_00514060(*(undefined8 *)(lVar4 + 0x30),&LAB_013104f8,4);
  if (plVar6 == (long *)0x0) {
    FUN_00512fc0(param_1[0xad],0x58,0,"Missing main() function for shader\n");
    return 0;
  }
  if (*plVar6 != 0) {
    FUN_00512fc0(param_1[0xad],0x2e,0,"main() has been overloaded\n");
    return 0;
  }
  cVar2 = FUN_003ff240(*(undefined8 *)(lVar5 + 0x110),4);
  if ((*(int *)plVar6[4] != 0x5e) || ((cVar2 == '\0' && (plVar6[0x11] != 0)))) {
    FUN_00512fc0(param_1[0xad],0x2e,0,"Signature mismatch for main()\n");
    return 0;
  }
  iVar3 = *(int *)param_1[0xae];
  if (iVar3 == 2) {
    if (*(int *)(param_1[0xaf] + 0x10) == 1) {
      lVar10 = FUN_00514060(*(undefined8 *)(lVar4 + 0x30),"gl_FragColor",0xc);
      lVar7 = FUN_00514060(*(undefined8 *)(lVar4 + 0x30),"gl_FragData",0xb);
      if ((((lVar7 != 0) && (lVar10 != 0)) && ((*(byte *)(lVar10 + 0x13a) & 1) != 0)) &&
         ((*(byte *)(lVar7 + 0x13a) & 1) != 0)) {
        FUN_00512fc0(param_1[0xad],0x55,0,
                     "gl_FragColor and gl_FragData assigned in the same fragment shader\n");
      }
    }
    lVar10 = FUN_00514060(*(undefined8 *)(lVar4 + 0x30),"gl_FragDepth",0xc);
    if ((*(char *)((long)param_1 + 0x5c2) != '\0') && ((*(byte *)(lVar10 + 0x13a) & 1) != 0)) {
      FUN_00512fc0(param_1[0xad],0x4c,0,"gl_FragDepth is written to while using yuv output format\n"
                  );
      return 0;
    }
    if (*(char *)(param_1 + 0xb2) != '\0') {
      if ((*(byte *)(lVar10 + 0x138) >> 5 & 1) == 0) {
LAB_003fa240:
        lVar10 = param_1[0xaf];
      }
      else {
        lVar10 = param_1[0xaf];
        if (*(char *)(lVar10 + 0x12a) == '\0') {
          FUN_00512fc0(param_1[0xad],99,0,
                       "gl_FragDepth used in the same shader as early_fragment_tests layout qualifier\n"
                      );
          goto LAB_003fa240;
        }
      }
      cVar2 = FUN_003ff240(lVar10,0xe);
      if (cVar2 != '\0') {
        lVar10 = FUN_00514060(*(undefined8 *)(lVar4 + 0x30),"gl_LastFragDepthARM",0x13);
        lVar7 = FUN_00514060(*(undefined8 *)(lVar4 + 0x30),"gl_LastFragStencilARM",0x15);
        if ((*(byte *)(lVar10 + 0x138) >> 5 & 1) != 0) {
          FUN_00512fc0(param_1[0xad],99,0,
                       "gl_LastFragDepthARM used in the same shader as early_fragment_tests layout qualifier\n"
                      );
        }
        if ((*(byte *)(lVar7 + 0x138) >> 5 & 1) != 0) {
          FUN_00512fc0(param_1[0xad],99,0,
                       "gl_LastFragStencilARM used in the same shader as early_fragment_tests layout qualifier\n"
                      );
        }
      }
    }
  }
  else if (iVar3 == 1) {
    lVar10 = FUN_00514060(*(undefined8 *)(lVar4 + 0x30),"gl_Position",0xb);
    if ((lVar10 == 0) || ((*(byte *)(lVar10 + 0x138) >> 5 & 1) == 0)) {
      FUN_00513860(param_1[0xad],1,0,"Vertex shader where gl_Position isn\'t written\n");
    }
    lVar10 = FUN_00514060(*(undefined8 *)(lVar4 + 0x30),"gl_PointSize",0xc);
    lVar7 = FUN_00514060(*(undefined8 *)(lVar4 + 0x30),"gl_PositionFifoAttributesARM",0x1c);
    if ((((lVar7 != 0) && (lVar10 != 0)) && ((*(byte *)(lVar10 + 0x13a) & 1) != 0)) &&
       ((*(byte *)(lVar7 + 0x13a) & 1) != 0)) {
      FUN_00512fc0(param_1[0xad],0x6a,0,
                   "gl_PointSize written in the same shader as gl_PositionFifoAttributesARM\n");
    }
  }
  else if (iVar3 - 5U < 2) {
    cVar2 = FUN_003ff240(param_1[0xaf],0x25);
    if (cVar2 == '\0') {
      FUN_00512fc0(param_1[0xad],5,0,
                   "EXT_tessellation_shader, OES_tessellation_shader or \"320 es\" language version required for tessellation shaders\n"
                  );
    }
  }
  else if (iVar3 == 7) {
    cVar2 = FUN_003ff240(param_1[0xaf],0x1d);
    if (cVar2 == '\0') {
      FUN_00512fc0(param_1[0xad],5,0,
                   "EXT_geometry_shader, OES_geometry_shader or \"320 es\" language version required for geometry shaders\n"
                  );
    }
    if (*(int *)((long)param_1 + 0x5b4) == 0xffff) {
      *(undefined4 *)((long)param_1 + 0x5b4) = 1;
    }
  }
  iVar3 = FUN_0052bbe0(param_1,lVar5,lVar4,plVar6,&local_38);
  if (iVar3 == 0) {
    return 0;
  }
  iVar3 = FUN_0051f3e0(*param_1,lVar5,local_38,&local_39);
  if (iVar3 == 0) {
    return 0;
  }
  if (local_39 != '\0') {
    FUN_00512fc0(param_1[0xad],0x45,0,"Shader contains static recursion\n");
    return 0;
  }
LAB_003f9f8c:
  iVar3 = FUN_00512ba0(param_1[0xad]);
  if ((iVar3 == 0) && (lVar4 = FUN_003d59e0(*param_1), *(char *)(lVar4 + 0x10) == '\0')) {
    for (plVar6 = *(long **)(lVar5 + 0x78); plVar6 != (long *)0x0; plVar6 = (long *)*plVar6) {
      iVar3 = FUN_00400360(*param_1,plVar6[1],param_1[0xae]);
      if (iVar3 == 0) {
        return 0;
      }
    }
    iVar3 = FUN_0041eb60(*param_1,lVar5);
    if ((iVar3 != 0) &&
       (iVar3 = FUN_0052a2a0(*param_1,param_1[0xac],lVar5,param_1[0xad]), iVar3 != 0)) {
      return lVar5;
    }
  }
  return 0;
}

