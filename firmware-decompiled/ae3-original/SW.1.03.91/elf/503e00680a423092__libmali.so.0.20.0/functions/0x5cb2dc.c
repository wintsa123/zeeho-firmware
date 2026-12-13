// 功能：功能未能确认；检查条件 param_2 != 0x26。
// rea decompile_all
// name: FUN_005cb2dc
// address: 0x5cb2dc
// body: available
// range: 0x5cb2dc-0x5cb99f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_005cb2dc(undefined8 *param_1,int param_2,undefined8 *param_3,undefined8 *param_4,
                long param_5)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  long *plVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  long *plVar14;
  int iVar15;
  undefined8 uVar16;
  int iVar17;
  int iVar18;
  undefined1 auVar19 [16];
  ulong local_58;
  ulong local_50;
  ulong local_48;
  ulong local_40;
  byte local_24 [4];
  int local_20;
  byte local_1c [4];
  char local_18 [24];
  
  iVar15 = 1;
  iVar18 = 0;
  do {
    plVar14 = (long *)param_1[2];
    uVar4 = FUN_00b2e448(plVar14,param_2);
    uVar10 = FUN_00b2e5a4(plVar14,*param_1,param_4);
    iVar17 = (int)uVar10;
    local_24[0] = (byte)((ulong)uVar10 >> 0x20);
    uVar10 = FUN_00b2e5a4(plVar14,*param_1,param_3);
    local_1c[0] = (byte)((ulong)uVar10 >> 0x20);
    iVar8 = (int)uVar10;
    local_20 = iVar8;
    if (iVar17 == iVar8) {
      iVar5 = FUN_005c814c(local_24);
      iVar6 = FUN_005c814c(local_1c);
      if (iVar5 != iVar6) goto LAB_005cb3c4;
      if (param_2 == 0x25 || param_2 == 0x30) {
        return iVar18;
      }
LAB_005cb3c8:
      if (param_2 != 0x26) goto LAB_005cb3d0;
      local_48 = local_48 & 0xffffffffffffff00 | (ulong)local_1c[0];
      local_40 = local_40 & 0xffffffffffffff00 | (ulong)local_24[0];
      if (*(code **)(*plVar14 + 0x380) != (code *)&LAB_005c52dc) {
        cVar3 = (**(code **)(*plVar14 + 0x380))(plVar14,local_40,0,local_48,0);
        goto joined_r0x005cb58c;
      }
LAB_005cb3d8:
      if (param_2 - 0x26U < 2 && param_5 != 0) {
        if ((*(byte *)(param_5 + 0x17) >> 6 & 1) == 0) {
          plVar11 = (long *)(param_5 + ((ulong)*(uint *)(param_5 + 0x14) & 0xfffffff) * -0x18);
        }
        else {
          plVar11 = *(long **)(param_5 + -8);
        }
        if (*(char *)(*plVar11 + 0x10) == '7') {
          bVar1 = FUN_00b4550c(param_3,0);
          bVar2 = FUN_00b4550c(param_4,0);
          iVar5 = 0xc;
          if (param_2 != 0x26) {
            iVar5 = 8;
          }
          if (((bVar1 != 0) && (bVar2 != 0)) &&
             (((int)(uint)*(ushort *)
                           ((long)plVar14 + ((ulong)bVar1 * 0x7c + (ulong)bVar2 + 0x47a8) * 2 + 4)
               >> iVar5 & 0xfU) == 0)) {
            return iVar18;
          }
        }
      }
    }
    else {
LAB_005cb3c4:
      if (param_2 != 0x25) goto LAB_005cb3c8;
      local_50 = local_50 & 0xffffffffffffff00 | (ulong)local_24[0];
      local_58 = local_58 & 0xffffffffffffff00 | (ulong)local_1c[0];
      if ((*(code **)(*plVar14 + 0x368) != (code *)&LAB_005c52c4) &&
         (cVar3 = (**(code **)(*plVar14 + 0x368))(plVar14,local_50,0,local_58,0), cVar3 != '\0')) {
        return iVar18;
      }
LAB_005cb3d0:
      if (param_2 != 0x31) goto LAB_005cb3d8;
      puVar13 = param_4;
      if (*(char *)(param_4 + 1) == '\x10') {
        puVar13 = *(undefined8 **)param_4[2];
      }
      puVar12 = param_3;
      if (*(char *)(param_3 + 1) == '\x10') {
        puVar12 = *(undefined8 **)param_3[2];
      }
      if (*(code **)(*plVar14 + 0x260) != (code *)&LAB_005c527c) {
        cVar3 = (**(code **)(*plVar14 + 0x260))
                          (plVar14,*(uint *)(puVar13 + 1) >> 8,*(uint *)(puVar12 + 1) >> 8);
joined_r0x005cb58c:
        if (cVar3 != '\0') {
          return iVar18;
        }
        goto LAB_005cb3d8;
      }
    }
    if ((iVar17 == iVar8) &&
       ((((uVar7 = (uint)local_1c[0], local_1c[0] == 1 ||
          ((local_1c[0] != 0 && (plVar14[(long)(int)uVar7 + 0xe] != 0)))) && (uVar4 < 0x113)) &&
        ((uVar7 != 0 &&
         ((cVar3 = *(char *)((long)plVar14 + (ulong)uVar4 + (ulong)uVar7 * 0x113 + 0xa20),
          cVar3 == '\0' || (cVar3 == '\x01')))))))) goto LAB_005cb5e0;
    if (*(char *)(param_4 + 1) != '\x10') {
      if (*(char *)(param_3 + 1) == '\x10') {
        iVar17 = 0;
        goto LAB_005cb4a8;
      }
      if (param_2 == 0x30) {
        return iVar18;
      }
      if ((local_1c[0] == 0) || (plVar14[(long)(int)(uint)local_1c[0] + 0xe] == 0)) {
        iVar15 = iVar15 << 2;
      }
      else if (uVar4 < 0x113) {
        iVar17 = iVar15 << 2;
        if (*(char *)((long)plVar14 + (ulong)uVar4 + (ulong)local_1c[0] * 0x113 + 0xa20) != '\x02')
        {
          iVar17 = iVar15;
        }
        iVar15 = iVar17;
      }
      goto LAB_005cb5e0;
    }
    cVar3 = *(char *)(param_3 + 1);
    if (cVar3 != '\x10') {
      uVar10 = param_4[4];
      iVar17 = 0;
      if (0 < (int)uVar10) {
        iVar8 = 0;
        do {
          iVar5 = iVar8 + 1;
          iVar8 = FUN_007202e4(param_1,0x3c,param_4,iVar8);
          iVar17 = iVar17 + iVar8;
          iVar8 = iVar5;
        } while ((int)uVar10 != iVar5);
        cVar3 = *(char *)(param_3 + 1);
      }
      iVar8 = 0;
      if (cVar3 == '\x10') {
LAB_005cb4a8:
        uVar10 = param_3[4];
        iVar8 = 0;
        if (0 < (int)uVar10) {
          iVar5 = 0;
          do {
            iVar6 = iVar5 + 1;
            iVar5 = FUN_007202e4(param_1,0x3d,param_3,iVar5);
            iVar8 = iVar8 + iVar5;
            iVar5 = iVar6;
          } while ((int)uVar10 != iVar6);
        }
      }
      iVar15 = iVar15 * (iVar8 + iVar17);
      goto LAB_005cb5e0;
    }
    if (iVar17 == iVar8) {
      iVar8 = FUN_005c814c(local_24);
      iVar5 = FUN_005c814c(local_1c);
      if (iVar8 == iVar5) {
        if (param_2 == 0x26) goto LAB_005cb5e0;
        if (param_2 == 0x27) {
          iVar15 = iVar15 * 2;
          goto LAB_005cb5e0;
        }
        if (((local_1c[0] != 0) && (plVar14[(long)(int)(uint)local_1c[0] + 0xe] != 0)) &&
           ((0x112 < uVar4 ||
            (*(char *)((long)plVar14 + (ulong)uVar4 + (ulong)local_1c[0] * 0x113 + 0xa20) != '\x02')
            ))) {
          return iVar18 + iVar15 * iVar17;
        }
      }
    }
    uVar10 = *param_4;
    auVar19 = FUN_005c8518(*param_1,param_4);
    FUN_00b2b05c(local_18,plVar14,uVar10,auVar19._0_8_,auVar19._8_8_);
    if (local_18[0] != '\x06') {
      uVar10 = *param_3;
      auVar19 = FUN_005c8518(*param_1,param_3);
      FUN_00b2b05c(local_18,plVar14,uVar10,auVar19._0_8_,auVar19._8_8_);
      if (local_18[0] != '\x06') {
        uVar10 = param_3[4];
        puVar13 = param_3;
        if (*(char *)(param_3 + 1) == '\x10') {
          puVar13 = *(undefined8 **)param_3[2];
        }
        if (*(char *)(param_4 + 1) == '\x10') {
          param_4 = *(undefined8 **)param_4[2];
        }
        iVar17 = 0;
        iVar8 = FUN_005cb2dc(param_1,param_2,puVar13,param_4,param_5);
        uVar16 = param_3[4];
        if (0 < (int)uVar16) {
          iVar5 = 0;
          do {
            iVar9 = FUN_007202e4(param_1,0x3d,param_3,iVar5);
            iVar6 = iVar5 + 1;
            iVar5 = FUN_007202e4(param_1,0x3c,param_3,iVar5);
            iVar17 = iVar17 + iVar5 + iVar9;
            iVar5 = iVar6;
          } while ((int)uVar16 != iVar6);
        }
        iVar15 = iVar15 * (iVar17 + iVar8 * (int)uVar10);
LAB_005cb5e0:
        return iVar18 + iVar15;
      }
    }
    iVar18 = iVar18 + iVar15;
    iVar15 = iVar15 * 2;
    param_3 = (undefined8 *)
              FUN_00f08c08(*(undefined8 *)param_3[2],(ulong)param_3[4] >> 1 & 0x7fffffff);
    param_4 = (undefined8 *)
              FUN_00f08c08(*(undefined8 *)param_4[2],(ulong)param_4[4] >> 1 & 0x7fffffff);
  } while( true );
}

