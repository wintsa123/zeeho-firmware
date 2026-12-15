// 功能：功能未能确认；可见对 memchr、memmove 的调用。
// rea decompile_all
// name: FUN_0016884c
// address: 0x16884c
// body: available
// range: 0x16884c-0x1691e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0016884c(long param_1)

{
  bool bVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  byte bVar5;
  byte *pbVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  int *piVar11;
  undefined8 uVar12;
  byte *pbVar13;
  void *pvVar14;
  void *pvVar15;
  int *piVar16;
  long lVar17;
  char *__s2;
  char *__s1;
  byte *pbVar18;
  long lVar19;
  int iVar20;
  long lVar21;
  size_t __n;
  int local_2e0;
  int local_2dc;
  size_t local_2d8;
  size_t local_2d0;
  byte *local_2c8;
  byte *pbStack_2c0;
  byte *local_2b8;
  int local_2b0;
  undefined8 local_2a8;
  code *local_298;
  code *local_290;
  code *local_288;
  long *local_238;
  byte *local_230;
  size_t local_228;
  byte *local_220;
  size_t local_218;
  undefined2 local_210;
  undefined1 local_20e;
  undefined4 local_208;
  undefined1 auStack_200 [32];
  int local_1e0;
  long local_1d8;
  code *local_1a8;
  int local_1a0;
  undefined8 local_198 [5];
  long local_170;
  code *local_140;
  undefined8 local_138 [3];
  long local_120;
  undefined8 local_110;
  undefined8 local_108;
  code *local_e0;
  undefined1 auStack_d8 [88];
  code *local_80;
  undefined4 local_78;
  undefined8 local_70 [3];
  long local_58;
  undefined8 local_48;
  undefined8 local_40;
  code *local_18;
  undefined8 local_10;
  
  lVar19 = *(long *)(param_1 + 0x310);
  memset(&local_2c8,0,0x2c8);
  *(undefined8 *)(param_1 + 0x358) = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0x360) = 0;
  uVar12 = *(undefined8 *)(param_1 + 0xb8);
  plVar3 = *(long **)(param_1 + 0xc0);
  *(undefined4 *)(param_1 + 0x13c) = 4;
  *(undefined8 *)(param_1 + 0x1f8) = 0xf5c;
  *(undefined8 *)(param_1 + 0x1a8) = 0x27a000;
  *(undefined8 *)(param_1 + 0x1b0) = 0x100000007;
  (*(code *)**(undefined8 **)(lVar19 + 8))(&local_2c8,0,0,uVar12);
  local_230 = (byte *)0x0;
  local_228 = 0;
  local_220 = (byte *)0x0;
  local_218 = 0;
  local_210 = 0;
  local_20e = 0;
  local_238 = plVar3;
  uVar7 = FUN_0016878c(plVar3,"%!PS-AdobeFont",0xe);
  local_2d8 = CONCAT44(local_2d8._4_4_,uVar7);
  if (uVar7 == 0) {
LAB_00168910:
    iVar8 = FUN_0012c804(plVar3,0);
    local_2d8 = CONCAT44(local_2d8._4_4_,iVar8);
    if (iVar8 != 0) goto LAB_00168c14;
    iVar8 = FUN_00166a5c(plVar3,&local_2dc,&local_2d0);
    local_2d8 = CONCAT44(local_2d8._4_4_,iVar8);
    if (iVar8 != 0) goto LAB_00168c14;
    if ((short)local_2dc == -0x7fff) {
      local_210 = CONCAT11(local_210._1_1_,1);
    }
    else {
      iVar8 = FUN_0012c804(plVar3,0);
      local_2d8 = CONCAT44(local_2d8._4_4_,iVar8);
      if (iVar8 != 0) goto LAB_00168c14;
      local_2d0 = plVar3[1];
    }
    if (plVar3[5] != 0) {
      local_230 = (byte *)FUN_0012d5f8(uVar12,local_2d0,&local_2d8);
      if ((int)local_2d8 == 0) {
        iVar8 = FUN_0012c9b8(plVar3,local_230,local_2d0);
        local_2d8 = CONCAT44(local_2d8._4_4_,iVar8);
        if (iVar8 == 0) {
          local_228 = local_2d0;
          goto LAB_0016899c;
        }
      }
      goto LAB_00168c14;
    }
    local_230 = (byte *)(*plVar3 + plVar3[2]);
    local_228 = local_2d0;
    local_210 = CONCAT11(1,(char)local_210);
    iVar8 = FUN_0012c914(plVar3);
    local_2d8 = CONCAT44(local_2d8._4_4_,iVar8);
    if (iVar8 != 0) goto LAB_00168c14;
LAB_0016899c:
    local_2c8 = local_230;
    pbStack_2c0 = local_230;
    local_2b8 = local_230 + local_228;
    if ((int)local_2d8 != 0) goto LAB_00168c14;
  }
  else {
    if ((uVar7 & 0xff) == 2) {
      iVar8 = FUN_0016878c(plVar3,"%!FontType",10);
      local_2d8 = CONCAT44(local_2d8._4_4_,iVar8);
      if (iVar8 == 0) goto LAB_00168910;
    }
LAB_00168c14:
    if (local_210._1_1_ == '\0') {
      FUN_0012d9b8(uVar12,local_230);
      local_230 = (byte *)0x0;
    }
  }
  local_2e0 = (int)local_2d8;
  if (((int)local_2d8 != 0) ||
     (local_2e0 = FUN_001665c0(param_1,&local_2c8,local_230,local_228), plVar3 = local_238,
     uVar12 = local_2a8, local_2e0 != 0)) goto LAB_00168b20;
  local_2dc = 0;
  if ((char)local_210 == '\0') {
    pbVar13 = local_230 + local_228;
    pbVar18 = local_230;
    do {
      while (((((*pbVar18 != 0x65 || (pbVar13 <= pbVar18 + 9)) || (pbVar18[1] != 0x65)) ||
              ((pbVar18[2] != 0x78 || (pbVar18[3] != 0x65)))) || (pbVar18[4] != 99))) {
        pbVar18 = pbVar18 + 1;
        if (pbVar13 <= pbVar18) goto LAB_00168c7c;
      }
      pbVar18 = pbVar18 + 10;
      local_2c8 = local_230;
      local_2b8 = pbVar18;
      while (local_2c8 < pbVar18) {
        if (((*local_2c8 == 0x65) && (local_2c8 + 5 < pbVar18)) &&
           ((local_2c8[1] == 0x65 &&
            (((local_2c8[2] == 0x78 && (local_2c8[3] == 0x65)) && (local_2c8[4] == 99)))))) {
          local_2b8 = local_230 + local_228;
          (*local_288)(&local_2c8);
          pbVar13 = local_2b8;
          pbVar18 = local_2c8;
          __n = (long)local_2b8 - (long)local_2c8;
          pvVar14 = memchr(local_2c8,10,__n);
          if (pvVar14 == (void *)0x0) {
            bVar1 = true;
          }
          else {
            pvVar15 = memchr(pbVar18,0xd,__n);
            bVar1 = pvVar15 < pvVar14;
          }
          goto LAB_00168eb8;
        }
        (*local_288)(&local_2c8);
        if (local_2b0 != 0) break;
        (*local_290)(&local_2c8);
      }
      pbVar13 = local_230 + local_228;
    } while (pbVar18 < pbVar13);
    goto LAB_00168c7c;
  }
  uVar10 = FUN_0012c924(local_238);
  local_218 = 0;
  while (local_2dc = FUN_00166a5c(plVar3,&local_2d0,&local_2d8), local_2dc == 0) {
    if ((short)local_2d0 != -0x7ffe) {
      if (local_218 == 0) goto LAB_00168c7c;
      local_2dc = FUN_0012c804(plVar3,uVar10);
      if ((local_2dc == 0) &&
         (local_220 = (byte *)FUN_0012d5f8(uVar12,local_218,&local_2dc), local_2dc == 0)) {
        local_218 = 0;
        goto LAB_00168cc0;
      }
      break;
    }
    local_218 = local_2d8 + local_218;
    local_2dc = FUN_0012c914(plVar3);
    if (local_2dc != 0) break;
  }
  goto LAB_00168a4c;
