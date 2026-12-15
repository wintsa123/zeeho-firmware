// 功能：功能未能确认；可见在给定长度内比较字符串、计算字符串长度的操作。
// rea decompile_all
// name: FUN_0108a6f8
// address: 0x108a6f8
// body: available
// range: 0x108a6f8-0x108ab4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0108a6f8(char *param_1,code *param_2,undefined8 param_3)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  code *pcVar7;
  char cVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  size_t sVar12;
  undefined8 uVar13;
  long lVar14;
  char *pcVar15;
  undefined1 auStack_290 [128];
  char *local_1c8;
  char *local_1c0;
  uint local_1b8;
  char *local_1b0;
  undefined1 *local_1a8;
  undefined4 local_1a0;
  int local_19c;
  undefined1 *local_198;
  undefined4 local_190;
  int local_18c;
  undefined4 local_188;
  undefined8 local_180;
  undefined4 local_178;
  undefined4 local_174;
  undefined4 local_170;
  undefined1 auStack_168 [256];
  long local_68;
  undefined1 local_60;
  code *local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  int local_38;
  undefined4 local_34;
  undefined8 local_30;
  undefined1 *local_28;
  undefined4 local_20;
  uint local_1c;
  undefined1 *local_18;
  undefined4 local_10;
  uint local_c [3];
  
  cVar8 = *param_1;
  if ((cVar8 == '_') && (param_1[1] == 'Z')) {
    iVar11 = 1;
  }
  else {
    iVar11 = 0;
    iVar9 = strncmp(param_1,"_GLOBAL_",8);
    if ((iVar9 == 0) && ((cVar3 = param_1[8], cVar3 == '_' || cVar3 == '.' || (cVar3 == '$')))) {
      cVar3 = param_1[9];
      if (((cVar3 == 'I') || (iVar11 = 0, cVar3 == 'D')) &&
         ((iVar11 = 0, param_1[10] == '_' && (iVar11 = 2, cVar3 != 'I')))) {
        iVar11 = 3;
      }
    }
  }
  sVar12 = strlen(param_1);
  local_18c = (int)sVar12;
  local_19c = local_18c << 1;
  local_1b8 = 0x11;
  local_1c0 = param_1 + sVar12;
  lVar4 = -((long)local_19c * 0x18 + 0x10);
  local_1a8 = auStack_290 + lVar4 + 0x80;
  lVar5 = -((-(sVar12 >> 0x1f & 1) & 0xfffffff800000000 | (sVar12 & 0xffffffff) << 3) + 0x16 &
           0xfffffffffffffff0);
  local_198 = auStack_290 + lVar5 + lVar4 + 0x80;
  local_1a0 = 0;
  local_190 = 0;
  local_188 = 0;
  local_180 = 0;
  local_178 = 0;
  local_174 = 0;
  local_170 = 0;
  local_1c8 = param_1;
  if (iVar11 == 1) {
    if (cVar8 != '_') {
      return false;
    }
    if (param_1[1] != 'Z') {
      return false;
    }
    local_1b0 = param_1 + 2;
    lVar14 = FUN_01089a88(&local_1c8,1);
    if ((local_1b8 & 1) == 0) {
      cVar8 = *local_1b0;
    }
    else {
      while( true ) {
        pcVar2 = local_1b0;
        cVar8 = *local_1b0;
        if (cVar8 != '.') break;
        cVar8 = local_1b0[1];
        if (((byte)(cVar8 + 0x9fU) < 0x1a) || (cVar8 == '_')) {
          cVar8 = local_1b0[2];
          pcVar15 = local_1b0 + 2;
          if (0x19 < (byte)(cVar8 + 0x9fU)) goto LAB_0108ab20;
          do {
            do {
              pcVar15 = pcVar15 + 1;
              cVar8 = *pcVar15;
            } while ((byte)(cVar8 + 0x9fU) < 0x1a);
LAB_0108ab20:
          } while (cVar8 == '_');
        }
        else {
          if (9 < (byte)(cVar8 - 0x30U)) {
            cVar8 = *local_1b0;
            break;
          }
          cVar8 = *local_1b0;
          pcVar15 = local_1b0;
        }
        while ((cVar8 == '.' && ((byte)(pcVar15[1] - 0x30U) < 10))) {
          pcVar1 = pcVar15 + 2;
          pcVar15 = pcVar15 + 2;
          cVar8 = *pcVar1;
          while ((byte)(cVar8 - 0x30U) < 10) {
            pcVar15 = pcVar15 + 1;
            cVar8 = *pcVar15;
          }
        }
        iVar11 = (int)local_1b0;
        local_1b0 = pcVar15;
        uVar13 = FUN_0108268c(&local_1c8,pcVar2,(int)pcVar15 - iVar11);
        lVar14 = FUN_010825e8(&local_1c8,0x4b,lVar14,uVar13);
      }
    }
  }
  else if (iVar11 == 0) {
    local_1b0 = param_1;
    local_1a8 = auStack_290 + lVar4 + 0x80;
    local_198 = auStack_290 + lVar5 + lVar4 + 0x80;
    lVar14 = FUN_01088dc4(&local_1c8);
    cVar8 = *local_1b0;
  }
  else {
    pcVar2 = param_1 + 0xb;
    uVar10 = 0x42;
    if (iVar11 != 2) {
      uVar10 = 0x43;
    }
    if ((param_1[0xb] == '_') && (param_1[0xc] == 'Z')) {
      local_1b0 = param_1 + 0xd;
      local_1a8 = auStack_290 + lVar4 + 0x80;
      local_198 = auStack_290 + lVar5 + lVar4 + 0x80;
      uVar13 = FUN_01089a88(&local_1c8,0);
    }
    else {
      local_1b0 = pcVar2;
      local_1a8 = auStack_290 + lVar4 + 0x80;
      local_198 = auStack_290 + lVar5 + lVar4 + 0x80;
      sVar12 = strlen(pcVar2);
      uVar13 = FUN_0108268c(&local_1c8,pcVar2,sVar12 & 0xffffffff);
    }
    lVar14 = FUN_010825e8(&local_1c8,uVar10,uVar13,0);
    pcVar2 = local_1b0;
    sVar12 = strlen(local_1b0);
    local_1b0 = pcVar2 + sVar12;
    cVar8 = pcVar2[sVar12];
  }
  if ((cVar8 == '\0') && (lVar14 != 0)) {
    local_68 = 0;
    local_60 = 0;
    local_48 = 0;
    local_40 = 0;
    local_34 = 0;
    local_30 = 0;
    local_38 = 0;
    local_28 = (undefined1 *)0x0;
    local_20 = 0;
    local_1c = 0;
    local_18 = (undefined1 *)0x0;
    local_10 = 0;
    local_c[0] = 0;
    local_58 = param_2;
    local_50 = param_3;
    FUN_01082b58(local_c,&local_1c,lVar14);
    local_c[1] = 0;
    local_c[2] = 0;
    local_c[0] = local_1c * local_c[0];
    lVar6 = -((-(ulong)(local_1c >> 0x1f) & 0xfffffff000000000 | (ulong)local_1c << 4) + 0x10);
    local_28 = auStack_290 + lVar6 + lVar5 + lVar4 + 0x80;
    local_18 = auStack_290 +
               ((lVar6 + lVar5 + lVar4) -
               ((-(ulong)(local_c[0] >> 0x1f) & 0xfffffff000000000 | (ulong)local_c[0] << 4) + 0x10)
               ) + 0x80;
    FUN_0108335c(auStack_168,0x11,lVar14);
    uVar13 = local_50;
    pcVar7 = local_58;
    lVar4 = local_68;
    auStack_168[local_68] = 0;
    (*pcVar7)(auStack_168,lVar4,uVar13);
    return local_38 == 0;
  }
  return false;
}

