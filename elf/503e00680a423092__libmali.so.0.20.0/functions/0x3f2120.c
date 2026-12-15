// 功能：功能未能确认；根据 *puVar22 分派处理分支。
// rea decompile_all
// name: FUN_003f2120
// address: 0x3f2120
// body: available
// range: 0x3f2120-0x3f27cb inclusive
// range: 0x3f27ec-0x3f2847 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 *
FUN_003f2120(undefined8 param_1,ulong param_2,long *param_3,undefined4 param_4,char param_5,
            uint param_6,uint param_7,uint param_8,int param_9)

{
  undefined8 uVar1;
  uint uVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined1 *puVar9;
  uint *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined8 *puVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  long lVar17;
  undefined8 *puVar18;
  uint uVar19;
  ulong uVar20;
  long lVar21;
  uint *puVar22;
  long in_stack_ffffffffffffff60;
  uint local_20;
  
  uVar20 = (ulong)param_7;
  puVar8 = (undefined4 *)FUN_003d5880(param_1,(param_2 & 0xffffffff) * 0x78);
  puVar12 = puVar8;
  if (puVar8 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  do {
    if (param_3 == (long *)0x0) {
      return puVar8;
    }
    uVar7 = (undefined4)((ulong)in_stack_ffffffffffffff60 >> 0x20);
    uVar19 = param_6;
    if (param_5 != '\0') {
      uVar19 = *(byte *)((long)param_3 + 0x5c) >> 1 & 1;
    }
    puVar22 = (uint *)param_3[1];
    local_20 = (uint)(*(byte *)((long)param_3 + 0x59) >> 5);
    uVar16 = *(uint *)(param_3 + 0xb) >> 0xf & 3;
    if ((*(uint *)(param_3 + 0xb) >> 0xf & 3) == 0) {
      uVar16 = param_8;
    }
    switch(*puVar22) {
    case 1:
    case 2:
    case 3:
    case 0x60:
      local_20 = local_20 & 3;
      puVar11 = (undefined4 *)FUN_003d5880(param_1,0x1c);
      if (puVar11 == (undefined4 *)0x0) goto LAB_003f278c;
      uVar7 = 0;
      if (local_20 - 1 < 3) {
        uVar7 = *(undefined4 *)(&DAT_011af6f0 + (ulong)(local_20 - 1) * 4);
        if (uVar16 < 3) goto LAB_003f26bc;
LAB_003f25f8:
        uVar16 = 4;
        if (param_9 == 2) goto LAB_003f26d4;
LAB_003f2604:
        uVar14 = 0x20;
        if (param_9 != 3) {
          if (param_9 == 0) goto LAB_003f26d4;
          uVar14 = 0x10;
        }
      }
      else {
        if (2 < uVar16) goto LAB_003f25f8;
LAB_003f26bc:
        uVar16 = *(uint *)(&DAT_011af710 + (ulong)uVar16 * 4);
        if (param_9 != 2) goto LAB_003f2604;
LAB_003f26d4:
        uVar14 = 8;
      }
      uVar15 = *puVar22;
      if (uVar15 == 2) {
LAB_003f2638:
        uVar5 = 3;
        if (puVar22[7] != 1) {
          uVar5 = 2;
        }
LAB_003f264c:
        *puVar11 = uVar5;
        *(char *)(puVar11 + 1) = (char)puVar22[5];
        uVar15 = puVar22[6];
      }
      else {
        if (uVar15 < 3) {
          uVar5 = 1;
          if (uVar15 != 1) goto LAB_003f278c;
          goto LAB_003f264c;
        }
        if (uVar15 != 3) {
          if (uVar15 != 0x60) goto LAB_003f278c;
          goto LAB_003f2638;
        }
        *puVar11 = 4;
        *(char *)(puVar11 + 1) = (char)puVar22[5];
        uVar15 = puVar22[6];
      }
      if (uVar15 == 2) {
        puVar11[2] = 1;
      }
      else {
        if (uVar15 != 3) {
LAB_003f278c:
          *(undefined8 *)(puVar12 + 0xc) = 0;
          return (undefined4 *)0x0;
        }
        puVar11[2] = 2;
      }
      puVar11[3] = uVar7;
      puVar11[5] = uVar14 | uVar16;
      *(undefined4 **)(puVar12 + 0xc) = puVar11;
      uVar7 = FUN_003f3fc0(puVar22,param_4,uVar19,uVar20);
      puVar11[4] = uVar7;
      break;
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 0x1b:
    case 0x1c:
    case 0x1d:
    case 0x1e:
    case 0x1f:
    case 0x20:
    case 0x21:
    case 0x22:
    case 0x23:
    case 0x24:
    case 0x25:
    case 0x26:
    case 0x27:
    case 0x28:
    case 0x29:
    case 0x2a:
    case 0x2b:
    case 0x2c:
    case 0x2e:
    case 0x2f:
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x39:
    case 0x3a:
    case 0x3b:
    case 0x3c:
    case 0x3d:
    case 0x3e:
    case 0x4e:
    case 0x4f:
    case 0x50:
    case 0x51:
    case 0x52:
    case 0x53:
    case 0x54:
    case 0x55:
    case 0x56:
    case 0x57:
    case 0x58:
    case 0x59:
      puVar10 = (uint *)FUN_003d5880(param_1,4);
      *(uint **)(puVar12 + 0x1a) = puVar10;
      if (puVar10 == (uint *)0x0) {
        return (undefined4 *)0x0;
      }
      *puVar10 = *puVar22;
      break;
    case 10:
      puVar11 = (undefined4 *)FUN_003d5880(param_1,0x20);
      *(undefined4 **)(puVar12 + 0x1c) = puVar11;
      if (puVar11 == (undefined4 *)0x0) {
        return (undefined4 *)0x0;
      }
      uVar5 = FUN_003f3fc0(puVar22,param_4,uVar19,uVar20);
      *puVar11 = uVar5;
      lVar17 = *(long *)(puVar12 + 0x1c);
      uVar5 = FUN_003d5520(*(undefined8 *)(puVar22 + 8));
      *(undefined4 *)(lVar17 + 4) = uVar5;
      *(undefined8 *)(*(long *)(puVar12 + 0x1c) + 0x10) = *(undefined8 *)(puVar22 + 4);
      *(uint *)(*(long *)(puVar12 + 0x1c) + 8) = puVar22[6];
      lVar21 = *(long *)(puVar12 + 0x1c);
      in_stack_ffffffffffffff60 = CONCAT44(uVar7,param_9);
      lVar17 = FUN_003f2120(param_1,*(undefined4 *)(lVar21 + 4),*(undefined8 *)(puVar22 + 8),param_4
                            ,0,uVar19,uVar20,uVar16,in_stack_ffffffffffffff60);
      *(long *)(lVar21 + 0x18) = lVar17;
      goto joined_r0x003f2480;
    default:
      puVar9 = (undefined1 *)FUN_003d5880(param_1,0x20);
      *(undefined1 **)(puVar12 + 0x10) = puVar9;
      if (puVar9 == (undefined1 *)0x0) {
        return (undefined4 *)0x0;
      }
      uVar3 = FUN_003f87c0(puVar22);
      uVar7 = 0;
      *puVar9 = uVar3;
      uVar14 = (local_20 & 3) - 1;
      *(bool *)(*(long *)(puVar12 + 0x10) + 1) = uVar19 == 1;
      puVar10 = *(uint **)(puVar22 + 2);
      if (uVar14 < 3) {
        uVar7 = *(undefined4 *)(&DAT_011af6f0 + (ulong)uVar14 * 4);
        if (uVar16 < 3) goto LAB_003f2718;
LAB_003f2230:
        uVar16 = 4;
        if (param_9 == 2) goto LAB_003f2730;
LAB_003f223c:
        uVar14 = 0x20;
        if (param_9 != 3) {
          if (param_9 == 0) goto LAB_003f2730;
          uVar14 = 0x10;
        }
      }
      else {
        if (2 < uVar16) goto LAB_003f2230;
LAB_003f2718:
        uVar16 = *(uint *)(&DAT_011af710 + (ulong)uVar16 * 4);
        if (param_9 != 2) goto LAB_003f223c;
LAB_003f2730:
        uVar14 = 8;
      }
      uVar15 = *puVar10;
      lVar17 = *(long *)(puVar12 + 0x10);
      if (uVar15 == 2) {
LAB_003f2274:
        uVar5 = 3;
        if (puVar10[7] != 1) {
          uVar5 = 2;
        }
        *(undefined4 *)(lVar17 + 4) = uVar5;
LAB_003f2290:
        *(char *)(lVar17 + 8) = (char)puVar10[5];
        uVar15 = puVar10[6];
        if (uVar15 != 2) goto LAB_003f22a4;
LAB_003f2778:
        *(undefined4 *)(lVar17 + 0xc) = 1;
      }
      else {
        if (2 < uVar15) {
          if (uVar15 != 3) {
            if (uVar15 != 0x60) {
              return (undefined4 *)0x0;
            }
            goto LAB_003f2274;
          }
          *(undefined4 *)(lVar17 + 4) = 4;
          goto LAB_003f2290;
        }
        if (uVar15 != 1) {
          return (undefined4 *)0x0;
        }
        *(undefined4 *)(lVar17 + 4) = 1;
        *(char *)(lVar17 + 8) = (char)puVar10[5];
        uVar15 = puVar10[6];
        if (uVar15 == 2) goto LAB_003f2778;
LAB_003f22a4:
        if (uVar15 != 3) {
          return (undefined4 *)0x0;
        }
        *(undefined4 *)(lVar17 + 0xc) = 2;
      }
      *(undefined4 *)(lVar17 + 0x10) = uVar7;
      *(uint *)(lVar17 + 0x18) = uVar14 | uVar16;
      uVar5 = FUN_003f3fc0(*(undefined8 *)(puVar22 + 2),param_4,uVar19,uVar20);
      lVar17 = *(long *)(puVar12 + 0x10);
      uVar7 = uVar5;
      if (*(char *)(lVar17 + 1) != '\0') {
        puVar13 = (undefined8 *)FUN_003f6e80(param_1);
        if (puVar13 == (undefined8 *)0x0) {
          return (undefined4 *)0x0;
        }
        puVar18 = *(undefined8 **)(puVar22 + 2);
        uVar1 = puVar18[1];
        *puVar13 = *puVar18;
        puVar13[1] = uVar1;
        uVar1 = puVar18[3];
        puVar13[2] = puVar18[2];
        puVar13[3] = uVar1;
        uVar1 = puVar18[5];
        puVar13[4] = puVar18[4];
        puVar13[5] = uVar1;
        uVar1 = puVar18[7];
        puVar13[6] = puVar18[6];
        puVar13[7] = uVar1;
        *(undefined1 *)((long)puVar13 + 0x14) = **(undefined1 **)(puVar12 + 0x10);
        uVar7 = FUN_003f3fc0(puVar13,param_4,uVar19,uVar20);
        lVar17 = *(long *)(puVar12 + 0x10);
      }
      *(short *)(lVar17 + 2) = (short)uVar7;
      *(undefined4 *)(*(long *)(puVar12 + 0x10) + 0x14) = uVar5;
      break;
    case 0xc:
      puVar10 = (uint *)FUN_003d5880(param_1,0x60);
      *(uint **)(puVar12 + 10) = puVar10;
      if (puVar10 == (uint *)0x0) {
        return (undefined4 *)0x0;
      }
      *puVar10 = puVar22[4];
      in_stack_ffffffffffffff60 = *(long *)(puVar12 + 10) + 8;
      iVar6 = FUN_003f1b80(param_1,*(undefined8 *)(puVar22 + 2),param_4,local_20 & 3,uVar19,uVar20,
                           uVar16,param_9,in_stack_ffffffffffffff60);
      if (iVar6 == 0) {
        return (undefined4 *)0x0;
      }
      break;
    case 0x2d:
      lVar17 = FUN_003d5880(param_1,0x20);
      *(long *)(puVar12 + 0xe) = lVar17;
      if (lVar17 == 0) {
        return (undefined4 *)0x0;
      }
      uVar14 = 0xb;
      if (uVar19 != 1) {
        uVar14 = 7;
      }
      uVar15 = 8;
      if (uVar19 != 1) {
        uVar15 = 4;
      }
      if (param_7 < 3) {
        uVar2 = puVar22[0xe];
        uVar14 = uVar15 | *(uint *)(&DAT_011af700 + uVar20 * 4);
      }
      else {
        uVar2 = puVar22[0xe];
      }
      if (uVar2 < 5) {
                    /* WARNING: Could not recover jumptable at 0x003f26b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        puVar12 = (undefined4 *)
                  (*(code *)((long)*(short *)(&DAT_011af3bc + (ulong)uVar2 * 2) * 4 + 0x3f26bc))();
        return puVar12;
      }
      *(undefined4 *)(lVar17 + 4) = 1;
      **(uint **)(puVar12 + 0xe) = uVar14;
      lVar17 = *(long *)(puVar12 + 0xe);
      uVar5 = FUN_003f3fa0(puVar22,param_4,uVar19,uVar20);
      *(undefined4 *)(lVar17 + 8) = uVar5;
      lVar17 = *(long *)(puVar12 + 0xe);
      uVar5 = FUN_003d5520(*(undefined8 *)(puVar22 + 8));
      *(undefined4 *)(lVar17 + 0xc) = uVar5;
      lVar21 = *(long *)(puVar12 + 0xe);
      in_stack_ffffffffffffff60 = CONCAT44(uVar7,param_9);
      lVar17 = FUN_003f2120(param_1,*(undefined4 *)(lVar21 + 0xc),*(undefined8 *)(puVar22 + 8),
                            param_4,1,uVar19,uVar20,uVar16,in_stack_ffffffffffffff60);
      *(long *)(lVar21 + 0x10) = lVar17;
joined_r0x003f2480:
      if (lVar17 == 0) {
        return (undefined4 *)0x0;
      }
      break;
    case 0x30:
      puVar11 = (undefined4 *)FUN_003d5880(param_1,4);
      *(undefined4 **)(puVar12 + 8) = puVar11;
      if (puVar11 == (undefined4 *)0x0) {
        return (undefined4 *)0x0;
      }
      *puVar11 = 0;
    }
    *(long *)(puVar12 + 2) = param_3[0xc];
    *puVar12 = *(undefined4 *)(param_3 + 0xd);
    uVar4 = FUN_003f4060(param_3,param_4,uVar19,uVar20);
    *(undefined2 *)(puVar12 + 4) = uVar4;
    *(undefined2 *)((long)puVar12 + 0x12) = 0xffff;
    iVar6 = 2;
    if (param_3[6] == 0xffff) {
      iVar6 = 0;
    }
    puVar12[5] = (*(byte *)((long)param_3 + 0x5c) & 1) + (uint)*(byte *)(param_3 + 0x11) * 4 + iVar6
    ;
    *(short *)(puVar12 + 6) = (short)param_3[6];
    puVar12[7] = *(undefined4 *)((long)param_3 + 0x8c);
    param_3 = (long *)*param_3;
    puVar12 = puVar12 + 0x1e;
  } while( true );
}