LAB_00168eb8:
  pbVar6 = local_230;
  if (pbVar13 <= pbVar18) goto LAB_00168c7c;
  bVar5 = *pbVar18;
  if (((bVar5 != 0x20 && bVar5 != 9) && ((!bVar1 || (bVar5 != 0xd)))) && (bVar5 != 10)) {
    local_2d8 = local_228 - ((long)pbVar18 - (long)local_230);
    if (local_210._1_1_ == '\0') {
      local_230 = (byte *)0x0;
      local_228 = 0;
      local_220 = pbVar6;
      local_20e = 1;
    }
    else {
      local_220 = (byte *)FUN_0012d5f8(uVar12,local_2d8 + 1,&local_2dc);
      if (local_2dc != 0) goto LAB_00168a4c;
    }
    local_218 = local_2d8;
    if (((pbVar18 + 3 < pbVar13) &&
        (((byte)(*pbVar18 - 0x30) < 10 || ((byte)((*pbVar18 & 0xdf) + 0xbf) < 6)))) &&
       ((((byte)(pbVar18[1] - 0x30) < 10 || ((byte)((pbVar18[1] & 0xdf) + 0xbf) < 6)) &&
        ((((byte)(pbVar18[2] - 0x30) < 10 || ((byte)((pbVar18[2] & 0xdf) + 0xbf) < 6)) &&
         (((byte)(pbVar18[3] - 0x30) < 10 || ((byte)((pbVar18[3] & 0xdf) + 0xbf) < 6)))))))) {
      local_2c8 = pbVar18;
      (**(code **)(*(long *)(lVar19 + 8) + 0x30))(&local_2c8,local_220,local_2d8,&local_2d0,0);
      local_218 = local_2d0;
      local_220[local_2d0] = 0;
    }
    else {
      memmove(local_220,pbVar18,local_2d8);
    }
    goto LAB_00168cec;
  }
  pbVar18 = pbVar18 + 1;
  goto LAB_00168eb8;
