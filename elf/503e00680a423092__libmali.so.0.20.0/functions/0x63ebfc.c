// 功能：功能未能确认；检查 param_5 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0063ebfc
// address: 0x63ebfc
// body: available
// range: 0x63ebfc-0x63f36b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_0063ebfc(undefined4 param_1,undefined1 param_2,byte param_3,uint param_4,byte param_5,
            long param_6)

{
  ushort uVar1;
  undefined2 uVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  undefined8 uVar6;
  uint uVar7;
  uint *puVar8;
  char cVar9;
  long *plVar10;
  uint uVar11;
  uint uVar12;
  undefined2 *puVar14;
  undefined2 *puVar13;
  long lVar15;
  bool bVar16;
  undefined4 local_10;
  uint uStack_c;
  undefined4 local_8;
  
  local_10 = param_1;
  if ((byte)(param_3 - 3) < 2) {
    if ((param_5 >> 1 & 1) == 0) {
      param_4 = 2;
      if ((param_5 & 1) == 0) {
        param_4 = 3;
      }
      param_3 = 5;
    }
    else {
      param_4 = 1;
      param_3 = 5;
    }
LAB_0063ec48:
    uVar7 = *(uint *)(*(long *)(param_6 + 0x30) + 0x18);
    if ((uVar7 >> 9 & 1) == 0) {
      lVar15 = 0;
    }
    else if ((uVar7 >> 10 & 1) == 0) {
      lVar15 = 1;
    }
    else if ((uVar7 >> 0xb & 1) == 0) {
      lVar15 = 2;
    }
    else if ((uVar7 >> 0xc & 1) == 0) {
      lVar15 = 3;
    }
    else if ((uVar7 >> 0xd & 1) == 0) {
      lVar15 = 4;
    }
    else if ((uVar7 >> 0xe & 1) == 0) {
      lVar15 = 5;
    }
    else if ((uVar7 >> 0xf & 1) == 0) {
      lVar15 = 6;
    }
    else if ((uVar7 >> 0x10 & 1) == 0) {
      lVar15 = 7;
    }
    else if ((uVar7 >> 0x11 & 1) == 0) {
      lVar15 = 8;
    }
    else if ((uVar7 >> 0x12 & 1) == 0) {
      lVar15 = 9;
    }
    else {
      uVar7 = *(uint *)(*(long *)(param_6 + 0x30) + 0x18);
      if ((uVar7 >> 0x13 & 1) == 0) {
        lVar15 = 10;
      }
      else if ((uVar7 >> 0x14 & 1) == 0) {
        lVar15 = 0xb;
      }
      else if ((uVar7 >> 0x15 & 1) == 0) {
        lVar15 = 0xc;
      }
      else if ((uVar7 >> 0x16 & 1) == 0) {
        lVar15 = 0xd;
      }
      else if ((uVar7 >> 0x17 & 1) == 0) {
        lVar15 = 0xe;
      }
      else {
        if ((uVar7 >> 0x18 & 1) != 0) goto LAB_0063ec94;
        lVar15 = 0xf;
      }
    }
    uVar1 = (&DAT_01211230)[lVar15];
    FUN_009b4e18(param_6,uVar1);
    uStack_c = (uint)uVar1;
    if (uStack_c != 0) {
      uVar6 = *(undefined8 *)(param_6 + 0x18);
      goto LAB_0063eedc;
    }
  }
  else {
    if (param_3 == 8) {
      param_3 = 9;
      param_4 = 9;
      goto LAB_0063ec48;
    }
    if (((param_3 == 5) || (param_3 == 0x5a || (param_3 == 0x24 || param_3 == 9))) ||
       ((byte)(param_3 - 0x1a) < 3)) goto LAB_0063ec48;
  }
LAB_0063ec94:
  bVar3 = (param_3 - 6 & 0xfb) == 0 ||
          ((param_3 - 0x1d & 0xef) == 0 ||
          ((byte)(param_3 + 0xa5) < 2 || ((byte)(param_3 - 0x25) < 2 || param_3 == 0x60)));
  if (bVar3) {
    puVar8 = *(uint **)(param_6 + 0x30);
    uVar7 = *puVar8;
    if ((uVar7 >> 5 & 1) == 0) {
      lVar15 = 0;
LAB_0063f164:
      uVar1 = (&DAT_01211250)[lVar15];
      uVar7 = (uint)uVar1;
      uVar2 = (&DAT_01211260)[lVar15];
      FUN_009b4e18(param_6,uVar1);
      FUN_009b4e18(param_6,uVar2);
      if (uVar1 == 0) goto LAB_0063ecf8;
LAB_0063f19c:
      uVar6 = *(undefined8 *)(param_6 + 0x18);
      uStack_c = uVar7;
      goto LAB_0063eedc;
    }
    if ((uVar7 >> 6 & 1) == 0) {
      lVar15 = 1;
      goto LAB_0063f164;
    }
    if ((uVar7 >> 7 & 1) == 0) {
      lVar15 = 2;
      goto LAB_0063f164;
    }
    if ((uVar7 >> 8 & 1) == 0) {
      lVar15 = 3;
      goto LAB_0063f164;
    }
    if ((uVar7 >> 9 & 1) == 0) {
      lVar15 = 4;
      goto LAB_0063f164;
    }
    if ((uVar7 >> 10 & 1) == 0) {
      lVar15 = 5;
      goto LAB_0063f164;
    }
    if ((uVar7 >> 0xb & 1) == 0) {
      lVar15 = 6;
      goto LAB_0063f164;
    }
    if ((uVar7 >> 0xc & 1) == 0) {
      lVar15 = 7;
      goto LAB_0063f164;
    }
    bVar16 = false;
    if (param_3 == 0x2e || param_3 == 0x61) goto LAB_0063ee48;
  }
  else {
LAB_0063ecf8:
    bVar16 = false;
    if (param_3 == 0x2e || param_3 == 0x61) {
      puVar8 = *(uint **)(param_6 + 0x30);
LAB_0063ee48:
      if ((puVar8[2] >> 0x1e & 1) == 0) {
        lVar15 = 0;
      }
      else if ((int)puVar8[2] < 0) {
        uVar7 = puVar8[3];
        if ((uVar7 & 1) == 0) {
          lVar15 = 2;
        }
        else if ((uVar7 >> 1 & 1) == 0) {
          lVar15 = 3;
        }
        else {
          if ((uVar7 >> 2 & 1) != 0) {
            bVar16 = true;
            goto LAB_0063ed10;
          }
          lVar15 = 4;
        }
      }
      else {
        lVar15 = 1;
      }
      bVar16 = true;
      uVar2 = (&DAT_01211280)[lVar15];
      uVar7 = (uint)(ushort)(&DAT_01211270)[lVar15];
      FUN_009b4e18(param_6,(&DAT_01211270)[lVar15]);
      FUN_009b4e18(param_6,uVar2);
      if (uVar7 != 0) goto LAB_0063f19c;
    }
  }
LAB_0063ed10:
  bVar4 = (param_3 & 0xfb) == 0x62;
  bVar5 = (param_3 & 0xf7) == 0x27;
  if (param_3 == 0x1e || (param_3 == 0x5d || (bVar5 || (bVar4 || param_3 == 0x35)))) {
    uVar7 = *(uint *)(*(long *)(param_6 + 0x30) + 0xc);
    if ((uVar7 >> 0x1d & 1) == 0) {
      lVar15 = 0;
    }
    else if ((uVar7 >> 0x1e & 1) == 0) {
      lVar15 = 1;
    }
    else if ((int)uVar7 < 0) {
      if ((*(uint *)(*(long *)(param_6 + 0x30) + 0x10) & 1) != 0) goto LAB_0063ed54;
      lVar15 = 3;
    }
    else {
      lVar15 = 2;
    }
    uVar1 = (&DAT_01211290)[lVar15];
    uVar2 = (&DAT_012112a0)[lVar15];
    FUN_009b4e18(param_6,uVar1);
    FUN_009b4e18(param_6,uVar2);
    if (uVar1 != 0) {
      uVar6 = *(undefined8 *)(param_6 + 0x18);
      uStack_c = (uint)uVar1;
LAB_0063eedc:
      local_8._0_3_ = CONCAT12(param_3,CONCAT11(param_2,(char)((param_4 & 0x3f) << 2)));
      FUN_0063e840(uVar6,&local_10);
      return 0;
    }
  }
LAB_0063ed54:
  if ((param_3 - 5 & 0xfb) == 0 ||
      ((byte)(param_3 - 0x1a) < 3 || (param_3 == 0x5a || param_3 == 0x24))) {
    puVar13 = &DAT_012112d0;
    do {
      puVar14 = puVar13 + 1;
      FUN_009b4e18(param_6,*puVar13);
      puVar13 = puVar14;
    } while (puVar14 != &DAT_012112f0);
    uVar12 = 4;
    uVar7 = *(uint *)(param_6 + 0x2c);
    cVar9 = *(char *)(param_6 + 5);
    bVar3 = 3 < uVar7;
    uVar11 = *(int *)(param_6 + 0x28) + 3U & 0xfffffffc;
  }
  else if (bVar3) {
    lVar15 = 0;
    do {
      puVar13 = (undefined2 *)((long)&DAT_012112f0 + lVar15);
      lVar15 = lVar15 + 2;
      FUN_009b4e18(param_6,*puVar13);
    } while (lVar15 != 0x10);
    uVar12 = 8;
    uVar7 = *(uint *)(param_6 + 0x2c);
    cVar9 = *(char *)(param_6 + 5);
    bVar3 = 7 < uVar7;
    uVar11 = *(int *)(param_6 + 0x28) + 7U & 0xfffffff8;
  }
  else {
    if (!bVar16) {
      if (param_3 != 0x1e && (param_3 != 0x5d && (!bVar5 && (!bVar4 && param_3 != 0x35)))) {
        return 1;
      }
      lVar15 = 0;
      do {
        puVar13 = (undefined2 *)((long)&DAT_01211310 + lVar15);
        lVar15 = lVar15 + 2;
        FUN_009b4e18(param_6,*puVar13);
      } while (lVar15 != 8);
      uVar7 = *(uint *)(param_6 + 0x2c);
      uVar12 = *(int *)(param_6 + 0x28) + 0xfU & 0xfffffff0;
      if (uVar7 < 0x10) {
        uVar7 = 0x10;
      }
      *(uint *)(param_6 + 0x2c) = uVar7;
      *(uint *)(param_6 + 0x28) = uVar12 + 0x10;
      if (*(char *)(param_6 + 5) == '\0') {
        FUN_00a4dcf4(*(undefined8 *)(*(long *)(param_6 + 8) + 0x38));
      }
      plVar10 = *(long **)(param_6 + 0x18);
      local_8 = CONCAT31(CONCAT12(local_8._3_1_,CONCAT11(param_3,param_2)),
                         (char)((param_4 & 0x3f) << 2)) | 1;
      uVar7 = *(uint *)(plVar10 + 1);
      uStack_c = uVar12;
      if (*(uint *)((long)plVar10 + 0xc) <= uVar7) {
        FUN_00ffe354(plVar10,plVar10 + 2,0,0xc);
        uVar7 = *(uint *)(plVar10 + 1);
      }
      lVar15 = *plVar10;
      uVar6 = CONCAT44(uStack_c,local_10);
      goto LAB_0063eff0;
    }
    lVar15 = 0;
    do {
      puVar13 = (undefined2 *)((long)&DAT_01211300 + lVar15);
      lVar15 = lVar15 + 2;
      FUN_009b4e18(param_6,*puVar13);
    } while (lVar15 != 8);
    uVar12 = 0x10;
    uVar7 = *(uint *)(param_6 + 0x2c);
    cVar9 = *(char *)(param_6 + 5);
    bVar3 = 0xf < uVar7;
    uVar11 = *(int *)(param_6 + 0x28) + 0xfU & 0xfffffff0;
  }
  if (!bVar3) {
    uVar7 = uVar12;
  }
  *(uint *)(param_6 + 0x2c) = uVar7;
  *(uint *)(param_6 + 0x28) = uVar11 + uVar12;
  if (cVar9 == '\0') {
    FUN_00a4dcf4(*(undefined8 *)(*(long *)(param_6 + 8) + 0x38));
  }
  plVar10 = *(long **)(param_6 + 0x18);
  local_8 = CONCAT31(CONCAT12(local_8._3_1_,CONCAT11(param_3,param_2)),(char)((param_4 & 0x3f) << 2)
                    ) | 1;
  uVar7 = *(uint *)(plVar10 + 1);
  uStack_c = uVar11;
  if (*(uint *)((long)plVar10 + 0xc) <= uVar7) {
    FUN_00ffe354(plVar10,plVar10 + 2,0,0xc);
    uVar7 = *(uint *)(plVar10 + 1);
  }
  lVar15 = *plVar10;
  uVar6 = CONCAT44(uStack_c,local_10);
LAB_0063eff0:
  *(undefined8 *)(lVar15 + (ulong)uVar7 * 0xc) = uVar6;
  *(uint *)(lVar15 + (ulong)uVar7 * 0xc + 8) = local_8;
  *(int *)(plVar10 + 1) = (int)plVar10[1] + 1;
  return 0;
}

