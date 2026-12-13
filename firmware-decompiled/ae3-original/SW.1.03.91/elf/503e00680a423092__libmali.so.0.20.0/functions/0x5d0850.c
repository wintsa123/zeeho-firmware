// 功能：功能未能确认；函数体调用了 FUN_006d1fac、FUN_006d33e0。
// rea decompile_all
// name: FUN_005d0850
// address: 0x5d0850
// body: available
// range: 0x5d0850-0x5d11e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005d0850(long *param_1)

{
  undefined1 uVar1;
  ushort uVar2;
  byte bVar3;
  bool bVar4;
  ulong uVar5;
  undefined4 uVar6;
  long lVar7;
  undefined1 *puVar8;
  short *psVar9;
  short *psVar10;
  long lVar11;
  short *psVar12;
  long lVar13;
  short *psVar14;
  uint uVar15;
  undefined8 local_38;
  uint local_30;
  undefined4 uStack_2c;
  char local_24;
  ushort *local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  local_18 = CONCAT44(6,(uint)local_18);
  local_20 = (ushort *)param_1[1];
  uVar5 = local_18 >> 0x10;
  local_18 = local_18 & 0xffffffffffff0000;
  local_10 = CONCAT44(local_10._4_4_,1);
  lVar13 = *param_1;
  uVar2 = local_20[1];
  lVar11 = lVar13;
  if ((uVar2 == 0) || ((byte)local_20[2] == uVar2)) {
    lVar7 = 0x1fffffffe0;
  }
  else {
    local_18 = CONCAT62((int6)uVar5,uVar2 - 1);
    if (0x671 < *local_20 - 0x141) {
      FUN_006d1fac(&local_20,0xf);
      lVar7 = 0x1fffffffe0;
      lVar11 = *param_1;
      if ((int)local_10 != 0xf) goto LAB_005d08cc;
    }
    lVar7 = (local_18 & 0xffff) << 5;
  }
LAB_005d08cc:
  lVar7 = *(long *)(lVar13 + 0x28) + lVar7;
  local_38 = *(undefined8 *)(lVar7 + 0x10);
  FUN_006d33e0(&local_30,**(undefined2 **)(lVar11 + 0x18),0xf);
  uVar6 = FUN_006d52ac(&local_30,0x85);
  puVar8 = (undefined1 *)FUN_006d743c(&local_38,uVar6);
  bVar3 = (byte)local_38 >> 4;
  if (puVar8 == (undefined1 *)((long)&local_38 + (ulong)bVar3 + 1)) {
    *(undefined1 *)((long)&local_38 + (ulong)bVar3 + 1) = 0x85;
    local_38 = CONCAT71(local_38._1_7_,(byte)local_38 & 0xf | (bVar3 + 1) * '\x10');
  }
  else {
    *puVar8 = 0x85;
  }
  psVar9 = (short *)FUN_006d33f0(&local_30);
  psVar10 = (short *)FUN_006d3464(&local_30);
  lVar11 = (long)psVar10 - (long)psVar9;
  psVar12 = psVar9;
  if (lVar11 >> 4 < 1) {
LAB_005d09e8:
    lVar11 = lVar11 >> 2;
    if (lVar11 == 2) {
LAB_005d0f28:
      if (*psVar12 == 0x23) {
LAB_005d1138:
        psVar9 = psVar12;
        goto LAB_005d0a40;
      }
      psVar12 = psVar12 + 2;
    }
    else {
      if (lVar11 == 3) {
        if (*psVar12 != 0x23) {
          psVar12 = psVar12 + 2;
          goto LAB_005d0f28;
        }
        goto LAB_005d1138;
      }
      psVar9 = psVar10;
      if (lVar11 != 1) goto LAB_005d0a40;
    }
    if (*psVar12 == 0x23) {
      psVar10 = psVar12;
    }
    psVar9 = psVar10;
  }
  else if (*psVar9 != 0x23) {
    if (psVar9[2] == 0x23) {
      psVar9 = psVar9 + 2;
    }
    else if (psVar9[4] == 0x23) {
      psVar9 = psVar9 + 4;
    }
    else {
      psVar12 = psVar9 + (lVar11 >> 4) * 8;
      psVar14 = psVar9;
      if (psVar9[6] != 0x23) {
        while (psVar9 = psVar14 + 8, psVar9 != psVar12) {
          if (psVar14[8] == 0x23) goto LAB_005d0a40;
          if (psVar14[10] == 0x23) {
            psVar9 = psVar14 + 10;
            goto LAB_005d0a40;
          }
          if (psVar14[0xc] == 0x23) {
            psVar9 = psVar14 + 0xc;
            goto LAB_005d0a40;
          }
          if (psVar14[0xe] == 0x23) {
            psVar9 = psVar14 + 0xe;
            goto LAB_005d0a40;
          }
          psVar14 = psVar9;
        }
        lVar11 = (long)psVar10 - (long)psVar12;
        goto LAB_005d09e8;
      }
      psVar9 = psVar9 + 6;
    }
  }
LAB_005d0a40:
  psVar12 = (short *)FUN_006d3464(&local_30);
  if (psVar9 == psVar12) {
    psVar12 = (short *)FUN_006d33f0(&local_30);
    psVar9 = (short *)FUN_006d3464(&local_30);
    lVar11 = (long)psVar9 - (long)psVar12;
    if (lVar11 >> 4 < 1) {
LAB_005d0d1c:
      lVar11 = lVar11 >> 2;
      if (lVar11 == 2) {
LAB_005d0fd4:
        if (*psVar12 == 0x4c) goto LAB_005d1044;
        psVar12 = psVar12 + 2;
      }
      else {
        if (lVar11 == 3) {
          if (*psVar12 == 0x4c) goto LAB_005d1044;
          psVar12 = psVar12 + 2;
          goto LAB_005d0fd4;
        }
        if (lVar11 != 1) goto LAB_005d0d34;
      }
      if (*psVar12 == 0x4c) {
        psVar9 = psVar12;
      }
    }
    else if (*psVar12 == 0x4c) {
LAB_005d1044:
      psVar9 = psVar12;
    }
    else if (psVar12[2] == 0x4c) {
      psVar9 = psVar12 + 2;
    }
    else if (psVar12[4] == 0x4c) {
      psVar9 = psVar12 + 4;
    }
    else {
      psVar10 = psVar12 + (lVar11 >> 4) * 8;
      psVar14 = psVar12;
      if (psVar12[6] != 0x4c) {
        while (psVar12 = psVar14 + 8, psVar10 != psVar12) {
          if (psVar14[8] == 0x4c) goto LAB_005d1044;
          if (psVar14[10] == 0x4c) {
            psVar9 = psVar14 + 10;
            goto LAB_005d0d34;
          }
          if (psVar14[0xc] == 0x4c) {
            psVar9 = psVar14 + 0xc;
            goto LAB_005d0d34;
          }
          if (psVar14[0xe] == 0x4c) {
            psVar9 = psVar14 + 0xe;
            goto LAB_005d0d34;
          }
          psVar14 = psVar12;
        }
        lVar11 = (long)psVar9 - (long)psVar12;
        goto LAB_005d0d1c;
      }
      psVar9 = psVar12 + 6;
    }
LAB_005d0d34:
    psVar12 = (short *)FUN_006d3464(&local_30);
    if (psVar9 == psVar12) goto LAB_005d0aa0;
    puVar8 = (undefined1 *)FUN_006d743c(&local_38,0x4c);
    if (puVar8 == (undefined1 *)((long)&local_38 + (ulong)((byte)local_38 >> 4) + 1))
    goto LAB_005d0aa0;
    uVar15 = ((byte)local_38 >> 4) + 0xf & 0xf;
    local_38 = CONCAT71(local_38._1_7_,(byte)local_38 & 0xf | (byte)(uVar15 << 4));
    uVar1 = *(undefined1 *)((long)&local_38 + (long)(int)uVar15 + 1);
    *(undefined1 *)((long)&local_38 + (long)(int)uVar15 + 1) = 0;
    *puVar8 = uVar1;
    *(undefined8 *)(lVar7 + 0x10) = local_38;
    if (local_24 == '\0') goto LAB_005d0da4;
LAB_005d0ab0:
    uVar15 = *(uint *)CONCAT44(uStack_2c,local_30);
  }
  else {
    puVar8 = (undefined1 *)FUN_006d743c(&local_38,0x23);
    if (puVar8 != (undefined1 *)((long)&local_38 + (ulong)((byte)local_38 >> 4) + 1)) {
      uVar15 = ((byte)local_38 >> 4) + 0xf & 0xf;
      local_38 = CONCAT71(local_38._1_7_,(byte)local_38 & 0xf | (byte)(uVar15 << 4));
      uVar1 = *(undefined1 *)((long)&local_38 + (long)(int)uVar15 + 1);
      *(undefined1 *)((long)&local_38 + (long)(int)uVar15 + 1) = 0;
      *puVar8 = uVar1;
    }
LAB_005d0aa0:
    *(undefined8 *)(lVar7 + 0x10) = local_38;
    if (local_24 != '\0') goto LAB_005d0ab0;
LAB_005d0da4:
    uVar15 = local_30;
  }
  psVar12 = (short *)FUN_006d33f0(&local_30);
  psVar9 = (short *)FUN_006d3464(&local_30);
  lVar11 = (long)psVar9 - (long)psVar12;
  if (lVar11 >> 4 < 1) {
LAB_005d0b64:
    lVar11 = lVar11 >> 2;
    if (lVar11 == 2) {
LAB_005d1068:
      if (*psVar12 == 0x23) goto LAB_005d0db0;
      psVar12 = psVar12 + 2;
    }
    else {
      if (lVar11 == 3) {
        if (*psVar12 == 0x23) goto LAB_005d0db0;
        psVar12 = psVar12 + 2;
        goto LAB_005d1068;
      }
      if (lVar11 != 1) goto LAB_005d0db4;
    }
    if (*psVar12 == 0x23) {
      psVar9 = psVar12;
    }
    psVar12 = (short *)FUN_006d3464(&local_30);
    if (psVar9 != psVar12) goto LAB_005d0b98;
LAB_005d0dc4:
    if ((((uVar15 == 0x71a) || ((uVar15 & 0xfffffff7) == 0x4a1)) || (uVar15 == 0x5e9)) ||
       (((uVar15 & 0xfffffdff) == 0x436 || uVar15 == 0x680 ||
        (bVar4 = false, (uVar15 & 0xffffff7f) == 0x433)))) goto LAB_005d0ec0;
LAB_005d0e08:
    if (((((uVar15 != 0x4bf) &&
          (((uVar15 != 0x7ae && (uVar15 != 0x61a)) && ((uVar15 & 0xffffffef) != 0x747)))) &&
         (((((uVar15 != 0x713 && ((uVar15 - 0x6a9 & 0xfffffff7) != 0)) && (uVar15 != 0x42e)) &&
           ((uVar15 != 0x6bd && (uVar15 != 0x78c)))) &&
          (((uVar15 - 0x5f2 & 0xffffff7f) != 0 &&
           ((((uVar15 & 0xffffff7f) != 0x544 && (uVar15 != 0x64d)) && (uVar15 != 0x6c8)))))))) &&
        (((uVar15 != 0x53c && (uVar15 != 0x603)) &&
         ((uVar15 != 0x5c7 &&
          (((uVar15 != 0x68f && (uVar15 != 0x685)) &&
           (((uVar15 - 0x74a & 0xfffffffd) != 0 &&
            ((uVar15 != 0x4d3 && ((uVar15 & 0xfffffff7) != 0x5a5)))))))))))) || (!bVar4))
    goto LAB_005d0ec0;
  }
  else {
    if (*psVar12 == 0x23) {
LAB_005d0db0:
      psVar9 = psVar12;
    }
    else if (psVar12[2] == 0x23) {
      psVar9 = psVar12 + 2;
    }
    else if (psVar12[4] == 0x23) {
      psVar9 = psVar12 + 4;
    }
    else {
      psVar10 = psVar12 + (lVar11 >> 4) * 8;
      psVar14 = psVar12;
      if (psVar12[6] != 0x23) {
        while (psVar12 = psVar14 + 8, psVar12 != psVar10) {
          if (psVar14[8] == 0x23) goto LAB_005d0db0;
          if (psVar14[10] == 0x23) {
            psVar9 = psVar14 + 10;
            goto LAB_005d0db4;
          }
          if (psVar14[0xc] == 0x23) {
            psVar9 = psVar14 + 0xc;
            goto LAB_005d0db4;
          }
          if (psVar14[0xe] == 0x23) {
            psVar9 = psVar14 + 0xe;
            goto LAB_005d0db4;
          }
          psVar14 = psVar12;
        }
        lVar11 = (long)psVar9 - (long)psVar10;
        goto LAB_005d0b64;
      }
      psVar9 = psVar12 + 6;
    }
LAB_005d0db4:
    psVar12 = (short *)FUN_006d3464(&local_30);
    if (psVar9 == psVar12) goto LAB_005d0dc4;
LAB_005d0b98:
    psVar9 = (short *)FUN_006d33f0(&local_30);
    psVar10 = (short *)FUN_006d3464(&local_30);
    lVar11 = (long)psVar10 - (long)psVar9;
    psVar12 = psVar9;
    if (lVar11 >> 4 < 1) {
LAB_005d0c48:
      lVar11 = lVar11 >> 2;
      if (lVar11 == 2) {
LAB_005d1124:
        if (*psVar12 == 0x69) {
LAB_005d10f4:
          psVar9 = psVar12;
          goto LAB_005d109c;
        }
        psVar12 = psVar12 + 2;
      }
      else {
        if (lVar11 == 3) {
          if (*psVar12 != 0x69) {
            psVar12 = psVar12 + 2;
            goto LAB_005d1124;
          }
          goto LAB_005d10f4;
        }
        psVar9 = psVar10;
        if (lVar11 != 1) goto LAB_005d109c;
      }
      if (*psVar12 == 0x69) {
        psVar10 = psVar12;
      }
      psVar9 = psVar10;
    }
    else if (*psVar9 != 0x69) {
      if (psVar9[2] == 0x69) {
        psVar9 = psVar9 + 2;
      }
      else if (psVar9[4] == 0x69) {
        psVar9 = psVar9 + 4;
      }
      else {
        psVar12 = psVar9 + (lVar11 >> 4) * 8;
        psVar14 = psVar9;
        if (psVar9[6] != 0x69) {
          while (psVar9 = psVar14 + 8, psVar9 != psVar12) {
            if (psVar14[8] == 0x69) goto LAB_005d109c;
            if (psVar14[10] == 0x69) {
              psVar12 = psVar14 + 10;
              goto LAB_005d10f4;
            }
            if (psVar14[0xc] == 0x69) {
              psVar9 = psVar14 + 0xc;
              goto LAB_005d109c;
            }
            if (psVar14[0xe] == 0x69) {
              psVar9 = psVar14 + 0xe;
              goto LAB_005d109c;
            }
            psVar14 = psVar9;
          }
          lVar11 = (long)psVar10 - (long)psVar12;
          goto LAB_005d0c48;
        }
        psVar9 = psVar9 + 6;
      }
    }
LAB_005d109c:
    psVar12 = (short *)FUN_006d3464(&local_30);
    if (psVar9 == psVar12) goto LAB_005d0dc4;
    if ((((uVar15 != 0x71a) && (((uVar15 & 0xfffffff7) != 0x4a1 && (uVar15 != 0x5e9)))) &&
        ((uVar15 & 0xfffffdff) != 0x436)) &&
       ((uVar15 != 0x680 && (bVar4 = true, (uVar15 & 0xffffff7f) != 0x433)))) goto LAB_005d0e08;
  }
  local_20 = (ushort *)param_1[1];
  lVar13 = *param_1;
  local_18._0_4_ = (uint)local_18 & 0xffff0000;
  local_10 = CONCAT44(local_10._4_4_,1);
  local_18 = CONCAT44(6,(uint)local_18);
  FUN_005d06a8(&local_20,3);
  lVar11 = 0x1fffffffe0;
  if ((int)local_10 == 3) {
    lVar11 = (local_18 & 0xffff) << 5;
  }
  lVar7 = *(long *)(lVar13 + 0x28) + lVar11;
  if (*(char *)(*(long *)(lVar13 + 0x28) + lVar11) == '\0') {
    FUN_00a78440(lVar7,4);
    FUN_00a78654(lVar7,0);
  }
  else {
    FUN_00a7899c(lVar7,4,0,0,0,0,0,0);
  }
LAB_005d0ec0:
  local_18 = 0;
  local_10 = 0;
  local_20 = (ushort *)0x202000000;
  local_8 = 0;
  FUN_00a627bc(*param_1,&local_20);
  return;
}