LAB_00168cc0:
  local_2dc = FUN_00166a5c(plVar3,&local_2d0,&local_2d8);
  if ((local_2dc != 0) || ((short)local_2d0 != -0x7ffe)) goto LAB_00168ce8;
  local_2dc = FUN_0012c9b8(plVar3,local_220 + local_218,local_2d8);
  if (local_2dc != 0) goto LAB_00168a4c;
  local_218 = local_218 + local_2d8;
  local_2dc = 0;
  goto LAB_00168cc0;
LAB_00168ce8:
  local_2dc = 0;
LAB_00168cec:
  (**(code **)(lVar19 + 0x20))(local_220,local_218,0xffffd971);
  if (local_218 < 4) {
LAB_00168c7c:
    local_2dc = 3;
  }
  else {
    *local_220 = 0x20;
    local_220[1] = 0x20;
    local_220[2] = 0x20;
    local_220[3] = 0x20;
    local_2c8 = local_220;
    pbStack_2c0 = local_220;
    local_2b8 = local_220 + local_218;
  }
LAB_00168a4c:
  local_2e0 = local_2dc;
  if ((local_2dc != 0) ||
     (local_2e0 = FUN_001665c0(param_1,&local_2c8,local_220,local_218), local_2e0 != 0))
  goto LAB_00168b20;
  *(byte *)(param_1 + 0x140) = *(byte *)(param_1 + 0x140) & 0xfe;
  piVar11 = *(int **)(param_1 + 0x350);
  if (piVar11 == (int *)0x0) {
LAB_00168ab4:
    piVar11 = *(int **)(param_1 + 0x350);
    if (piVar11 != (int *)0x0) goto LAB_00168abc;
  }
  else {
    if ((piVar11[0xbe] != 0) && (piVar11[0xbe] != piVar11[1])) {
      piVar11[0xbe] = 0;
    }
    if ((*piVar11 == 0) || (piVar11[1] == 0)) {
      FUN_00165a74(param_1);
      goto LAB_00168ab4;
    }
LAB_00168abc:
    piVar16 = piVar11 + 0x2a;
    do {
      if (piVar11 + 0x2a + (ulong)(uint)piVar11[1] * 6 == piVar16) goto LAB_00168ae4;
      iVar8 = *piVar16;
      piVar16 = piVar16 + 6;
    } while ((char)iVar8 != '\0');
    FUN_00165a74(param_1);
  }
