// 功能：功能未能确认；可见将 0 写入 lVar18 偏移 0xd8 处的操作。
// rea decompile_all
// name: FUN_002fb0c0
// address: 0x2fb0c0
// body: available
// range: 0x2fb0c0-0x2fb7c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002fb0c0(long param_1,undefined8 param_2,uint param_3,uint param_4)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  char cVar6;
  byte bVar7;
  byte bVar8;
  int iVar9;
  undefined4 uVar10;
  ulong uVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  uint uVar15;
  long lVar16;
  uint uVar17;
  long lVar18;
  uint uVar19;
  uint local_14 [3];
  int local_8;
  float local_4;
  
  local_8 = -1;
  local_14[0] = param_4;
  cVar6 = FUN_002cd720();
  iVar9 = local_8;
  if (cVar6 == '\0') {
    return;
  }
  uVar11 = FUN_002ce900(param_1);
  lVar16 = *(long *)(param_1 + ((long)iVar9 * 0x61 + (uVar11 & 0xffffffff)) * 8 + 0x5630);
  iVar9 = FUN_002d3ce0(lVar16);
  if (iVar9 != 0) {
    FUN_002d1420(param_1,iVar9);
    return;
  }
  lVar1 = lVar16 + 0x620;
  lVar18 = *(long *)(lVar16 + 0x20);
  uVar2 = *(uint *)(lVar16 + 0x3c);
  lVar12 = FUN_00360b40(lVar1);
  if (param_3 == 0x2803) {
    uVar17 = 0;
    bVar8 = FUN_002f58e0(param_1,lVar12,lVar18 + 0x118,local_14[0]);
    bVar7 = bVar8;
    goto LAB_002fb2c8;
  }
  if (param_3 < 0x2804) {
    if (param_3 == 0x2801) {
      uVar19 = *(uint *)(lVar16 + 0x3c) >> 5 & 1;
      local_4 = (float)CONCAT31(local_4._1_3_,(char)uVar19);
      cVar6 = FUN_002f55c0(param_1,lVar12,lVar18 + 0x118,&local_4,local_14[0]);
      uVar17 = 8;
      uVar15 = *(uint *)(lVar16 + 0x3c);
      uVar4 = ((uint)local_4 & 0xff) << 5;
      uVar3 = uVar15 & 0xffffffdf | uVar4;
      *(uint *)(lVar16 + 0x3c) = uVar3;
      bVar8 = *(byte *)(lVar12 + 3);
      if (((bVar8 >> 3 & 1) != 0) && (bVar8 < 0x80)) {
        uVar17 = (bVar8 >> 4 & 1 ^ 1) << 3;
      }
      uVar17 = uVar17 | uVar15 & 0xffffffd7 | uVar4;
      if (uVar3 == uVar17) {
        if (cVar6 != '\0') goto LAB_002fb4f4;
        bVar8 = 0;
        uVar17 = 0;
        if (uVar15 != uVar3) goto LAB_002fb4f4;
        bVar5 = false;
      }
      else {
        *(uint *)(lVar16 + 0x3c) = uVar17;
LAB_002fb4f4:
        uVar15 = *(uint *)(lVar18 + 0x68);
        bVar8 = 1;
        uVar17 = uVar19 ^ (uint)local_4 & 0xff;
        *(uint *)(lVar18 + 0x68) = uVar15 & 0xffffffdf | uVar4;
        bVar5 = true;
        *(uint *)(lVar18 + 0x68) =
             uVar15 & 0xffffffd7 | uVar4 | (*(uint *)(lVar16 + 0x3c) >> 3 & 1) << 3;
      }
LAB_002fb524:
      if (bVar5) goto LAB_002fb2a0;
    }
    else {
      if (0x2801 < param_3) {
        uVar17 = 0;
        bVar8 = FUN_002f5820(param_1,lVar12,lVar18 + 0x118,local_14[0]);
        bVar7 = bVar8;
        goto LAB_002fb2c8;
      }
      if (param_3 != 0x2800) goto LAB_002fb190;
      cVar6 = FUN_002f5780(param_1,lVar12,lVar18 + 0x118,local_14[0]);
      bVar8 = *(byte *)(lVar12 + 3);
      uVar15 = 8;
      if (((bVar8 >> 3 & 1) != 0) && (bVar8 < 0x80)) {
        uVar15 = (bVar8 >> 4 & 1 ^ 1) << 3;
      }
      uVar17 = uVar15 | *(uint *)(lVar16 + 0x3c) & 0xfffffff7;
      if (*(uint *)(lVar16 + 0x3c) == uVar17) {
        if (cVar6 == '\0') goto LAB_002fb54c;
      }
      else {
        *(uint *)(lVar16 + 0x3c) = uVar17;
      }
      uVar17 = 0;
      bVar8 = 1;
      *(uint *)(lVar18 + 0x68) = *(uint *)(lVar18 + 0x68) & 0xfffffff7 | uVar15;
LAB_002fb2a0:
      bVar7 = FUN_002f5b80(*(undefined4 *)(lVar18 + 0x10c),*(undefined4 *)(lVar18 + 0x110),lVar12,
                           lVar18 + 0x118,*(uint *)(lVar16 + 0x3c) >> 5 & 1);
      bVar8 = bVar7 | bVar8;
    }
    bVar7 = bVar8;
LAB_002fb2c8:
    FUN_00360b60(lVar1,bVar7);
    FUN_002d1460(lVar16,bVar8);
    if (uVar17 != 0) goto LAB_002fb2f4;
  }
  else {
    if (param_3 == 0x84fe) {
      if ((int)local_14[0] < 1) {
        uVar14 = 0x41;
        uVar13 = 2;
LAB_002fb1fc:
        bVar8 = 0;
        uVar17 = 0;
        FUN_002b8d80(param_1,uVar13,uVar14);
        bVar7 = 0;
      }
      else {
        if (0x10 < (int)local_14[0]) {
          local_14[0] = 0x10;
        }
        local_4 = 0.0;
        FUN_002b5ce0(&local_4,0,local_14,1);
        bVar8 = 0;
        if (local_4 != *(float *)(lVar16 + 0x618)) {
          *(float *)(*(long *)(lVar16 + 0x20) + 0x114) = local_4;
          *(float *)(lVar16 + 0x618) = local_4;
          bVar8 = FUN_002f5a80((float)(int)local_14[0],lVar12,lVar18 + 0x118);
        }
        uVar17 = 0;
        bVar7 = bVar8;
      }
      goto LAB_002fb2c8;
    }
    if (param_3 == 0x8bfa) {
      if (1 < local_14[0]) {
        FUN_002b8d80(param_1,2,0x41);
      }
      if (*(char *)(param_1 + 0xc29) == '\0') goto LAB_002fb54c;
      uVar17 = 0;
      bVar8 = 0;
      *(uint *)(lVar16 + 0x3c) =
           *(uint *)(lVar16 + 0x3c) & 0xffffbfff | (uint)(local_14[0] != 0) << 0xe;
      bVar7 = 0;
      goto LAB_002fb2c8;
    }
    if (param_3 == 0x8191) {
      if (*(int *)(param_1 + 0x10) != 0) goto LAB_002fb540;
      uVar17 = 0;
      bVar8 = FUN_002cd560(param_1,lVar16,lVar18,local_14[0]);
      bVar7 = 0;
      goto LAB_002fb2c8;
    }
LAB_002fb190:
    if (*(int *)(param_1 + 0x10) == 0) {
LAB_002fb540:
      uVar14 = 0xb;
LAB_002fb1f8:
      uVar13 = 1;
      goto LAB_002fb1fc;
    }
    if (param_3 == 0x884c) {
      local_4 = (float)((uint)local_4._1_3_ << 8);
      cVar6 = FUN_002a02c0(param_1,&local_4,local_14[0]);
      if (cVar6 == '\0') goto LAB_002fb54c;
      uVar17 = *(uint *)(lVar16 + 0x3c);
      bVar8 = 0;
      uVar15 = ((uint)local_4 & 0xff) << 4;
      uVar4 = uVar17 & 0xffffffef | uVar15;
      *(uint *)(lVar16 + 0x3c) = uVar4;
      uVar17 = (uint)(uVar17 != uVar4);
      *(uint *)(lVar18 + 0x68) = *(uint *)(lVar18 + 0x68) & 0xffffffef | uVar15;
      bVar7 = 0;
      goto LAB_002fb2c8;
    }
    if (0x884c < param_3) {
      if (0x8e45 < param_3) {
        if (param_3 == 0x8f69) {
          uVar17 = 0;
          bVar8 = FUN_002cd680(param_1,lVar16,local_14[0]);
          bVar7 = 0;
        }
        else {
          if (param_3 != 0x90ea) goto LAB_002fb540;
          uVar17 = 0;
          bVar8 = FUN_002d4d00(lVar16,local_14[0]);
          bVar7 = 0;
        }
        goto LAB_002fb2c8;
      }
      if (0x8e41 < param_3) {
        uVar10 = FUN_002cd700(param_3);
        cVar6 = FUN_002d4c00(lVar16,uVar10,local_14[0]);
        goto LAB_002fb5f8;
      }
      if (param_3 == 0x884d) {
        uVar17 = 0;
        bVar8 = FUN_002f5500(param_1,lVar12,lVar18 + 0x118,local_14[0]);
        bVar7 = bVar8;
        goto LAB_002fb2c8;
      }
      if (param_3 != 0x8a48) goto LAB_002fb540;
      if (local_14[0] == 0x8a49) {
        bVar8 = thunk_FUN_003636e0(lVar1,0);
        if (bVar8 == 0) {
LAB_002fb54c:
          uVar17 = 0;
          bVar8 = 0;
          bVar7 = 0;
        }
        else {
          *(undefined1 *)(lVar18 + 0xd8) = 0;
          uVar17 = 0;
          bVar7 = 1;
        }
      }
      else {
        uVar14 = 0x41;
        if (local_14[0] != 0x8a4a) goto LAB_002fb1f8;
        bVar8 = thunk_FUN_003636e0(lVar1,1,0x41);
        if (bVar8 == 0) goto LAB_002fb54c;
        uVar17 = 0;
        *(undefined1 *)(lVar18 + 0xd8) = 1;
        bVar7 = 1;
      }
      goto LAB_002fb2c8;
    }
    if (param_3 < 0x813c) {
      if (0x8139 < param_3) {
        local_4 = 0.0;
        FUN_002b5ce0(&local_4,0,local_14,1);
        if (param_3 == 0x813a) {
          bVar5 = false;
          if (local_4 != *(float *)(lVar16 + 0x610)) {
            *(float *)(*(long *)(lVar16 + 0x20) + 0x10c) = local_4;
            bVar5 = true;
            *(float *)(lVar16 + 0x610) = local_4;
          }
        }
        else {
          bVar5 = false;
          if (local_4 != *(float *)(lVar16 + 0x614)) {
            bVar5 = true;
            *(float *)(*(long *)(lVar16 + 0x20) + 0x110) = local_4;
            *(float *)(lVar16 + 0x614) = local_4;
          }
        }
        uVar17 = 0;
        bVar8 = 0;
        goto LAB_002fb524;
      }
      if (param_3 != 0x8072) goto LAB_002fb540;
      uVar17 = 0;
      bVar8 = FUN_002f59a0(param_1,lVar12,lVar18 + 0x118,local_14[0]);
      bVar7 = bVar8;
      goto LAB_002fb2c8;
    }
    if (param_3 == 0x813c) {
      cVar6 = FUN_002cd5c0(param_1,lVar16,local_14[0]);
    }
    else {
      if (param_3 != 0x813d) goto LAB_002fb540;
      cVar6 = FUN_002cd620(param_1,lVar16,local_14[0]);
    }
LAB_002fb5f8:
    FUN_00360b60(lVar1,0);
    FUN_002d1460(lVar16,cVar6);
    if (cVar6 != '\0') {
      FUN_002d2b60(lVar16,1);
    }
  }
  if ((uVar2 >> 3 & 1) == (*(uint *)(lVar16 + 0x3c) >> 3 & 1)) {
    return;
  }
LAB_002fb2f4:
  FUN_002d1780(lVar16);
  return;
}

