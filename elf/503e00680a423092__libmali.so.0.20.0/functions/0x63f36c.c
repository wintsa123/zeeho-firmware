// 功能：功能未能确认；检查 param_5 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0063f36c
// address: 0x63f36c
// body: available
// range: 0x63f36c-0x63fb1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1
FUN_0063f36c(undefined4 param_1,undefined1 param_2,byte param_3,uint param_4,byte param_5,
            long param_6)

{
  char cVar1;
  ushort uVar2;
  undefined2 uVar3;
  bool bVar4;
  long lVar5;
  uint uVar6;
  undefined8 uVar7;
  long *plVar8;
  uint uVar9;
  uint uVar10;
  undefined2 *puVar12;
  undefined2 *puVar11;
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
    }
    else {
      param_4 = 1;
    }
    cVar1 = *(char *)(param_6 + 4);
    param_3 = 5;
joined_r0x0063f6f8:
    if (cVar1 == '\0') {
LAB_0063f3bc:
      uVar10 = *(uint *)(*(long *)(param_6 + 0x30) + 0x18);
      if ((uVar10 >> 9 & 1) == 0) {
        lVar5 = 0;
      }
      else if ((uVar10 >> 10 & 1) == 0) {
        lVar5 = 1;
      }
      else if ((uVar10 >> 0xb & 1) == 0) {
        lVar5 = 2;
      }
      else if ((uVar10 >> 0xc & 1) == 0) {
        lVar5 = 3;
      }
      else if ((uVar10 >> 0xd & 1) == 0) {
        lVar5 = 4;
      }
      else if ((uVar10 >> 0xe & 1) == 0) {
        lVar5 = 5;
      }
      else if ((uVar10 >> 0xf & 1) == 0) {
        lVar5 = 6;
      }
      else if ((uVar10 >> 0x10 & 1) == 0) {
        lVar5 = 7;
      }
      else if ((uVar10 >> 0x11 & 1) == 0) {
        lVar5 = 8;
      }
      else if ((uVar10 >> 0x12 & 1) == 0) {
        lVar5 = 9;
      }
      else {
        uVar10 = *(uint *)(*(long *)(param_6 + 0x30) + 0x18);
        if ((uVar10 >> 0x13 & 1) == 0) {
          lVar5 = 10;
        }
        else if ((uVar10 >> 0x14 & 1) == 0) {
          lVar5 = 0xb;
        }
        else if ((uVar10 >> 0x15 & 1) == 0) {
          lVar5 = 0xc;
        }
        else if ((uVar10 >> 0x16 & 1) == 0) {
          lVar5 = 0xd;
        }
        else if ((uVar10 >> 0x17 & 1) == 0) {
          lVar5 = 0xe;
        }
        else {
          if ((uVar10 >> 0x18 & 1) != 0) goto LAB_0063f594;
          lVar5 = 0xf;
        }
      }
      uVar2 = (&DAT_012113c0)[lVar5];
      uVar10 = (uint)uVar2;
      FUN_009b4e18(param_6,uVar2);
      if (uVar2 != 0) goto LAB_0063f698;
      if (*(char *)(param_6 + 4) == '\0') goto LAB_0063f594;
    }
  }
  else {
    cVar1 = *(char *)(param_6 + 4);
    if (param_3 == 8) {
      param_3 = 9;
      param_4 = 9;
      goto joined_r0x0063f6f8;
    }
    if (cVar1 == '\0') {
      if (((param_3 == 5) || (param_3 == 0x5a || (param_3 == 0x24 || param_3 == 9))) ||
         ((byte)(param_3 - 0x1a) < 3)) goto LAB_0063f3bc;
LAB_0063f594:
      if (((param_3 - 6 & 0xfb) == 0 ||
           (param_3 == 0x60 || ((byte)(param_3 - 0x25) < 2 || (byte)(param_3 + 0xa5) < 2))) ||
         ((param_3 - 0x1d & 0xef) == 0)) {
        uVar10 = **(uint **)(param_6 + 0x30);
        if ((uVar10 >> 5 & 1) == 0) {
          lVar5 = 0;
        }
        else if ((uVar10 >> 6 & 1) == 0) {
          lVar5 = 1;
        }
        else if ((uVar10 >> 7 & 1) == 0) {
          lVar5 = 2;
        }
        else if ((uVar10 >> 8 & 1) == 0) {
          lVar5 = 3;
        }
        else if ((uVar10 >> 9 & 1) == 0) {
          lVar5 = 4;
        }
        else if ((uVar10 >> 10 & 1) == 0) {
          lVar5 = 5;
        }
        else if ((uVar10 >> 0xb & 1) == 0) {
          lVar5 = 6;
        }
        else {
          if ((uVar10 >> 0xc & 1) != 0) goto LAB_0063f5f0;
          lVar5 = 7;
        }
        uVar3 = (&DAT_012113f0)[lVar5];
        uVar10 = (uint)(ushort)(&DAT_012113e0)[lVar5];
        FUN_009b4e18(param_6,(&DAT_012113e0)[lVar5]);
        FUN_009b4e18(param_6,uVar3);
        if (uVar10 != 0) goto LAB_0063f698;
        if (*(char *)(param_6 + 4) != '\0') goto LAB_0063f434;
      }
LAB_0063f5f0:
      if ((param_3 == 0x2e) || (param_3 == 0x61)) {
        uVar10 = *(uint *)(*(long *)(param_6 + 0x30) + 8);
        if ((uVar10 >> 0x1e & 1) == 0) {
          lVar5 = 0;
        }
        else if ((int)uVar10 < 0) {
          uVar10 = *(uint *)(*(long *)(param_6 + 0x30) + 0xc);
          if ((uVar10 & 1) == 0) {
            lVar5 = 2;
          }
          else if ((uVar10 >> 1 & 1) == 0) {
            lVar5 = 3;
          }
          else {
            if ((uVar10 >> 2 & 1) != 0) goto LAB_0063f600;
            lVar5 = 4;
          }
        }
        else {
          lVar5 = 1;
        }
        uVar3 = (&DAT_01211410)[lVar5];
        uVar10 = (uint)(ushort)(&DAT_01211400)[lVar5];
        FUN_009b4e18(param_6,(&DAT_01211400)[lVar5]);
        FUN_009b4e18(param_6,uVar3);
        if (uVar10 != 0) goto LAB_0063f698;
        if (*(char *)(param_6 + 4) != '\0') goto LAB_0063f434;
      }
LAB_0063f600:
      if (((param_3 & 0xfb) == 0x62 || (param_3 == 0x1e || (param_3 == 0x5d || param_3 == 0x35))) ||
         ((param_3 & 0xf7) == 0x27)) {
        uVar10 = *(uint *)(*(long *)(param_6 + 0x30) + 0xc);
        if ((uVar10 >> 0x1d & 1) == 0) {
          lVar5 = 0;
        }
        else if ((uVar10 >> 0x1e & 1) == 0) {
          lVar5 = 1;
        }
        else if ((int)uVar10 < 0) {
          if ((*(uint *)(*(long *)(param_6 + 0x30) + 0x10) & 1) != 0) goto LAB_0063f434;
          lVar5 = 3;
        }
        else {
          lVar5 = 2;
        }
        uVar2 = (&DAT_01211420)[lVar5];
        uVar10 = (uint)uVar2;
        uVar3 = (&DAT_01211430)[lVar5];
        FUN_009b4e18(param_6,uVar2);
        FUN_009b4e18(param_6,uVar3);
        if (uVar2 != 0) {
LAB_0063f698:
          local_8._0_3_ = CONCAT12(param_3,CONCAT11(param_2,(char)((param_4 & 0x3f) << 2)));
          uStack_c = uVar10;
          FUN_0063e840(*(undefined8 *)(param_6 + 0x18),&local_10);
          return 0;
        }
      }
    }
  }