LAB_00168ae4:
  if (*(long *)(param_1 + 0x350) == 0) {
    *(undefined4 *)(param_1 + 0x360) = 0;
  }
  else if (*(int *)(param_1 + 0x360) != 0) {
    uVar12 = FUN_0012f138(*(undefined8 *)(param_1 + 0xb8),8,0,*(int *)(param_1 + 0x360),0,&local_2e0
                         );
    *(undefined8 *)(param_1 + 0x368) = uVar12;
    if (local_2e0 != 0) {
      *(undefined4 *)(param_1 + 0x360) = 0;
      goto LAB_00168b20;
    }
  }
  lVar19 = local_170;
  *(int *)(param_1 + 0x280) = local_1a0;
  if (local_58 != 0) {
    *(undefined4 *)(param_1 + 0x260) = local_78;
    *(undefined8 *)(param_1 + 0x248) = local_70[0];
    *(undefined8 *)(param_1 + 0x268) = local_48;
    *(undefined8 *)(param_1 + 0x270) = local_40;
    *(undefined8 *)(param_1 + 0x278) = local_10;
    local_58 = 0;
    local_10 = 0;
  }
  if ((*(long *)(*(long *)(param_1 + 0xf0) + 0x68) == 0) && (local_120 == 0)) {
    local_2e0 = 3;
  }
  *(undefined8 *)(param_1 + 0x250) = local_138[0];
  *(undefined8 *)(param_1 + 0x290) = local_110;
  *(undefined8 *)(param_1 + 0x298) = local_108;
  *(undefined8 *)(param_1 + 600) = local_198[0];
  *(long *)(param_1 + 0x288) = local_170;
  local_198[0] = 0;
  local_170 = 0;
  local_120 = 0;
  if (*(int *)(param_1 + 0x220) == 1) {
    iVar8 = 0;
    for (lVar21 = 0; iVar20 = (int)lVar21, iVar20 < local_1e0; lVar21 = lVar21 + 1) {
      lVar2 = *(long *)(param_1 + 0x238);
      lVar4 = *(long *)(param_1 + 0x240);
      __s1 = *(char **)(local_1d8 + lVar21 * 8);
      *(undefined2 *)(lVar2 + lVar21 * 2) = 0;
      *(char **)(lVar4 + lVar21 * 8) = ".notdef";
      if (__s1 != (char *)0x0) {
        lVar17 = 0;
        while ((int)lVar17 < local_1a0) {
          __s2 = *(char **)(lVar19 + lVar17 * 8);
          iVar9 = strcmp(__s1,__s2);
          if (iVar9 == 0) {
            *(short *)(lVar2 + lVar21 * 2) = (short)lVar17;
            *(char **)(lVar4 + lVar21 * 8) = __s2;
            iVar9 = strcmp(".notdef",__s2);
            if ((iVar9 != 0) && (iVar8 <= iVar20)) {
              iVar8 = iVar20 + 1;
            }
            break;
          }
          lVar17 = lVar17 + 1;
        }
      }
    }
    *(undefined4 *)(param_1 + 0x228) = local_208;
    *(undefined4 *)(param_1 + 0x22c) = 0;
    *(int *)(param_1 + 0x230) = iVar8;
  }
  if (1000 < *(uint *)(param_1 + 0x1b0)) {
    *(undefined4 *)(param_1 + 0x1b0) = 7;
  }
  if (1000 < *(uint *)(param_1 + 0x1b4)) {
    *(undefined4 *)(param_1 + 0x1b4) = 1;
  }
LAB_00168b20:
  uVar12 = local_2a8;
  if (local_1a8 != (code *)0x0) {
    (*local_1a8)(auStack_200);
  }
  if (local_e0 != (code *)0x0) {
    (*local_e0)(local_138);
  }
  if (local_140 != (code *)0x0) {
    (*local_140)(local_198);
  }
  if (local_80 != (code *)0x0) {
    (*local_80)(auStack_d8);
  }
  if (local_18 != (code *)0x0) {
    (*local_18)(local_70);
  }
  FUN_0012da7c(local_10,uVar12);
  FUN_0012d9b8(uVar12,local_10);
  local_10 = 0;
  FUN_0012d9b8(local_2a8,local_220);
  local_220 = (byte *)0x0;
  if (local_210._1_1_ == '\0') {
    FUN_0012d9b8(local_2a8,local_230);
    local_230 = (byte *)0x0;
  }
  (*local_298)(&local_2c8);
  return local_2e0;
}

