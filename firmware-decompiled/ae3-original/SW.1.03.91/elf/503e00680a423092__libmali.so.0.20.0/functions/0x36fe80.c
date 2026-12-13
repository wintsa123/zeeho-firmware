// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0036fe80
// address: 0x36fe80
// body: available
// range: 0x36fe80-0x3704db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x36ff1c to 0x3704e0 FUN_003704e0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3700f8 to 0x370740 FUN_00370740 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0036fe80(int *param_1,undefined8 *param_2,long *param_3,char param_4,char param_5,char param_6,
            undefined1 param_7,undefined8 param_8)

{
  ulong uVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  void *__dest;
  long lVar8;
  int *piVar9;
  byte *pbVar10;
  undefined8 *puVar11;
  int iVar12;
  
  if (*param_1 == 0) {
    iVar12 = param_1[8];
    do {
      param_1[8] = iVar12 + 0x98;
      lVar8 = param_3[1];
      if (lVar8 == 0) {
        if (param_3[3] != 0) {
          uVar7 = FUN_00370740(param_1,param_3,0,param_5,param_6,param_7,param_8);
          return uVar7;
        }
        if (param_3[4] != 0) {
          param_1[8] = iVar12 + 0x130;
          return 0;
        }
        lVar8 = param_3[5];
        if (lVar8 == 0) {
          if (param_3[10] == 0) {
            return 0;
          }
          uVar7 = FUN_003704e0(param_1,param_3,0,param_8);
          return uVar7;
        }
      }
      param_3 = (long *)(lVar8 + 8);
      iVar12 = iVar12 + 0x98;
    } while( true );
  }
  puVar11 = *(undefined8 **)(param_1 + 4);
  if (*(undefined8 **)(param_1 + 6) < puVar11 + 0x13) {
    return 2;
  }
  *(undefined8 **)(param_1 + 4) = puVar11 + 0x13;
  if (puVar11 == (undefined8 *)0x0) {
    return 2;
  }
  puVar11[2] = 0;
  puVar11[3] = 0;
  puVar11[0x12] = 0;
  puVar11[4] = 0;
  puVar11[5] = 0;
  puVar11[6] = 0;
  puVar11[7] = 0;
  puVar11[8] = 0;
  puVar11[9] = 0;
  puVar11[10] = 0;
  puVar11[0xb] = 0;
  puVar11[0xc] = 0;
  puVar11[0xd] = 0;
  puVar11[0xe] = 0;
  puVar11[0xf] = 0;
  puVar11[0x10] = 0;
  puVar11[0x11] = 0;
  puVar11[2] = 0xffffffffffffffff;
  *puVar11 = 0xffffffffffffffff;
  puVar11[1] = 0xffffffffffffffff;
  if (param_5 != '\0') {
    *(byte *)((long)puVar11 + 0x84) =
         (byte)(1 << (ulong)(param_1[9] & 0x1f)) | *(byte *)((long)puVar11 + 0x84);
  }
  if (param_4 != '\0') {
    *(byte *)((long)puVar11 + 0x85) =
         (byte)(1 << (ulong)(param_1[9] & 0x1f)) | *(byte *)((long)puVar11 + 0x85);
  }
  if (param_6 != '\0') {
    *(byte *)((long)puVar11 + 0x86) =
         (byte)(1 << (ulong)(param_1[9] & 0x1f)) | *(byte *)((long)puVar11 + 0x86);
  }
  uVar2 = param_1[9];
  *(undefined1 *)((long)puVar11 + 0x91) = param_7;
  *(undefined4 *)((long)puVar11 + 0x7c) = 0xffffffff;
  *(undefined4 *)(puVar11 + 0xf) = 0xffffffff;
  *(byte *)((long)puVar11 + 0x87) =
       (byte)(1 << (ulong)(uVar2 & 0x1f)) | *(byte *)((long)puVar11 + 0x87);
  if ((int *)param_3[2] != (int *)0x0) {
    uVar6 = 2;
    uVar2 = *(int *)param_3[2] - 1;
    if ((uVar2 & 0xff) < 4) {
      uVar6 = *(undefined4 *)(&DAT_011a02d0 + (ulong)(byte)uVar2 * 4);
    }
    *(undefined4 *)((long)puVar11 + 0x3c) = uVar6;
    *(undefined4 *)(puVar11 + 0x10) = *(undefined4 *)(param_3[2] + 0x10);
    goto LAB_00370024;
  }
  if (param_3[3] != 0) {
    *(undefined4 *)((long)puVar11 + 0x3c) = 10;
    *(undefined4 *)(puVar11 + 0x10) = 0x10000;
    goto switchD_00370080_caseD_a;
  }
  if (param_3[4] != 0) {
    *(undefined4 *)((long)puVar11 + 0x3c) = 7;
    pbVar10 = (byte *)param_3[4];
    if (pbVar10[1] == 0) {
      *(uint *)(puVar11 + 0x10) = (uint)*pbVar10 * *(int *)(pbVar10 + 0x14);
    }
    else {
      *(uint *)(puVar11 + 0x10) = (uint)*(ushort *)(pbVar10 + 2) * (uint)pbVar10[8];
    }
switchD_00370080_caseD_7:
    iVar12 = 2;
    uVar2 = *(int *)(param_3[4] + 4) - 1;
    if (((uVar2 & 0xff) < 4) &&
       (iVar12 = *(int *)(&DAT_011a02d0 + (ulong)(byte)uVar2 * 4), 3 < iVar12 - 1U)) {
      FUN_00377100(param_8,"L0001","Matrix block with invalid child");
    }
    *(int *)(puVar11 + 3) = iVar12;
    bVar3 = *(byte *)param_3[4];
    *(uint *)((long)puVar11 + 0x1c) = (uint)bVar3;
    *(uint *)((long)puVar11 + 0x24) = (uint)*(ushort *)(param_3[4] + 2);
    bVar4 = *(byte *)(param_3[4] + 8);
    *(uint *)(puVar11 + 4) = (uint)bVar4;
    *(undefined4 *)(puVar11 + 5) = *(undefined4 *)(param_3[4] + 0xc);
    *(bool *)((long)puVar11 + 0x2c) = *(int *)(param_3[4] + 4) - 3U < 2;
    cVar5 = *(char *)(param_3[4] + 1);
    *(char *)((long)puVar11 + 0x2d) = cVar5;
    *(char *)((long)puVar11 + 0x2e) = (char)*(undefined4 *)(param_3[4] + 0x18);
    *(undefined4 *)(puVar11 + 0xe) = *(undefined4 *)(param_3[4] + 0x10);
    if ((*(byte *)(param_1 + 10) & 1) != 0) {
      if (cVar5 != '\0') {
        *(uint *)((long)puVar11 + 0x74) = (uint)bVar4;
        *param_2 = puVar11;
        return 0;
      }
      *(uint *)((long)puVar11 + 0x74) = (uint)bVar3;
      goto LAB_003700c0;
    }
    goto LAB_00370294;
  }
  if (param_3[9] != 0) {
    *(undefined4 *)((long)puVar11 + 0x3c) = 5;
    *(undefined4 *)(puVar11 + 8) = *(undefined4 *)param_3[9];
    *(undefined4 *)(puVar11 + 0x10) = 1;
switchD_00370080_caseD_5:
    uVar2 = *(uint *)(puVar11 + 8) & 0xbfffffff;
    if ((uVar2 == 0x4a || uVar2 == 0x47) || (uVar2 - 0x3f < 6)) {
      *(undefined4 *)((long)puVar11 + 0x74) = 2;
      *param_2 = puVar11;
      return 0;
    }
LAB_00370294:
    *(undefined4 *)((long)puVar11 + 0x74) = 1;
    *param_2 = puVar11;
    return 0;
  }
  if (param_3[10] == 0) {
    if (param_3[1] != 0) {
      *(undefined4 *)((long)puVar11 + 0x3c) = 8;
      *(undefined4 *)(puVar11 + 4) = *(undefined4 *)param_3[1];
      *(undefined4 *)((long)puVar11 + 0x24) = *(undefined4 *)param_3[1];
      goto switchD_00370080_caseD_8;
    }
    if (*param_3 == 0) {
      uVar6 = *(undefined4 *)((long)puVar11 + 0x3c);
      goto LAB_00370024;
    }
    *(undefined4 *)((long)puVar11 + 0x3c) = 9;
    *(undefined4 *)(puVar11 + 3) = *(undefined4 *)*param_3;
    *(undefined4 *)(puVar11 + 0x10) = 4;
switchD_00370080_caseD_9:
LAB_003700c0:
    *param_2 = puVar11;
    return 0;
  }
  *(undefined4 *)((long)puVar11 + 0x3c) = 6;
  *(undefined4 *)(puVar11 + 0x10) = *(undefined4 *)param_3[10];
  __dest = *(void **)(param_1 + 4);
  uVar1 = (long)__dest + ((ulong)(*(int *)(param_3[10] + 8) + 4) & 0xfffffffc);
  if (*(ulong *)(param_1 + 6) < uVar1) {
    puVar11[9] = 0;
    return 2;
  }
  *(ulong *)(param_1 + 4) = uVar1;
  puVar11[9] = __dest;
  if (__dest == (void *)0x0) {
    return 2;
  }
  memcpy(__dest,*(void **)(param_3[10] + 0x10),(ulong)(*(int *)(param_3[10] + 8) + 1));
  uVar6 = *(undefined4 *)((long)puVar11 + 0x3c);
LAB_00370024:
  uVar7 = 3;
  switch(uVar6) {
  case 1:
  case 2:
  case 3:
  case 4:
    piVar9 = (int *)param_3[2];
    *(int *)(puVar11 + 3) = piVar9[2];
    *(uint *)((long)puVar11 + 0x1c) = (uint)*(byte *)(piVar9 + 1);
    *(bool *)(puVar11 + 4) = *piVar9 - 3U < 2;
    *(char *)((long)puVar11 + 0x21) = (char)piVar9[5];
    *(undefined4 *)((long)puVar11 + 0x74) = 1;
    *(int *)(puVar11 + 0xe) = piVar9[3];
    *param_2 = puVar11;
    return 0;
  case 5:
    goto switchD_00370080_caseD_5;
  case 6:
    uVar7 = FUN_003704e0(param_1,param_3,puVar11,param_8);
    *param_2 = puVar11;
    return uVar7;
  case 7:
    goto switchD_00370080_caseD_7;
  case 8:
switchD_00370080_caseD_8:
    uVar7 = FUN_0036fe80(param_1,puVar11 + 3,param_3[1] + 8,param_4,param_5,param_6,param_7);
    if ((int)uVar7 == 0) {
      lVar8 = puVar11[3];
      *(int *)(puVar11 + 0x10) = *(int *)(lVar8 + 0x80) * *(int *)(puVar11 + 4);
      *(undefined4 *)(puVar11 + 5) = *(undefined4 *)(lVar8 + 0x80);
      *(int *)((long)puVar11 + 0x74) = *(int *)(lVar8 + 0x74) * *(int *)(puVar11 + 4);
      if (((int)(uint)*(byte *)(lVar8 + 0x84) >> (param_1[9] & 0x1fU) & 1U) != 0) {
        *(byte *)((long)puVar11 + 0x84) =
             (byte)(1 << (ulong)(param_1[9] & 0x1f)) | *(byte *)((long)puVar11 + 0x84);
        *param_2 = puVar11;
        return uVar7;
      }
    }
  default:
    *param_2 = puVar11;
    return uVar7;
  case 9:
    goto switchD_00370080_caseD_9;
  case 10:
switchD_00370080_caseD_a:
    if ((((*(byte *)(param_1 + 10) >> 5 & 1) != 0) && ((*(byte *)(param_1 + 10) >> 3 & 1) == 0)) &&
       (((*(uint *)param_3[3] & 3) - 2 < 2 || ((*(uint *)param_3[3] & 3) == 0)))) {
      param_5 = '\x01';
      *(byte *)((long)puVar11 + 0x84) =
           (byte)(1 << (ulong)(param_1[9] & 0x1f)) | *(byte *)((long)puVar11 + 0x84);
    }
    uVar7 = FUN_00370740(param_1,param_3,puVar11,param_5,param_6,param_7,param_8);
    *param_2 = puVar11;
    return uVar7;
  }
}