LAB_0063f434:
  if ((param_3 - 5 & 0xfb) == 0 ||
      ((byte)(param_3 - 0x1a) < 3 || (param_3 == 0x5a || param_3 == 0x24))) {
    puVar11 = &DAT_01211210;
    do {
      puVar12 = puVar11 + 1;
      FUN_009b4e18(param_6,*puVar11);
      puVar11 = puVar12;
    } while (puVar12 != &DAT_01211230);
    uVar6 = 4;
    uVar10 = *(uint *)(param_6 + 0x2c);
    cVar1 = *(char *)(param_6 + 5);
    bVar4 = 3 < uVar10;
    uVar9 = *(int *)(param_6 + 0x28) + 3U & 0xfffffffc;
LAB_0063f7c4:
    if (!bVar4) {
      uVar10 = uVar6;
    }
    *(uint *)(param_6 + 0x2c) = uVar10;
    *(uint *)(param_6 + 0x28) = uVar9 + uVar6;
    if (cVar1 == '\0') {
      FUN_00a4dcf4(*(undefined8 *)(*(long *)(param_6 + 8) + 0x38));
    }
    plVar8 = *(long **)(param_6 + 0x18);
    local_8 = CONCAT31(CONCAT12(local_8._3_1_,CONCAT11(param_3,param_2)),
                       (char)((param_4 & 0x3f) << 2)) | 1;
    uVar10 = *(uint *)(plVar8 + 1);
    uStack_c = uVar9;
    if (*(uint *)((long)plVar8 + 0xc) <= uVar10) {
      FUN_00ffe354(plVar8,plVar8 + 2,0,0xc);
      uVar10 = *(uint *)(plVar8 + 1);
    }
    lVar5 = *plVar8;
    uVar7 = CONCAT44(uStack_c,local_10);
  }
  else {
    if ((param_3 - 0x1d & 0xef) == 0 ||
        ((param_3 - 6 & 0xfb) == 0 ||
        (param_3 == 0x60 || ((byte)(param_3 - 0x25) < 2 || (byte)(param_3 + 0xa5) < 2)))) {
      lVar5 = 0;
      do {
        puVar11 = (undefined2 *)((long)&DAT_01210ca0 + lVar5);
        lVar5 = lVar5 + 2;
        FUN_009b4e18(param_6,*puVar11);
      } while (lVar5 != 0x10);
      uVar6 = 8;
      uVar10 = *(uint *)(param_6 + 0x2c);
      cVar1 = *(char *)(param_6 + 5);
      bVar4 = 7 < uVar10;
      uVar9 = *(int *)(param_6 + 0x28) + 7U & 0xfffffff8;
    }
    else {
      if (param_3 == 0x2e || param_3 == 0x61) {
        lVar5 = 0;
        do {
          puVar11 = (undefined2 *)((long)&DAT_01210cd0 + lVar5);
          lVar5 = lVar5 + 2;
          FUN_009b4e18(param_6,*puVar11);
        } while (lVar5 != 8);
        uVar6 = 0x10;
        uVar10 = *(uint *)(param_6 + 0x2c);
        cVar1 = *(char *)(param_6 + 5);
        bVar4 = 0xf < uVar10;
        uVar9 = *(int *)(param_6 + 0x28) + 0xfU & 0xfffffff0;
        goto LAB_0063f7c4;
      }
      if (((param_3 & 0xfb) != 0x62 && (param_3 != 0x1e && (param_3 != 0x5d && param_3 != 0x35))) &&
         ((param_3 & 0xf7) != 0x27)) {
        return 1;
      }
      lVar5 = 0;
      do {
        puVar11 = (undefined2 *)((long)&DAT_01211200 + lVar5);
        lVar5 = lVar5 + 2;
        FUN_009b4e18(param_6,*puVar11);
      } while (lVar5 != 8);
      uVar6 = 0x10;
      uVar10 = *(uint *)(param_6 + 0x2c);
      cVar1 = *(char *)(param_6 + 5);
      bVar4 = 0xf < uVar10;
      uVar9 = *(int *)(param_6 + 0x28) + 0xfU & 0xfffffff0;
    }
    if (!bVar4) {
      uVar10 = uVar6;
    }
    *(uint *)(param_6 + 0x2c) = uVar10;
    *(uint *)(param_6 + 0x28) = uVar9 + uVar6;
    if (cVar1 == '\0') {
      FUN_00a4dcf4(*(undefined8 *)(*(long *)(param_6 + 8) + 0x38));
    }
    plVar8 = *(long **)(param_6 + 0x18);
    local_8 = CONCAT31(CONCAT12(local_8._3_1_,CONCAT11(param_3,param_2)),
                       (char)((param_4 & 0x3f) << 2)) | 1;
    uVar10 = *(uint *)(plVar8 + 1);
    uStack_c = uVar9;
    if (*(uint *)((long)plVar8 + 0xc) <= uVar10) {
      FUN_00ffe354(plVar8,plVar8 + 2,0,0xc);
      uVar10 = *(uint *)(plVar8 + 1);
    }
    lVar5 = *plVar8;
    uVar7 = CONCAT44(uStack_c,local_10);
  }
  *(undefined8 *)(lVar5 + (ulong)uVar10 * 0xc) = uVar7;
  *(uint *)(lVar5 + (ulong)uVar10 * 0xc + 8) = local_8;
  *(int *)(plVar8 + 1) = (int)plVar8[1] + 1;
  return 0;
}

