// 功能：功能未能确认；可见对 _mcount、atbm_DCXOCodeRead 的调用。
// rea decompile_all
// name: FUN_00139108
// address: 0x139108
// body: available
// range: 0x139108-0x13930b inclusive
// range: 0x139310-0x1393f3 inclusive
// range: 0x1393f8-0x139567 inclusive
// range: 0x13956c-0x13956f inclusive
// range: 0x139574-0x139577 inclusive
// range: 0x13957c-0x139597 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00139108(long param_1,uint *param_2,int *param_3,undefined8 *param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  uint uVar4;
  ushort uVar5;
  code *pcVar6;
  byte bVar7;
  int iVar8;
  long lVar9;
  size_t sVar10;
  uint *puVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  undefined8 *puVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  undefined8 uVar18;
  int *piVar19;
  uint local_214;
  uint local_208;
  uint local_204;
  undefined1 local_1f9;
  int local_1f8 [10];
  char local_1d0 [8];
  undefined8 local_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 local_188 [4];
  undefined8 auStack_168 [45];
  
  _mcount();
  local_1f9 = 1;
  bVar7 = atbm_DCXOCodeRead(param_1);
  atbm_DCXOCodeWrite(param_1,bVar7);
  if ((ETF_bStartTx != '\0') || (ETF_bStartRx != '\0')) {
    printk(&DAT_002bbaa0,atbm_log);
    return 1;
  }
  lVar9 = *(long *)(param_1 + 0x530);
  local_1f9 = 1;
  if (((lVar9 != 0) || (lVar9 = *(long *)(param_1 + 0x538), lVar9 != 0)) &&
     (iVar8 = wsm_write_mib(param_1,0x1038,&local_1f9,1,*(undefined4 *)(lVar9 + 0x178)), iVar8 != 0)
     ) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(0x800,0x139578);
    (*pcVar6)();
  }
  sprintf(local_1d0,"monitor 1,%d,0",param_5);
  lVar9 = *(long *)(param_1 + 0x530);
  if ((lVar9 != 0) || (lVar9 = *(long *)(param_1 + 0x538), lVar9 != 0)) {
    ETF_bStartRx = '\x01';
    sVar10 = strlen(local_1d0);
    iVar8 = wsm_write_mib(param_1,0x1039,local_1d0,sVar10 + 10,*(undefined4 *)(lVar9 + 0x178));
    if (iVar8 != 0) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(0x800,0x139570);
      (*pcVar6)();
    }
  }
  msleep(0x32);
  local_208 = 0;
  local_214 = 0x7f;
  local_204 = (uint)bVar7;
  do {
    piVar19 = (int *)((long)&uStack_190 + 4);
    lVar9 = 0;
    do {
      msleep(10);
      puVar11 = (uint *)atbm_mem_alloc(0x18,0x24000c0);
      if (puVar11 == (uint *)0x0) {
        iVar8 = -0xc;
      }
      else {
        if (*(long *)(param_1 + 0x530) == 0) {
          if (*(long *)(param_1 + 0x538) != 0) {
            iVar8 = wsm_read_mib(param_1,0x103f,puVar11,0x18,
                                 *(undefined4 *)(*(long *)(param_1 + 0x538) + 0x178));
            goto joined_r0x00139238;
          }
        }
        else {
          iVar8 = wsm_read_mib(param_1,0x103f,puVar11,0x18,
                               *(undefined4 *)(*(long *)(param_1 + 0x530) + 0x178));
joined_r0x00139238:
          if (iVar8 != 0) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(0x800,0x13930c);
            (*pcVar6)();
          }
        }
        uVar16 = *puVar11;
        uVar1 = puVar11[1];
        uVar17 = puVar11[2];
        uVar2 = puVar11[3];
        uVar4 = puVar11[4];
        atbm_mem_free(puVar11);
        uVar5 = (ushort)uVar16;
        if ((uVar16 >> 9 & 1) != 0) {
          uVar5 = uVar5 | 0xfc00;
        }
        *piVar19 = (int)(short)uVar5;
        uVar5 = (ushort)uVar1;
        if ((uVar1 >> 9 & 1) != 0) {
          uVar5 = uVar5 | 0xfc00;
        }
        piVar19[1] = (int)(short)uVar5;
        piVar19[2] = (int)(short)uVar17;
        piVar19[4] = uVar2;
        piVar19[5] = (int)(char)uVar4;
        iVar8 = -(int)(((long)(int)(short)uVar17 * 0x2faf) / 10);
      }
      *(int *)((long)local_1f8 + lVar9) = iVar8;
      lVar9 = lVar9 + 4;
      piVar19 = piVar19 + 10;
    } while (lVar9 != 0x28);
    puVar12 = local_188 + 4;
    puVar14 = &uStack_190;
    iVar15 = 0;
    iVar8 = 1;
    do {
      if (*(int *)(puVar14 + 3) <= *(int *)(puVar12 + 3)) {
        if (*(int *)((long)puVar12 + 0x14) <= *(int *)((long)puVar14 + 0x14)) {
          puVar14 = puVar12;
          iVar15 = iVar8;
        }
      }
      iVar8 = iVar8 + 1;
      puVar12 = puVar12 + 5;
    } while (iVar8 != 10);
    lVar9 = (long)iVar15;
    iVar8 = local_1f8[lVar9];
    uVar13 = local_188[lVar9 * 5];
    uVar18 = local_188[lVar9 * 5 + 1];
    uVar3 = local_188[lVar9 * 5 + 2];
    *param_4 = local_188[lVar9 * 5 + -1];
    param_4[1] = uVar13;
    uVar13 = local_188[lVar9 * 5 + 3];
    param_4[2] = uVar18;
    param_4[3] = uVar3;
    param_4[4] = uVar13;
    if (iVar8 < 7000) {
      if (-7000 < iVar8) {
        uVar18 = 0;
        *param_2 = local_204;
        *param_3 = iVar8;
        goto LAB_00139440;
      }
      uVar16 = local_204 -
               ((local_204 - local_208) - ((int)(local_204 - local_208) >> 0x1f) >> 1 & 0xff);
      uVar17 = uVar16 & 0xff;
      atbm_DCXOCodeWrite(param_1,(char)uVar16);
      uVar16 = uVar16 & 0xff;
      if (uVar16 == 0 || local_204 == 1) {
LAB_0013943c:
        uVar18 = 1;
LAB_00139440:
        mutex_lock(param_1 + 0x598);
        lVar9 = *(long *)(param_1 + 0x530);
        local_1c0 = 0;
        uStack_1b8 = 0;
        local_1b0 = 0;
        uStack_1a8 = 0;
        local_1d0[0] = 'm';
        local_1d0[1] = 'o';
        local_1d0[2] = 'n';
        local_1d0[3] = 'i';
        local_1d0[4] = 't';
        local_1d0[5] = 'o';
        local_1d0[6] = 'r';
        local_1d0[7] = ' ';
        local_1a0 = 0;
        uStack_198 = 0;
        local_1c8 = 0x30;
        if ((lVar9 != 0) || (lVar9 = *(long *)(param_1 + 0x538), lVar9 != 0)) {
          ETF_bStartRx = '\0';
          sVar10 = strlen(local_1d0);
          iVar8 = wsm_write_mib(param_1,0x1039,local_1d0,sVar10 + 10,*(undefined4 *)(lVar9 + 0x178))
          ;
          if (iVar8 != 0) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(0x800,0x139568);
            (*pcVar6)();
          }
        }
        mutex_unlock(param_1 + 0x598);
        local_1f9 = 0;
        lVar9 = *(long *)(param_1 + 0x530);
        if ((lVar9 == 0) && (lVar9 = *(long *)(param_1 + 0x538), lVar9 == 0)) {
          return uVar18;
        }
        iVar8 = wsm_write_mib(param_1,0x1038,&local_1f9,1,*(undefined4 *)(lVar9 + 0x178));
        if (iVar8 != 0) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(0x800,0x139598);
          (*pcVar6)();
        }
        return uVar18;
      }
      local_214 = local_204;
    }
    else {
      uVar16 = local_204 +
               ((local_214 - local_204) - ((int)(local_214 - local_204) >> 0x1f) >> 1 & 0xff);
      uVar17 = uVar16 & 0xff;
      atbm_DCXOCodeWrite(param_1,(char)uVar16);
      if (uVar17 == 0xff) goto LAB_0013943c;
      uVar16 = uVar16 & 0xff;
      local_208 = local_204;
    }
    if (local_204 == uVar16) goto LAB_0013943c;
    local_204 = uVar17;
  } while( true );
}

