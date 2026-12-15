// 功能：功能未能确认；可见在给定长度内比较字符串、计算字符串长度的操作。
// rea decompile_all
// name: FUN_0019c628
// address: 0x19c628
// body: available
// range: 0x19c628-0x19caa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0019c628(char *param_1,code *param_2,undefined8 param_3)

{
  char cVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  code *pcVar5;
  undefined8 uVar6;
  char cVar7;
  int iVar8;
  size_t sVar9;
  long lVar10;
  char *pcVar11;
  uint uVar12;
  uint uVar13;
  byte bVar14;
  undefined1 *puVar15;
  undefined8 auStack_630 [128];
  char *local_1d8;
  char *pcStack_1d0;
  uint local_1c8;
  char *local_1c0;
  undefined1 *local_1b8;
  int local_1b0;
  int iStack_1ac;
  undefined1 *local_1a8;
  undefined4 local_1a0;
  int iStack_19c;
  undefined4 local_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined4 local_180;
  undefined1 auStack_178 [256];
  long local_78;
  undefined1 local_70;
  code *local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined4 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined1 *local_28;
  undefined8 uStack_20;
  undefined1 *local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  cVar7 = *param_1;
  if ((cVar7 != '_') || (bVar14 = 1, param_1[1] != 'Z')) {
    bVar14 = 0;
    iVar8 = strncmp(param_1,"_GLOBAL_",8);
    if ((iVar8 == 0) &&
       (((cVar1 = param_1[8], (cVar1 == '.' || cVar1 == '_') || cVar1 == '$' &&
         (cVar1 = param_1[9], cVar1 == 'D' || cVar1 == 'I')) && (param_1[10] == '_')))) {
      bVar14 = (cVar1 != 'I') + 2;
    }
  }
  sVar9 = strlen(param_1);
  iStack_19c = (int)sVar9;
  iVar8 = iStack_19c * 2;
  pcStack_1d0 = param_1 + sVar9;
  local_1a0 = 0;
  local_1c8 = 0x11;
  lVar3 = -((long)iVar8 * 0x18 + 0x10);
  puVar15 = (undefined1 *)((long)auStack_630 + lVar3 + 0x400);
  local_1b8 = (undefined1 *)((long)auStack_630 + lVar3 + 0x400);
  local_1b0 = 0;
  lVar4 = -((-(sVar9 >> 0x1f & 1) & 0xfffffff800000000 | (sVar9 & 0xffffffff) << 3) + 0x16 &
           0xfffffffffffffff0);
  local_1a8 = (undefined1 *)((long)auStack_630 + lVar4 + lVar3 + 0x400);
  local_198 = 0;
  local_190 = 0;
  uStack_188 = 0;
  local_180 = 0;
  local_1d8 = param_1;
  iStack_1ac = iVar8;
  if (bVar14 == 1) {
    if (cVar7 != '_') {
      return false;
    }
    if (param_1[1] != 'Z') {
      return false;
    }
    local_1c0 = param_1 + 2;
    lVar10 = FUN_00196b58(&local_1d8,1);
    if ((local_1c8 & 1) == 0) {
      cVar7 = *local_1c0;
    }
    else {
      while (cVar7 = *local_1c0, cVar7 == '.') {
        cVar7 = local_1c0[1];
        if (cVar7 == '_' || (byte)(cVar7 + 0x9fU) < 0x1a) {
          pcVar11 = local_1c0 + 2;
          cVar7 = local_1c0[2];
          while (cVar7 == '_' || (byte)(cVar7 + 0x9fU) < 0x1a) {
            pcVar11 = pcVar11 + 1;
            cVar7 = *pcVar11;
          }
        }
        else {
          if (9 < (byte)(cVar7 - 0x30U)) {
            cVar7 = *local_1c0;
            break;
          }
          cVar7 = *local_1c0;
          pcVar11 = local_1c0;
        }
        while (cVar7 == '.') {
          while( true ) {
            if (9 < (byte)(pcVar11[1] - 0x30U)) goto LAB_0019c89c;
            cVar7 = pcVar11[2];
            pcVar11 = pcVar11 + 2;
            if (9 < (byte)(cVar7 - 0x30U)) break;
            do {
              pcVar11 = pcVar11 + 1;
            } while ((byte)(*pcVar11 - 0x30U) < 10);
            if (*pcVar11 != '.') goto LAB_0019c89c;
          }
        }
LAB_0019c89c:
        if (local_1b0 < iStack_1ac) {
          lVar2 = (long)local_1b0;
          local_1b0 = local_1b0 + 1;
          iVar8 = (int)pcVar11 - (int)local_1c0;
          puVar15 = local_1b8 + lVar2 * 0x18;
          *(undefined4 *)(puVar15 + 4) = 0;
          if (iVar8 == 0) goto LAB_0019ca60;
          *(undefined4 *)(puVar15 + 4) = 0;
          *(undefined4 *)(local_1b8 + lVar2 * 0x18) = 0;
          *(char **)(puVar15 + 8) = local_1c0;
          *(int *)(puVar15 + 0x10) = iVar8;
        }
        else {
LAB_0019ca60:
          puVar15 = (undefined1 *)0x0;
        }
        local_1c0 = pcVar11;
        lVar10 = FUN_00192f28(&local_1d8,0x4d,lVar10,puVar15);
      }
    }
  }
  else {
    if ((bVar14 != 0) && (bVar14 < 4)) {
      pcVar11 = param_1 + 0xb;
      if ((param_1[0xb] == '_') && (param_1[0xc] == 'Z')) {
        local_1c0 = param_1 + 0xd;
        local_1b8 = (undefined1 *)((long)auStack_630 + lVar3 + 0x400);
        local_1a8 = (undefined1 *)((long)auStack_630 + lVar4 + lVar3 + 0x400);
        puVar15 = (undefined1 *)FUN_00196b58(&local_1d8,0);
      }
      else {
        local_1c0 = pcVar11;
        local_1b8 = (undefined1 *)((long)auStack_630 + lVar3 + 0x400);
        local_1a8 = (undefined1 *)((long)auStack_630 + lVar4 + lVar3 + 0x400);
        sVar9 = strlen(pcVar11);
        if (0 < iVar8) {
          *(undefined4 *)((long)auStack_630 + lVar3 + 0x404) = 0;
          local_1b0 = 1;
          if ((int)sVar9 != 0) {
            *(undefined4 *)((long)auStack_630 + lVar3 + 0x400) = 0;
            *(char **)((long)auStack_630 + lVar3 + 0x408) = pcVar11;
            *(int *)((long)auStack_630 + lVar3 + 0x410) = (int)sVar9;
            goto LAB_0019c76c;
          }
        }
        puVar15 = (undefined1 *)0x0;
      }
LAB_0019c76c:
      lVar10 = FUN_00192f28(&local_1d8,(bVar14 != 2) + 'C',puVar15,0);
      pcVar11 = local_1c0;
      sVar9 = strlen(local_1c0);
      local_1c0 = pcVar11 + sVar9;
      if (pcVar11[sVar9] != '\0' || lVar10 == 0) {
        return false;
      }
      goto LAB_0019c928;
    }
    local_1c0 = param_1;
    local_1b8 = (undefined1 *)((long)auStack_630 + lVar3 + 0x400);
    local_1a8 = (undefined1 *)((long)auStack_630 + lVar4 + lVar3 + 0x400);
    lVar10 = FUN_001953d0(&local_1d8);
    cVar7 = *local_1c0;
  }
  if (cVar7 != '\0' || lVar10 == 0) {
    return false;
  }
LAB_0019c928:
  local_78 = 0;
  local_70 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  local_40 = 0;
  local_38 = 0;
  uStack_30 = 0;
  local_28 = (undefined1 *)0x0;
  uStack_20 = 0;
  local_18 = (undefined1 *)0x0;
  uStack_10 = 0;
  local_68 = param_2;
  uStack_60 = param_3;
  FUN_00193018((long)&uStack_10 + 4,(long)&uStack_20 + 4,lVar10);
  local_8 = 0;
  uVar12 = uStack_20._4_4_;
  if ((int)uStack_20._4_4_ < 1) {
    uVar12 = 1;
  }
  uVar13 = uStack_20._4_4_ * uStack_10._4_4_;
  uStack_10 = CONCAT44(uVar13,(undefined4)uStack_10);
  if ((int)uVar13 < 1) {
    uVar13 = 1;
  }
  lVar2 = -((-(ulong)(uVar12 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar12 << 4) + 0x10);
  local_28 = (undefined1 *)((long)auStack_630 + lVar2 + lVar4 + lVar3 + 0x400);
  local_18 = (undefined1 *)
             ((long)auStack_630 +
             ((lVar2 + lVar4 + lVar3) -
             ((-(ulong)(uVar13 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar13 << 4) + 0x10)) + 0x400)
  ;
  FUN_0019afb8(auStack_178,0x11,lVar10);
  uVar6 = uStack_60;
  pcVar5 = local_68;
  lVar3 = local_78;
  auStack_178[local_78] = 0;
  (*pcVar5)(auStack_178,lVar3,uVar6);
  return (int)local_48 == 0;
}

