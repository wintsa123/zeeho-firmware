// 功能：功能未能确认；可见将 0 写入 lVar20 偏移 0xd8 处的操作。
// rea decompile_all
// name: FUN_002fb7e0
// address: 0x2fb7e0
// body: available
// range: 0x2fb7e0-0x2fc16b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002fb7e0(float param_1,long param_2,undefined4 param_3,uint param_4)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  byte bVar6;
  undefined1 uVar7;
  byte bVar8;
  int iVar9;
  undefined4 uVar10;
  ulong uVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  uint uVar15;
  uint uVar16;
  long lVar17;
  uint uVar18;
  long lVar19;
  long lVar20;
  float local_14;
  uint local_10;
  uint local_c;
  int local_8;
  float local_4;
  
  local_14 = param_1;
  if (*(int *)(param_2 + 0x10) != 0) {
    bVar1 = param_4 - 0x813a < 2;
    if ((bVar1) || (param_4 == 0x84fe)) {
      cVar5 = FUN_002cc2c0(param_2,0xbe,param_3,&local_4,0);
      if (cVar5 == '\0') {
        FUN_002b8d80(param_2,1,0x35);
        return;
      }
      if (!bVar1) {
        if (param_4 != 0x84fe) {
          uVar11 = FUN_002ce900(param_2);
          lVar19 = *(long *)(param_2 + ((long)(int)local_4 * 0x61 + (uVar11 & 0xffffffff)) * 8 +
                            0x5630);
          iVar9 = FUN_002d3ce0(lVar19);
          if (iVar9 != 0) goto LAB_002fbd38;
        }
        else {
          if (local_14 < 1.0) {
            FUN_002b8d80(param_2,2,0x41);
            return;
          }
          if (16.0 <= local_14) {
            local_14 = 16.0;
          }
          uVar11 = FUN_002ce900(param_2);
          lVar19 = *(long *)(param_2 + ((long)(int)local_4 * 0x61 + (uVar11 & 0xffffffff)) * 8 +
                            0x5630);
          iVar9 = FUN_002d3ce0(lVar19);
          if (iVar9 != 0) goto LAB_002fbd38;
          if (local_14 != *(float *)(lVar19 + 0x618)) {
            lVar17 = lVar19 + 0x620;
            uVar14 = 1;
            *(float *)(*(long *)(lVar19 + 0x20) + 0x114) = local_14;
            lVar12 = *(long *)(lVar19 + 0x20);
            *(float *)(lVar19 + 0x618) = local_14;
            uVar13 = FUN_00360b40(lVar17);
            uVar7 = FUN_002f5a80(local_14,uVar13,lVar12 + 0x118);
            goto LAB_002fba90;
          }
        }
        goto LAB_002fba7c;
      }
      if ((int)local_4 - 5U < 2) {
        FUN_002b8d80(param_2,1,0xb);
        return;
      }
      uVar11 = FUN_002ce900(param_2);
      lVar19 = *(long *)(param_2 + ((long)(int)local_4 * 0x61 + (uVar11 & 0xffffffff)) * 8 + 0x5630)
      ;
      iVar9 = FUN_002d3ce0(lVar19);
      if (iVar9 != 0) goto LAB_002fbd38;
      if (param_4 == 0x813a) {
        if (local_14 != *(float *)(lVar19 + 0x610)) {
          *(float *)(*(long *)(lVar19 + 0x20) + 0x10c) = local_14;
          *(float *)(lVar19 + 0x610) = local_14;
          goto LAB_002fbcd0;
        }
      }
      else if (local_14 != *(float *)(lVar19 + 0x614)) {
        *(float *)(*(long *)(lVar19 + 0x20) + 0x110) = local_14;
        *(float *)(lVar19 + 0x614) = local_14;
LAB_002fbcd0:
        lVar17 = lVar19 + 0x620;
        lVar12 = *(long *)(lVar19 + 0x20);
        uVar14 = 1;
        uVar13 = FUN_00360b40(lVar17);
        uVar7 = FUN_002f5b80(*(undefined4 *)(lVar12 + 0x10c),*(undefined4 *)(lVar12 + 0x110),uVar13,
                             lVar12 + 0x118,*(uint *)(lVar19 + 0x3c) >> 5 & 1);
        goto LAB_002fba90;
      }
LAB_002fba7c:
      lVar17 = lVar19 + 0x620;
      uVar14 = 0;
      FUN_00360b40(lVar17);
      uVar7 = 0;
LAB_002fba90:
      FUN_00360b60(lVar17,uVar7);
      FUN_002d1460(lVar19,uVar14);
      return;
    }
  }
  FUN_002b5ce0(&local_10,1,&local_14,0);
  local_8 = -1;
  local_c = local_10;
  cVar5 = FUN_002cd720(param_2,param_3,param_4,local_10);
  iVar9 = local_8;
  if (cVar5 == '\0') {
    return;
  }
  uVar11 = FUN_002ce900(param_2);
  lVar19 = *(long *)(param_2 + ((long)iVar9 * 0x61 + (uVar11 & 0xffffffff)) * 8 + 0x5630);
  iVar9 = FUN_002d3ce0(lVar19);
  if (iVar9 != 0) {
LAB_002fbd38:
    FUN_002d1420(param_2,iVar9);
    return;
  }
  lVar17 = lVar19 + 0x620;
  lVar20 = *(long *)(lVar19 + 0x20);
  uVar2 = *(uint *)(lVar19 + 0x3c);
  lVar12 = FUN_00360b40(lVar17);
  if (param_4 == 0x2803) {
    uVar18 = 0;
    bVar8 = FUN_002f58e0(param_2,lVar12,lVar20 + 0x118,local_c);
    bVar6 = bVar8;
LAB_002fb9a0:
    FUN_00360b60(lVar17,bVar6);
    FUN_002d1460(lVar19,bVar8);
    if (uVar18 != 0) goto LAB_002fb9cc;
  }
  else {
    if (0x2803 < param_4) {
      if (param_4 == 0x84fe) {
        if ((int)local_c < 1) {
          uVar14 = 0x41;
          uVar13 = 2;
LAB_002fbb60:
          uVar18 = 0;
          bVar8 = 0;
          FUN_002b8d80(param_2,uVar13,uVar14);
          bVar6 = 0;
        }
        else {
          if (0x10 < (int)local_c) {
            local_c = 0x10;
          }
          local_4 = 0.0;
          FUN_002b5ce0(&local_4,0,&local_c,1);
          bVar8 = 0;
          if (local_4 != *(float *)(lVar19 + 0x618)) {
            *(float *)(*(long *)(lVar19 + 0x20) + 0x114) = local_4;
            *(float *)(lVar19 + 0x618) = local_4;
            bVar8 = FUN_002f5a80((float)(int)local_c,lVar12,lVar20 + 0x118);
          }
          uVar18 = 0;
          bVar6 = bVar8;
        }
      }
      else if (param_4 == 0x8bfa) {
        if (1 < local_c) {
          FUN_002b8d80(param_2,2,0x41);
        }
        if (*(char *)(param_2 + 0xc29) == '\0') goto LAB_002fbeb0;
        uVar18 = 0;
        bVar8 = 0;
        *(uint *)(lVar19 + 0x3c) =
             *(uint *)(lVar19 + 0x3c) & 0xffffbfff | (uint)(local_c != 0) << 0xe;
        bVar6 = 0;
      }
      else {
        if (param_4 != 0x8191) goto LAB_002fbaf4;
        if (*(int *)(param_2 + 0x10) != 0) goto LAB_002fbea4;
        uVar18 = 0;
        bVar8 = FUN_002cd560(param_2,lVar19,lVar20,local_c);
        bVar6 = 0;
      }
      goto LAB_002fb9a0;
    }
    if (param_4 == 0x2801) {
      uVar16 = *(uint *)(lVar19 + 0x3c) >> 5 & 1;
      local_4 = (float)CONCAT31(local_4._1_3_,(char)uVar16);
      cVar5 = FUN_002f55c0(param_2,lVar12,lVar20 + 0x118,&local_4,local_c);
      uVar18 = 8;
      uVar15 = *(uint *)(lVar19 + 0x3c);
      uVar4 = ((uint)local_4 & 0xff) << 5;
      uVar3 = uVar15 & 0xffffffdf | uVar4;
      *(uint *)(lVar19 + 0x3c) = uVar3;
      bVar8 = *(byte *)(lVar12 + 3);
      if (((bVar8 >> 3 & 1) != 0) && (bVar8 < 0x80)) {
        uVar18 = (bVar8 >> 4 & 1 ^ 1) << 3;
      }
      uVar18 = uVar18 | uVar15 & 0xffffffd7 | uVar4;
      if (uVar3 == uVar18) {
        if (cVar5 != '\0') goto LAB_002fbdbc;
        uVar18 = 0;
        bVar1 = false;
        if (uVar15 != uVar3) goto LAB_002fbdbc;
        bVar8 = 0;
      }
      else {
        *(uint *)(lVar19 + 0x3c) = uVar18;
LAB_002fbdbc:
        uVar15 = *(uint *)(lVar20 + 0x68);
        bVar1 = true;
        uVar18 = uVar16 ^ (uint)local_4 & 0xff;
        bVar8 = 1;
        *(uint *)(lVar20 + 0x68) = uVar15 & 0xffffffdf | uVar4;
        *(uint *)(lVar20 + 0x68) =
             uVar15 & 0xffffffd7 | uVar4 | (*(uint *)(lVar19 + 0x3c) >> 3 & 1) << 3;
      }
LAB_002fbdec:
      if (bVar1) {
LAB_002fb978:
        bVar6 = FUN_002f5b80(*(undefined4 *)(lVar20 + 0x10c),*(undefined4 *)(lVar20 + 0x110),lVar12,
                             lVar20 + 0x118,*(uint *)(lVar19 + 0x3c) >> 5 & 1);
        bVar8 = bVar8 | bVar6;
      }
      bVar6 = bVar8;
      goto LAB_002fb9a0;
    }
    if (0x2801 < param_4) {
      uVar18 = 0;
      bVar8 = FUN_002f5820(param_2,lVar12,lVar20 + 0x118,local_c);
      bVar6 = bVar8;
      goto LAB_002fb9a0;
    }
    if (param_4 == 0x2800) {
      cVar5 = FUN_002f5780(param_2,lVar12,lVar20 + 0x118,local_c);
      bVar8 = *(byte *)(lVar12 + 3);
      uVar15 = 8;
      if (((bVar8 >> 3 & 1) != 0) && (bVar8 < 0x80)) {
        uVar15 = (bVar8 >> 4 & 1 ^ 1) << 3;
      }
      uVar18 = uVar15 | *(uint *)(lVar19 + 0x3c) & 0xfffffff7;
      if (*(uint *)(lVar19 + 0x3c) == uVar18) {
        if (cVar5 == '\0') goto LAB_002fbeb0;
      }
      else {
        *(uint *)(lVar19 + 0x3c) = uVar18;
      }
      uVar18 = 0;
      bVar8 = 1;
      *(uint *)(lVar20 + 0x68) = *(uint *)(lVar20 + 0x68) & 0xfffffff7 | uVar15;
      goto LAB_002fb978;
    }
LAB_002fbaf4:
    if (*(int *)(param_2 + 0x10) == 0) goto LAB_002fbea4;
    if (param_4 == 0x884c) {
      local_4 = (float)((uint)local_4._1_3_ << 8);
      cVar5 = FUN_002a02c0(param_2,&local_4,local_c);
      if (cVar5 == '\0') goto LAB_002fbeb0;
      uVar18 = *(uint *)(lVar19 + 0x3c);
      bVar8 = 0;
      uVar15 = ((uint)local_4 & 0xff) << 4;
      uVar4 = uVar18 & 0xffffffef | uVar15;
      *(uint *)(lVar19 + 0x3c) = uVar4;
      uVar18 = (uint)(uVar18 != uVar4);
      *(uint *)(lVar20 + 0x68) = *(uint *)(lVar20 + 0x68) & 0xffffffef | uVar15;
      bVar6 = 0;
      goto LAB_002fb9a0;
    }
    if (0x884c < param_4) {
      if (param_4 < 0x8e46) {
        if (0x8e41 < param_4) {
          uVar10 = FUN_002cd700(param_4);
          cVar5 = FUN_002d4c00(lVar19,uVar10,local_c);
          goto LAB_002fbf9c;
        }
        if (param_4 == 0x884d) {
          uVar18 = 0;
          bVar8 = FUN_002f5500(param_2,lVar12,lVar20 + 0x118,local_c);
          bVar6 = bVar8;
        }
        else {
          if (param_4 != 0x8a48) goto LAB_002fbea4;
          if (local_c == 0x8a49) {
            bVar8 = thunk_FUN_003636e0(lVar17,0);
            if (bVar8 == 0) {
LAB_002fbeb0:
              uVar18 = 0;
              bVar8 = 0;
              bVar6 = 0;
            }
            else {
              *(undefined1 *)(lVar20 + 0xd8) = 0;
              uVar18 = 0;
              bVar6 = 1;
            }
          }
          else {
            uVar14 = 0x41;
            if (local_c != 0x8a4a) goto LAB_002fbb5c;
            bVar8 = thunk_FUN_003636e0(lVar17,1,0x41);
            if (bVar8 == 0) goto LAB_002fbeb0;
            uVar18 = 0;
            *(undefined1 *)(lVar20 + 0xd8) = 1;
            bVar6 = 1;
          }
        }
      }
      else if (param_4 == 0x8f69) {
        uVar18 = 0;
        bVar8 = FUN_002cd680(param_2,lVar19,local_c);
        bVar6 = 0;
      }
      else {
        if (param_4 != 0x90ea) goto LAB_002fbea4;
        uVar18 = 0;
        bVar8 = FUN_002d4d00(lVar19,local_c);
        bVar6 = 0;
      }
      goto LAB_002fb9a0;
    }
    if (param_4 < 0x813c) {
      if (0x8139 < param_4) {
        local_4 = 0.0;
        FUN_002b5ce0(&local_4,0,&local_c,1);
        if (param_4 == 0x813a) {
          bVar1 = false;
          if (local_4 != *(float *)(lVar19 + 0x610)) {
            *(float *)(*(long *)(lVar19 + 0x20) + 0x10c) = local_4;
            bVar1 = true;
            *(float *)(lVar19 + 0x610) = local_4;
          }
        }
        else {
          bVar1 = false;
          if (local_4 != *(float *)(lVar19 + 0x614)) {
            bVar1 = true;
            *(float *)(*(long *)(lVar19 + 0x20) + 0x110) = local_4;
            *(float *)(lVar19 + 0x614) = local_4;
          }
        }
        uVar18 = 0;
        bVar8 = 0;
        goto LAB_002fbdec;
      }
      if (param_4 != 0x8072) goto LAB_002fbea4;
      uVar18 = 0;
      bVar8 = FUN_002f59a0(param_2,lVar12,lVar20 + 0x118,local_c);
      bVar6 = bVar8;
      goto LAB_002fb9a0;
    }
    if (param_4 == 0x813c) {
      cVar5 = FUN_002cd5c0(param_2,lVar19,local_c);
    }
    else {
      if (param_4 != 0x813d) {
LAB_002fbea4:
        uVar14 = 0xb;
LAB_002fbb5c:
        uVar13 = 1;
        goto LAB_002fbb60;
      }
      cVar5 = FUN_002cd620(param_2,lVar19,local_c);
    }
LAB_002fbf9c:
    FUN_00360b60(lVar17,0);
    FUN_002d1460(lVar19,cVar5);
    if (cVar5 != '\0') {
      FUN_002d2b60(lVar19,1);
    }
  }
  if ((uVar2 >> 3 & 1) == (*(uint *)(lVar19 + 0x3c) >> 3 & 1)) {
    return;
  }
LAB_002fb9cc:
  FUN_002d1780(lVar19);
  return;
}

