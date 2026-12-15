// 功能：功能未能确认；可见复制指定字节数的内存、计算字符串长度的操作。
// rea decompile_all
// name: FUN_003814e0
// address: 0x3814e0
// body: available
// range: 0x3814e0-0x381b43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_003814e0(long param_1,uint *param_2,undefined8 param_3,undefined8 *param_4,char param_5)

{
  uint uVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  void *pvVar6;
  char *__s;
  size_t sVar7;
  void *__dest;
  long lVar8;
  undefined4 uVar9;
  int iVar10;
  ulong uVar11;
  undefined8 uVar12;
  long local_210;
  undefined4 local_208 [2];
  undefined1 auStack_200 [24];
  undefined8 local_1e8;
  undefined8 local_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined1 *local_1c8;
  undefined1 auStack_1c0 [56];
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined1 *local_128;
  undefined1 *local_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined4 local_d8 [2];
  undefined8 local_d0;
  undefined1 local_c8;
  undefined4 local_c0;
  undefined8 local_b8;
  undefined1 local_b0;
  undefined4 local_a8;
  undefined8 local_a0;
  undefined1 local_98;
  undefined4 local_90;
  undefined8 local_88;
  undefined1 local_80;
  
  local_210 = 0;
  if (((char)param_2[0x1d] != '\0') && (*param_2 < 3)) {
    local_188 = 0;
    uStack_180 = 0;
    local_178 = 0;
    uStack_170 = 0;
    local_168 = 0;
    uStack_160 = 0;
    local_158 = 0;
    uStack_150 = 0;
    local_148 = 0;
    uStack_140 = 0;
    local_138 = 0;
    uStack_130 = 0;
    local_120 = &LAB_00380f60;
    local_128 = &LAB_00380f80;
    local_118 = 0;
    uStack_110 = 0;
    local_1e8 = 0;
    local_1e0 = 0;
    local_108 = 0;
    uStack_100 = 0;
    local_1d8 = 0;
    uStack_1d0 = 0;
    local_1c8 = (undefined1 *)0x0;
    local_f8 = 0;
    uStack_f0 = 0;
    local_e8 = 0;
    uStack_e0 = 0;
    thunk_FUN_003d45a0(auStack_1c0,0);
    if (1 < param_2[0xc]) {
      local_1d8 = *(undefined8 *)(param_2 + 10);
      local_1e0 = CONCAT44(local_1e0._4_4_,param_2[0xc]);
    }
    local_d8[0] = 0x80;
    switch(*param_2) {
    case 0:
      local_90 = 0x83;
      local_a8 = 0x81;
      local_c0 = 0x180;
      break;
    case 1:
      local_c0 = 0x18a0;
      goto LAB_003816e0;
    default:
      goto switchD_00381600_caseD_2;
    case 3:
      goto switchD_00381600_caseD_3;
    case 4:
      goto switchD_00381600_caseD_4;
    case 5:
      goto switchD_00381600_caseD_5;
    }
    goto LAB_0038194c;
  }
  local_188 = 0;
  uStack_180 = 0;
  local_178 = 0;
  uStack_170 = 0;
  local_168 = 0;
  uStack_160 = 0;
  local_158 = 0;
  uStack_150 = 0;
  local_148 = 0;
  uStack_140 = 0;
  local_138 = 0;
  uStack_130 = 0;
  local_120 = &LAB_00380f60;
  local_128 = &LAB_00380f80;
  local_118 = 0;
  uStack_110 = 0;
  local_1e8 = 0;
  local_1e0 = 0;
  local_108 = 0;
  uStack_100 = 0;
  local_1d8 = 0;
  uStack_1d0 = 0;
  local_1c8 = (undefined1 *)0x0;
  local_f8 = 0;
  uStack_f0 = 0;
  local_e8 = 0;
  uStack_e0 = 0;
  thunk_FUN_003d45a0(auStack_1c0,0);
  if (1 < param_2[0xc]) {
    local_1d8 = *(undefined8 *)(param_2 + 10);
    local_1e0 = CONCAT44(local_1e0._4_4_,param_2[0xc]);
  }
  local_d8[0] = 0;
  switch(*param_2) {
  case 0:
    local_90 = 3;
    local_a8 = 1;
    local_c0 = 0x100;
    goto LAB_0038194c;
  case 1:
    local_c0 = 0x1820;
    break;
  default:
switchD_00381600_caseD_2:
    uVar12 = 1;
    goto LAB_003816f4;
  case 3:
switchD_00381600_caseD_3:
    local_c0 = 0x400;
    break;
  case 4:
switchD_00381600_caseD_4:
    local_c0 = 0x400;
    local_a8 = 0x100;
    local_90 = 1;
LAB_0038194c:
    uVar12 = 4;
    local_b0 = 0;
    local_98 = 0;
    local_80 = 0;
    local_b8 = param_3;
    local_a0 = param_3;
    local_88 = param_3;
    goto LAB_003816f4;
  case 5:
switchD_00381600_caseD_5:
    local_c0 = 4;
  }
LAB_003816e0:
  uVar12 = 2;
  local_b0 = 0;
  local_b8 = param_3;
LAB_003816f4:
  local_c8 = 0;
  local_1c8 = auStack_1c0;
  local_d0 = param_3;
  cVar2 = thunk_FUN_003d4640(auStack_1c0,6,(char)param_2[0x1c]);
  if (((cVar2 == '\0') ||
      (cVar2 = thunk_FUN_003d4640(auStack_1c0,7,*(undefined1 *)((long)param_2 + 0x71)),
      cVar2 == '\0')) ||
     (cVar2 = thunk_FUN_003d4640(auStack_1c0,0xc,*(undefined1 *)((long)param_2 + 0x75)),
     cVar2 == '\0')) {
    return 3;
  }
  uVar1 = *param_2;
  uVar9 = 0;
  if (param_5 == '\0') {
    if (uVar1 < 6) {
      uVar9 = *(undefined4 *)(&DAT_011a0cc0 + (ulong)uVar1 * 4);
    }
    iVar5 = FUN_003d8120(&local_188,*(undefined8 *)(param_2 + 6),*(undefined8 *)(param_2 + 8),
                         &local_1e8,uVar9,3,1,local_d8,&local_210);
    if (iVar5 == 0) {
      FUN_003a4640(*(undefined8 *)(param_2 + 0x18));
      pvVar6 = (void *)FUN_003a45c0(param_1 + 0x84f90,*(undefined8 *)(local_210 + 0x18));
      *(void **)(param_2 + 0x18) = pvVar6;
      if (pvVar6 != (void *)0x0) {
        memcpy(pvVar6,*(void **)(local_210 + 0x10),*(size_t *)(local_210 + 0x18));
        *(undefined8 *)(param_2 + 0x1a) = *(undefined8 *)(local_210 + 0x18);
        if (*(char *)((long)param_2 + 0x72) != '\0') {
          pvVar6 = (void *)0x0;
          FUN_003a4640(*(undefined8 *)(param_2 + 0x12));
          param_2[0x12] = 0;
          param_2[0x13] = 0;
          param_2[0x14] = 0;
          param_2[0x15] = 0;
          *(undefined1 *)((long)param_2 + 0x72) = 0;
          *(undefined1 *)(param_2 + 0xd) = 0;
          *(undefined1 *)(param_2 + 0x16) = 0;
          goto LAB_00381a70;
        }
        pvVar6 = (void *)0x0;
        iVar10 = 0;
        goto LAB_00381800;
      }
LAB_00381a84:
      pvVar6 = (void *)0x0;
      if (local_210 != 0) {
        iVar5 = 0;
        iVar10 = 2;
        goto LAB_00381800;
      }
    }
    else {
LAB_00381a9c:
      pvVar6 = (void *)0x0;
      iVar10 = 0;
      if (local_210 == 0) {
        return 0;
      }
LAB_00381800:
      lVar8 = local_210;
      FUN_003a4640(*(undefined8 *)(param_2 + 0xe));
      param_2[0xe] = 0;
      param_2[0xf] = 0;
      param_2[0x10] = 0;
      param_2[0x11] = 0;
      __s = *(char **)(lVar8 + 8);
      if (__s == (char *)0x0) {
LAB_00381a7c:
        param_2[0x10] = 0;
        param_2[0x11] = 0;
LAB_0038184c:
        if (iVar10 == 0) {
          FUN_003d8180(local_210);
          if (iVar5 == 0) goto LAB_0038185c;
          goto LAB_00381938;
        }
      }
      else {
        sVar7 = strlen(__s);
        *(size_t *)(param_2 + 0x10) = sVar7;
        if (sVar7 < 2) goto LAB_00381a7c;
        __dest = (void *)FUN_003a45c0(param_1 + 0x84f90,sVar7);
        *(void **)(param_2 + 0xe) = __dest;
        if (__dest != (void *)0x0) {
          memcpy(__dest,*(void **)(lVar8 + 8),(ulong)param_2[0x10]);
          goto LAB_0038184c;
        }
        if (iVar10 == 0) {
          FUN_003d8180(local_210);
          goto LAB_00381ac4;
        }
      }
      FUN_003d8180(local_210);
      if (iVar10 != 2) {
        return iVar10;
      }
    }
LAB_00381ac4:
    iVar5 = 2;
    FUN_003a4640(pvVar6);
    param_2[0x12] = 0;
    param_2[0x13] = 0;
    param_2[0x14] = 0;
    param_2[0x15] = 0;
    FUN_003a4640(*(undefined8 *)(param_2 + 0xe));
    param_2[0xe] = 0;
    param_2[0xf] = 0;
    param_2[0x10] = 0;
    param_2[0x11] = 0;
    FUN_003a4640(*(undefined8 *)(param_2 + 0x18));
    param_2[0x18] = 0;
    param_2[0x19] = 0;
    param_2[0x1a] = 0;
    param_2[0x1b] = 0;
  }
  else {
    if (uVar1 < 6) {
      uVar9 = *(undefined4 *)(&DAT_011a0cc0 + (ulong)uVar1 * 4);
    }
    iVar5 = FUN_003d8120(&local_188,*(undefined8 *)(param_2 + 6),*(undefined8 *)(param_2 + 8),
                         &local_1e8,uVar9,7,uVar12,local_d8,&local_210);
    if (iVar5 != 0) goto LAB_00381a9c;
    pvVar6 = (void *)FUN_003a45c0(param_1 + 0x84f90,*(undefined8 *)(local_210 + 0x18));
    if (pvVar6 == (void *)0x0) goto LAB_00381a84;
    memcpy(pvVar6,*(void **)(local_210 + 0x10),*(size_t *)(local_210 + 0x18));
    uVar11 = *(ulong *)(local_210 + 0x18);
    if (*(char *)((long)param_2 + 0x72) != '\0') {
      FUN_003a4640(*(undefined8 *)(param_2 + 0x12));
    }
    *(void **)(param_2 + 0x12) = pvVar6;
    *(undefined1 *)((long)param_2 + 0x72) = 1;
    *(ulong *)(param_2 + 0x14) = uVar11 & 0xffffffff;
    *(undefined1 *)(param_2 + 0x16) = 0;
    *(undefined1 *)(param_2 + 0xd) = 1;
    FUN_003a4640(*(undefined8 *)(param_2 + 0x18));
    param_2[0x18] = 0;
    param_2[0x19] = 0;
    param_2[0x1a] = 0;
    param_2[0x1b] = 0;
LAB_00381a70:
    iVar10 = 0;
    if (local_210 != 0) goto LAB_00381800;
LAB_0038185c:
    *(undefined1 *)(param_2 + 0xd) = 1;
    if (param_4 != (undefined8 *)0x0) {
      FUN_00381400(param_2,auStack_200);
      lVar8 = FUN_003889e0(param_1 + 0x84f90,
                           DAT_013b8e58 + DAT_013b8e48 + DAT_013b8e68 + DAT_013b8e78 +
                           *(long *)((long)param_2 + DAT_013b8e28) +
                           *(long *)((long)param_2 + DAT_013b8e38));
      if (lVar8 != 0) {
        bVar3 = FUN_00380820(lVar8,param_2,&DAT_013b8e40,4);
        bVar4 = FUN_00380960(lVar8,param_2,&DAT_013b8e20,2);
        if (bVar3 <= (bVar4 ^ 1)) {
          thunk_FUN_003a4640(lVar8);
          return 0;
        }
        uVar12 = FUN_00388aa0(lVar8,local_208);
        (*(code *)*param_4)(auStack_200,0x14,uVar12,local_208[0],param_4[2]);
        thunk_FUN_003a4640(lVar8);
      }
    }
LAB_00381938:
    iVar5 = 0;
  }
  return iVar5;
}

