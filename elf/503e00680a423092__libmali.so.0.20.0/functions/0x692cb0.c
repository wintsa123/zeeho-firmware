// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00692cb0
// address: 0x692cb0
// body: available
// range: 0x692cb0-0x693a9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00692cb0(undefined8 *param_1,long param_2)

{
  char cVar1;
  undefined1 uVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined4 uVar9;
  long lVar10;
  ushort *puVar11;
  long lVar12;
  long lVar13;
  byte bVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  undefined1 auStack_98 [32];
  long local_78;
  long local_70;
  undefined1 auStack_60 [8];
  long local_58;
  long local_50;
  undefined1 auStack_40 [8];
  long local_38;
  long local_30;
  ushort *local_20;
  ushort local_18;
  undefined2 uStack_16;
  undefined4 uStack_14;
  int local_10;
  undefined4 uStack_c;
  
  puVar11 = *(ushort **)(param_2 + 0x18);
  if (((*puVar11 != 0x1e8) && (*puVar11 != 0x400)) || ((*(ushort *)(param_2 + 0x36) >> 8 & 1) == 0))
  goto LAB_00692cf4;
  uStack_14 = 6;
  local_20 = puVar11;
  if (puVar11[1] == 0) {
LAB_00692d8c:
    lVar6 = 0x1fffffffe0;
  }
  else {
    local_18 = (ushort)(byte)puVar11[2];
    if (puVar11[1] == local_18) goto LAB_00692d8c;
    local_10 = 3;
    if (*puVar11 - 0x141 < 0x672) {
      if ((int)(puVar11[1] - 1) <= (int)(uint)(byte)puVar11[2]) {
        local_10 = 0xf;
        local_18 = puVar11[1] - 1;
        if (*puVar11 - 0x141 < 0x672) goto LAB_00692d8c;
        FUN_006d1fac(&local_20);
        goto LAB_00693134;
      }
LAB_00692d80:
      lVar6 = (ulong)local_18 << 5;
    }
    else {
      FUN_006d21d8(&local_20);
LAB_00693134:
      lVar6 = 0x1fffffffe0;
      if (local_10 == 3) goto LAB_00692d80;
    }
  }
  lVar10 = *(long *)(param_2 + 0x28);
  bVar3 = *(byte *)(lVar10 + lVar6);
  uVar15 = *(ulong *)(lVar10 + lVar6 + 0x10);
  local_18 = 0;
  uStack_14 = 6;
  local_10 = 1;
  if ((puVar11[1] == 0) || (bVar14 = (byte)puVar11[2], puVar11[1] == (ushort)bVar14)) {
LAB_006930b8:
    lVar6 = 0x1fffffffe0;
    local_20 = puVar11;
  }
  else {
    local_18 = (ushort)bVar14;
    local_10 = 4;
    if (*puVar11 - 0x141 < 0x672) {
      local_18 = (ushort)(bVar14 + 2);
      local_20 = puVar11;
      if ((int)(puVar11[1] - 1) <= (int)(bVar14 + 2)) {
        local_10 = 0xf;
        local_18 = puVar11[1] - 1;
        if (*puVar11 - 0x141 < 0x672) goto LAB_006930b8;
        FUN_006d1fac(&local_20);
        lVar10 = *(long *)(param_2 + 0x28);
        goto LAB_006930f4;
      }
    }
    else {
      local_20 = puVar11;
      FUN_006d21d8(&local_20);
      lVar10 = *(long *)(param_2 + 0x28);
LAB_006930f4:
      lVar6 = 0x1fffffffe0;
      if (local_10 != 4) goto LAB_00692e04;
    }
    lVar6 = (ulong)local_18 << 5;
  }
LAB_00692e04:
  bVar14 = bVar3 & 0xfd;
  if ((*(byte *)(lVar10 + lVar6) & 0xfd) != 1 && bVar14 != 1) goto LAB_00692cf4;
  if (bVar14 != 1) {
    bVar3 = *(byte *)(lVar10 + lVar6);
  }
  uVar9 = 4;
  if (bVar14 != 1) {
    uVar9 = 3;
    uVar15 = *(ulong *)(lVar10 + lVar6 + 0x10);
  }
  if (bVar3 == 3) {
    FUN_00fd1da8(0x4000000000000000);
    uVar7 = FUN_00fcdbf8();
    FUN_00fd5fac(&local_18,auStack_40,uVar7);
    FUN_00fce240(auStack_40);
    FUN_00fd6248(&local_20,*(undefined8 *)(uVar15 + 0x20),0,auStack_40);
    cVar1 = FUN_00e8ef9c(uVar15,&local_20);
    lVar6 = CONCAT44(uStack_14,CONCAT22(uStack_16,local_18));
    lVar10 = FUN_00fcdc28();
    if (lVar6 == lVar10) {
      lVar16 = CONCAT44(uStack_c,local_10);
      if (lVar16 != 0) {
        lVar12 = lVar16 + *(long *)(lVar16 + -8) * 0x20;
        while (lVar16 != lVar12) {
          lVar13 = lVar12 + -0x20;
          if (lVar6 == *(long *)(lVar12 + -0x18)) {
            lVar19 = *(long *)(lVar12 + -0x10);
            lVar12 = lVar13;
            if (lVar19 != 0) {
              lVar12 = lVar19 + *(long *)(lVar19 + -8) * 0x20;
              while (lVar17 = lVar12, lVar19 != lVar12) {
                while (lVar12 = lVar17 + -0x20, lVar6 != *(long *)(lVar17 + -0x18)) {
                  FUN_00fce240(lVar17 + -0x18);
                  lVar17 = lVar12;
                  if (lVar19 == lVar12) goto LAB_00693464;
                }
                lVar17 = *(long *)(lVar17 + -0x10);
                if (lVar17 != 0) {
                  for (lVar18 = lVar17 + *(long *)(lVar17 + -8) * 0x20; lVar17 != lVar18;
                      lVar18 = lVar18 + -0x20) {
                    FUN_005deeac(lVar18 + -0x18);
                  }
                  operator_delete__((void *)(lVar17 + -8));
                }
              }
LAB_00693464:
              operator_delete__((void *)(lVar19 + -8));
              lVar12 = lVar13;
            }
          }
          else {
            FUN_00fce240(lVar12 + -0x18);
            lVar12 = lVar13;
          }
        }
        operator_delete__((void *)(lVar16 + -8));
      }
    }
    else {
      FUN_00fce240(&local_18);
    }
    if (cVar1 == '\0') {
      FUN_00fd1da8(0xc000000000000000,auStack_40);
      FUN_00fd5fac(&local_18,auStack_40,uVar7);
      FUN_00fce240(auStack_40);
      FUN_00fd6248(&local_20,*(undefined8 *)(uVar15 + 0x20),0,auStack_40);
      cVar1 = FUN_00e8ef9c(uVar15,&local_20);
      if (lVar10 == CONCAT44(uStack_14,CONCAT22(uStack_16,local_18))) {
        lVar6 = CONCAT44(uStack_c,local_10);
        if (lVar6 != 0) {
          lVar16 = lVar6 + *(long *)(lVar6 + -8) * 0x20;
          while (lVar12 = lVar16, lVar6 != lVar16) {
            while (lVar16 = lVar12 + -0x20, lVar10 != *(long *)(lVar12 + -0x18)) {
              FUN_00fce240(lVar12 + -0x18);
              lVar12 = lVar16;
              if (lVar6 == lVar16) goto LAB_0069389c;
            }
            lVar12 = *(long *)(lVar12 + -0x10);
            if (lVar12 != 0) {
              lVar13 = lVar12 + *(long *)(lVar12 + -8) * 0x20;
              while (lVar19 = lVar13, lVar12 != lVar13) {
                while (lVar13 = lVar19 + -0x20, lVar10 != *(long *)(lVar19 + -0x18)) {
                  FUN_00fce240(lVar19 + -0x18);
                  lVar19 = lVar13;
                  if (lVar12 == lVar13) goto LAB_006938e4;
                }
                lVar19 = *(long *)(lVar19 + -0x10);
                if (lVar19 != 0) {
                  for (lVar17 = lVar19 + *(long *)(lVar19 + -8) * 0x20; lVar19 != lVar17;
                      lVar17 = lVar17 + -0x20) {
                    FUN_005deeac(lVar17 + -0x18);
                  }
                  operator_delete__((void *)(lVar19 + -8));
                }
              }
LAB_006938e4:
              operator_delete__((void *)(lVar12 + -8));
            }
          }
LAB_0069389c:
          operator_delete__((void *)(lVar6 + -8));
        }
      }
      else {
        FUN_00fce240(&local_18);
      }
      if (cVar1 == '\0') goto LAB_00692cf4;
    }
    FUN_00fd1da8(0xc000000000000000,auStack_40);
    FUN_00fd5fac(&local_18,auStack_40,uVar7);
    FUN_00fce240(auStack_40);
    FUN_00fd6248(&local_20,*(undefined8 *)(uVar15 + 0x20),0,auStack_40);
    uVar2 = FUN_00e8ef9c(uVar15,&local_20);
    if (lVar10 == CONCAT44(uStack_14,CONCAT22(uStack_16,local_18))) {
      lVar6 = CONCAT44(uStack_c,local_10);
      if (lVar6 != 0) {
        lVar16 = lVar6 + *(long *)(lVar6 + -8) * 0x20;
        while (lVar12 = lVar16, lVar6 != lVar16) {
          while (lVar16 = lVar12 + -0x20, lVar10 != *(long *)(lVar12 + -0x18)) {
            FUN_00fce240(lVar12 + -0x18);
            lVar12 = lVar16;
            if (lVar6 == lVar16) goto LAB_0069358c;
          }
          lVar12 = *(long *)(lVar12 + -0x10);
          if (lVar12 != 0) {
            lVar13 = lVar12 + *(long *)(lVar12 + -8) * 0x20;
            while (lVar19 = lVar13, lVar12 != lVar13) {
              while (lVar13 = lVar19 + -0x20, lVar10 != *(long *)(lVar19 + -0x18)) {
                FUN_00fce240(lVar19 + -0x18);
                lVar19 = lVar13;
                if (lVar12 == lVar13) goto LAB_006935d4;
              }
              lVar19 = *(long *)(lVar19 + -0x10);
              if (lVar19 != 0) {
                for (lVar17 = lVar19 + *(long *)(lVar19 + -8) * 0x20; lVar19 != lVar17;
                    lVar17 = lVar17 + -0x20) {
                  FUN_005deeac(lVar17 + -0x18);
                }
                operator_delete__((void *)(lVar19 + -8));
              }
            }
LAB_006935d4:
            operator_delete__((void *)(lVar12 + -8));
          }
        }
LAB_0069358c:
        operator_delete__((void *)(lVar6 + -8));
      }
    }
    else {
      FUN_00fce240(&local_18);
    }
    goto LAB_00693080;
  }
  iVar4 = FUN_00e5dddc(uVar15 & 0xffff,uVar15 >> 0x10);
  if (iVar4 == 0) goto LAB_00692cf4;
  uVar5 = FUN_00e5deb4(uVar15 & 0xffff);
  FUN_00fd1d68(uVar5,&local_20);
  uVar7 = FUN_00fcdbec();
  FUN_00fd5fac(&local_78,&local_20,uVar7);
  FUN_00fce240(&local_20);
  FUN_00fd1d68(0x40000000,&local_20);
  FUN_00fd5fac(&local_58,&local_20,uVar7);
  FUN_00fce240(&local_20);
  lVar6 = local_78;
  if (local_78 == local_58) {
    lVar10 = FUN_00fcdc28();
    if (lVar6 == lVar10) {
      cVar1 = FUN_00fd4970(&local_78,&local_58);
    }
    else {
      cVar1 = FUN_00fce01c();
    }
    if (cVar1 == '\0') goto LAB_00692f00;
    bVar3 = 0;
    bVar14 = 0;
    if (lVar10 != local_58) goto LAB_00692fb8;
LAB_00693268:
    if (local_50 != 0) {
      lVar6 = local_50 + *(long *)(local_50 + -8) * 0x20;
      while (local_50 != lVar6) {
        lVar16 = lVar6 + -0x20;
        if (lVar10 == *(long *)(lVar6 + -0x18)) {
          lVar12 = *(long *)(lVar6 + -0x10);
          lVar6 = lVar16;
          if (lVar12 != 0) {
            lVar6 = lVar12 + *(long *)(lVar12 + -8) * 0x20;
            while (lVar13 = lVar6, lVar12 != lVar6) {
              while (lVar6 = lVar13 + -0x20, lVar10 != *(long *)(lVar13 + -0x18)) {
                FUN_00fce240(lVar13 + -0x18);
                lVar13 = lVar6;
                if (lVar12 == lVar6) goto LAB_006932e4;
              }
              lVar13 = *(long *)(lVar13 + -0x10);
              if (lVar13 != 0) {
                for (lVar19 = lVar13 + *(long *)(lVar13 + -8) * 0x20; lVar13 != lVar19;
                    lVar19 = lVar19 + -0x20) {
                  FUN_005deeac(lVar19 + -0x18);
                }
                operator_delete__((void *)(lVar13 + -8));
              }
            }
LAB_006932e4:
            operator_delete__((void *)(lVar12 + -8));
            lVar6 = lVar16;
          }
        }
        else {
          FUN_00fce240(lVar6 + -0x18);
          lVar6 = lVar16;
        }
      }
      operator_delete__((void *)(local_50 + -8));
    }
  }
  else {
LAB_00692f00:
    FUN_00fd1d68(uVar5,&local_20);
    FUN_00fd5fac(&local_38,&local_20,uVar7);
    FUN_00fce240(&local_20);
    FUN_00fd1d68(0xc0000000,auStack_98);
    FUN_00fd5fac(&local_18,auStack_98,uVar7);
    FUN_00fce240(auStack_98);
    lVar16 = local_38;
    lVar6 = CONCAT44(uStack_14,CONCAT22(uStack_16,local_18));
    if (local_38 == lVar6) {
      lVar10 = FUN_00fcdc28();
      if (lVar16 == lVar10) {
        bVar3 = FUN_00fd4970(&local_38,&local_18);
      }
      else {
        bVar3 = FUN_00fce01c();
      }
      lVar6 = CONCAT44(uStack_14,CONCAT22(uStack_16,local_18));
      bVar3 = bVar3 ^ 1;
    }
    else {
      lVar10 = FUN_00fcdc28();
      bVar3 = 1;
    }
    if (lVar10 == lVar6) {
      lVar6 = CONCAT44(uStack_c,local_10);
      if (lVar6 != 0) {
        lVar16 = lVar6 + *(long *)(lVar6 + -8) * 0x20;
        while (lVar6 != lVar16) {
          lVar12 = lVar16 + -0x20;
          if (*(long *)(lVar16 + -0x18) == lVar10) {
            lVar13 = *(long *)(lVar16 + -0x10);
            lVar16 = lVar12;
            if (lVar13 != 0) {
              lVar16 = lVar13 + *(long *)(lVar13 + -8) * 0x20;
              while (lVar19 = lVar16, lVar13 != lVar16) {
                while (lVar16 = lVar19 + -0x20, *(long *)(lVar19 + -0x18) != lVar10) {
                  FUN_00fce240(lVar19 + -0x18);
                  lVar19 = lVar16;
                  if (lVar13 == lVar16) goto LAB_006939a4;
                }
                lVar19 = *(long *)(lVar19 + -0x10);
                if (lVar19 != 0) {
                  for (lVar17 = lVar19 + *(long *)(lVar19 + -8) * 0x20; lVar19 != lVar17;
                      lVar17 = lVar17 + -0x20) {
                    FUN_005deeac(lVar17 + -0x18);
                  }
                  operator_delete__((void *)(lVar19 + -8));
                }
              }
LAB_006939a4:
              operator_delete__((void *)(lVar13 + -8));
              lVar16 = lVar12;
            }
          }
          else {
            FUN_00fce240(lVar16 + -0x18);
            lVar16 = lVar12;
          }
        }
        operator_delete__((void *)(lVar6 + -8));
      }
    }
    else {
      FUN_00fce240(&local_18);
    }
    lVar16 = local_30;
    lVar6 = local_38;
    if (local_38 == lVar10) {
      if (local_30 != 0) {
        lVar12 = local_30 + *(long *)(local_30 + -8) * 0x20;
        while (lVar16 != lVar12) {
          lVar13 = lVar12 + -0x20;
          if (lVar6 == *(long *)(lVar12 + -0x18)) {
            lVar19 = *(long *)(lVar12 + -0x10);
            lVar12 = lVar13;
            if (lVar19 != 0) {
              lVar12 = lVar19 + *(long *)(lVar19 + -8) * 0x20;
              while (lVar17 = lVar12, lVar19 != lVar12) {
                while (lVar12 = lVar17 + -0x20, lVar6 != *(long *)(lVar17 + -0x18)) {
                  FUN_00fce240(lVar17 + -0x18);
                  lVar17 = lVar12;
                  if (lVar19 == lVar12) goto LAB_0069381c;
                }
                lVar17 = *(long *)(lVar17 + -0x10);
                if (lVar17 != 0) {
                  for (lVar18 = lVar17 + *(long *)(lVar17 + -8) * 0x20; lVar17 != lVar18;
                      lVar18 = lVar18 + -0x20) {
                    FUN_005deeac(lVar18 + -0x18);
                  }
                  operator_delete__((void *)(lVar17 + -8));
                }
              }
LAB_0069381c:
              operator_delete__((void *)(lVar19 + -8));
              lVar12 = lVar13;
            }
          }
          else {
            FUN_00fce240(lVar12 + -0x18);
            lVar12 = lVar13;
          }
        }
        operator_delete__((void *)(lVar16 + -8));
      }
    }
    else {
      FUN_00fce240(&local_38);
    }
    bVar14 = bVar3;
    if (local_58 == lVar10) goto LAB_00693268;
LAB_00692fb8:
    FUN_00fce240(&local_58);
    bVar3 = bVar14;
  }
  if (lVar10 == local_78) {
    if (local_70 != 0) {
      lVar6 = local_70 + *(long *)(local_70 + -8) * 0x20;
      while (local_70 != lVar6) {
        lVar16 = lVar6 + -0x20;
        if (lVar10 == *(long *)(lVar6 + -0x18)) {
          lVar12 = *(long *)(lVar6 + -0x10);
          lVar6 = lVar16;
          if (lVar12 != 0) {
            lVar6 = lVar12 + *(long *)(lVar12 + -8) * 0x20;
            while (lVar13 = lVar6, lVar12 != lVar6) {
              while (lVar6 = lVar13 + -0x20, lVar10 != *(long *)(lVar13 + -0x18)) {
                FUN_00fce240(lVar13 + -0x18);
                lVar13 = lVar6;
                if (lVar12 == lVar6) goto LAB_006933a4;
              }
              lVar13 = *(long *)(lVar13 + -0x10);
              if (lVar13 != 0) {
                for (lVar19 = lVar13 + *(long *)(lVar13 + -8) * 0x20; lVar13 != lVar19;
                    lVar19 = lVar19 + -0x20) {
                  FUN_005deeac(lVar19 + -0x18);
                }
                operator_delete__((void *)(lVar13 + -8));
              }
            }
LAB_006933a4:
            operator_delete__((void *)(lVar12 + -8));
            lVar6 = lVar16;
          }
        }
        else {
          FUN_00fce240(lVar6 + -0x18);
          lVar6 = lVar16;
        }
      }
      operator_delete__((void *)(local_70 + -8));
    }
  }
  else {
    FUN_00fce240(&local_78);
  }
  if (bVar3 == 0) {
    FUN_00fd1d68(uVar5,&local_20);
    FUN_00fd5fac(&local_38,&local_20,uVar7);
    FUN_00fce240(&local_20);
    FUN_00fd1d68(0xc0000000,auStack_60);
    FUN_00fd5fac(&local_18,auStack_60,uVar7);
    FUN_00fce240(auStack_60);
    lVar6 = CONCAT44(uStack_14,CONCAT22(uStack_16,local_18));
    if (local_38 == lVar6) {
      if (local_38 == lVar10) {
        uVar2 = FUN_00fd4970(&local_38,&local_18);
        lVar6 = CONCAT44(uStack_14,CONCAT22(uStack_16,local_18));
      }
      else {
        uVar2 = FUN_00fce01c();
        lVar6 = CONCAT44(uStack_14,CONCAT22(uStack_16,local_18));
      }
    }
    else {
      uVar2 = 0;
    }
    if (lVar10 == lVar6) {
      lVar6 = CONCAT44(uStack_c,local_10);
      if (lVar6 != 0) {
        lVar16 = lVar6 + *(long *)(lVar6 + -8) * 0x20;
        while (lVar12 = lVar16, lVar6 != lVar16) {
          while (lVar16 = lVar12 + -0x20, lVar10 != *(long *)(lVar12 + -0x18)) {
            FUN_00fce240(lVar12 + -0x18);
            lVar12 = lVar16;
            if (lVar6 == lVar16) goto LAB_00693710;
          }
          lVar12 = *(long *)(lVar12 + -0x10);
          if (lVar12 != 0) {
            lVar13 = lVar12 + *(long *)(lVar12 + -8) * 0x20;
            while (lVar19 = lVar13, lVar12 != lVar13) {
              while (lVar13 = lVar19 + -0x20, lVar10 != *(long *)(lVar19 + -0x18)) {
                FUN_00fce240(lVar19 + -0x18);
                lVar19 = lVar13;
                if (lVar12 == lVar13) goto LAB_00693754;
              }
              lVar19 = *(long *)(lVar19 + -0x10);
              if (lVar19 != 0) {
                for (lVar17 = lVar19 + *(long *)(lVar19 + -8) * 0x20; lVar19 != lVar17;
                    lVar17 = lVar17 + -0x20) {
                  FUN_005deeac(lVar17 + -0x18);
                }
                operator_delete__((void *)(lVar19 + -8));
              }
            }
LAB_00693754:
            operator_delete__((void *)(lVar12 + -8));
          }
        }
LAB_00693710:
        operator_delete__((void *)(lVar6 + -8));
      }
    }
    else {
      FUN_00fce240(&local_18);
    }
    if (lVar10 == local_38) {
      if (local_30 != 0) {
        lVar6 = local_30 + *(long *)(local_30 + -8) * 0x20;
        while (lVar16 = lVar6, local_30 != lVar6) {
          while (lVar6 = lVar16 + -0x20, lVar10 != *(long *)(lVar16 + -0x18)) {
            FUN_00fce240(lVar16 + -0x18);
            lVar16 = lVar6;
            if (local_30 == lVar6) goto LAB_00693650;
          }
          lVar16 = *(long *)(lVar16 + -0x10);
          if (lVar16 != 0) {
            lVar12 = lVar16 + *(long *)(lVar16 + -8) * 0x20;
            while (lVar13 = lVar12, lVar16 != lVar12) {
              while (lVar12 = lVar13 + -0x20, lVar10 != *(long *)(lVar13 + -0x18)) {
                FUN_00fce240(lVar13 + -0x18);
                lVar13 = lVar12;
                if (lVar16 == lVar12) goto LAB_00693694;
              }
              lVar13 = *(long *)(lVar13 + -0x10);
              if (lVar13 != 0) {
                for (lVar19 = lVar13 + *(long *)(lVar13 + -8) * 0x20; lVar13 != lVar19;
                    lVar19 = lVar19 + -0x20) {
                  FUN_005deeac(lVar19 + -0x18);
                }
                operator_delete__((void *)(lVar13 + -8));
              }
            }
LAB_00693694:
            operator_delete__((void *)(lVar16 + -8));
          }
        }
LAB_00693650:
        operator_delete__((void *)(local_30 + -8));
      }
    }
    else {
      FUN_00fce240(&local_38);
    }
LAB_00693080:
    puVar8 = operator_new(0x20);
    puVar8[1] = param_2;
    *(undefined4 *)((long)puVar8 + 0x14) = 5;
    *puVar8 = &PTR_LAB_01364080;
    *(undefined4 *)(puVar8 + 2) = uVar9;
    *(undefined1 *)(puVar8 + 3) = uVar2;
    *param_1 = puVar8;
    return param_1;
  }
LAB_00692cf4:
  *param_1 = 0;
  return param_1;
}

