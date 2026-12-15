// 功能：功能未能确认；可见对 __uflow、_IO_sputbackc 的调用。
// rea decompile_all
// name: _IO_vfscanf
// address: 0x150de8
// body: available
// range: 0x150de8-0x156f6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246d90 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x152da0 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int _IO_vfscanf(_IO_FILE *param_1,char *param_2,__gnuc_va_list param_3,int *param_4)

{
  int iVar1;
  char *__s;
  wchar_t *pwVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  long lVar6;
  bool bVar7;
  bool bVar8;
  int iVar9;
  long *plVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  bool bVar17;
  char cVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  undefined4 uVar23;
  wchar_t wVar24;
  uint uVar25;
  int iVar26;
  byte *__s_00;
  int *piVar27;
  ulong uVar28;
  undefined8 uVar29;
  void *pvVar30;
  long lVar31;
  wctrans_t __desc;
  byte *pbVar32;
  uint uVar33;
  size_t sVar34;
  mbstate_t mVar35;
  byte *pbVar36;
  long lVar37;
  undefined8 *puVar38;
  undefined *puVar39;
  size_t __n;
  long *plVar40;
  long lVar41;
  bool bVar42;
  ulong *puVar43;
  mbstate_t mVar44;
  mbstate_t mVar45;
  byte *pbVar46;
  byte *pbVar47;
  int iVar48;
  int iVar49;
  mbstate_t mVar50;
  mbstate_t *pmVar51;
  ulong uVar52;
  mbstate_t mVar53;
  mbstate_t *pmVar54;
  byte *pbVar55;
  byte bVar56;
  mbstate_t *pmVar57;
  byte *pbVar58;
  float fVar59;
  float fVar60;
  double dVar61;
  double dVar62;
  undefined1 auVar63 [16];
  undefined1 auStack_760 [128];
  wctrans_t local_660;
  undefined1 *local_638;
  ulong *local_630;
  wchar_t *local_628;
  size_t local_620;
  uint local_610;
  uint local_600;
  byte local_5f0;
  mbstate_t *local_5e0;
  long *local_5d8;
  int local_5b8;
  int local_5b4;
  byte *local_5b0;
  mbstate_t local_5a8;
  byte *local_5a0;
  mbstate_t local_598;
  mbstate_t local_590 [2];
  mbstate_t local_580;
  long local_578;
  undefined8 local_570;
  undefined8 local_568;
  code *local_560;
  _IO_FILE *p_Stack_558;
  mbstate_t local_540 [5];
  wchar_t local_518;
  wchar_t local_514;
  mbstate_t local_4f0;
  long local_4e8;
  undefined8 local_4e0;
  int local_4d8;
  undefined1 auStack_446 [17];
  char acStack_435 [21];
  byte *local_420;
  byte *local_418;
  byte *local_410;
  long local_408;
  byte local_400 [1024];
  
  puVar12 = auStack_760 + 0x80;
  puVar39 = PTR_00246d90;
  lVar6 = tpidr_el0;
  local_410 = local_400;
  plVar40 = *(long **)(puVar39 + lVar6);
  lVar41 = *plVar40;
  local_580 = *(mbstate_t *)param_3;
  local_578 = *(long *)((long)param_3 + 8);
  local_570 = *(undefined8 *)((long)param_3 + 0x10);
  local_568 = *(undefined8 *)((long)param_3 + 0x18);
  local_408 = 0x400;
  if (param_1->_mode == 0) {
    param_1->_mode = -1;
  }
  else if (param_1->_mode != -1) {
    return -1;
  }
  iVar9 = DAT_0024c038;
  uVar19 = param_1->_flags;
  if ((uVar19 >> 2 & 1) != 0) {
    puVar39 = PTR_00246e40;
    *(undefined4 *)(puVar39 + lVar6) = 9;
    return -1;
  }
  if (param_2 == (char *)0x0) {
    puVar39 = PTR_00246e40;
    *(undefined4 *)(puVar39 + lVar6) = 0x16;
    return -1;
  }
  pbVar36 = *(byte **)(plVar40[1] + 0x48);
  __s_00 = *(byte **)(plVar40[1] + 0x40);
  if (*pbVar36 == 0) {
    pbVar36 = (byte *)0x0;
  }
  local_5b0 = (byte *)param_2;
  if (DAT_0024c038 == 0) {
    local_560 = funlockfile;
    p_Stack_558 = param_1;
  }
  else {
    (*(code *)(DAT_0024bff8 ^ ___pointer_chk_guard))(&local_560,funlockfile,param_1);
    uVar19 = param_1->_flags;
  }
  if ((uVar19 >> 0xf & 1) == 0) {
    piVar27 = param_1->_lock;
    if (*(long *)(piVar27 + 2) != lVar6 + -0x6f0) {
      do {
        iVar26 = *piVar27;
        if (iVar26 != 0) break;
        cVar18 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar27,0x10);
        if (bVar5) {
          *piVar27 = 1;
          cVar18 = ExclusiveMonitorsStatus();
        }
      } while (cVar18 != '\0');
      if (iVar26 != 0) {
        FUN_001d5870();
      }
      piVar27 = param_1->_lock;
      *(long *)(piVar27 + 2) = lVar6 + -0x6f0;
    }
    piVar27[1] = piVar27[1] + 1;
  }
  uVar52 = 0;
  local_610 = 0;
  local_638 = (undefined1 *)0x0;
  local_630 = (ulong *)0x0;
  local_628 = (wchar_t *)0x0;
  local_620 = 0;
  local_5d8 = (long *)0x0;
  local_5b8 = 0;
  local_5b4 = 0;
  local_5a8.__count = 0;
  local_5a8.__value.__wch = 0;
  pbVar58 = (byte *)0x0;
  pbVar55 = local_420;
LAB_00150f68:
  local_420 = pbVar55;
  pbVar55 = local_5b0;
  uVar19 = (uint)uVar52;
  if (*local_5b0 == 0) {
    if (local_610 != 0) {
      puVar39 = PTR_00246e40;
      do {
        if ((int)uVar52 == -1) {
          *(int *)(puVar39 + lVar6) = local_5b4;
          uVar28 = 0xfffffffffffffffe;
        }
        else {
          pbVar36 = (byte *)param_1->_IO_read_ptr;
          if (pbVar36 < param_1->_IO_read_end) {
            param_1->_IO_read_ptr = (char *)(pbVar36 + 1);
            uVar52 = (ulong)*pbVar36;
            uVar28 = uVar52 << 1;
          }
          else {
            uVar19 = __uflow(param_1);
            uVar52 = (ulong)uVar19;
            if (uVar19 == 0xffffffff) {
              local_5b4 = *(int *)(puVar39 + lVar6);
              uVar28 = 0xfffffffffffffffe;
            }
            else {
              uVar28 = -(ulong)(uVar19 >> 0x1f) & 0xfffffffe00000000 | uVar52 << 1;
            }
          }
        }
      } while ((*(ushort *)(plVar40[0xd] + uVar28) >> 0xd & 1) != 0);
      local_610 = 0;
      if ((uint)uVar52 != 0xffffffff) {
        _IO_sputbackc(param_1,(uint)uVar52 & 0xff);
      }
    }
LAB_001513a8:
    if (((uint)param_1->_flags >> 0xf & 1) == 0) {
      piVar27 = param_1->_lock;
      iVar26 = piVar27[1];
      piVar27[1] = iVar26 + -1;
      if (iVar26 + -1 == 0) {
        piVar27[2] = 0;
        piVar27[3] = 0;
        do {
          iVar26 = *piVar27;
          cVar18 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar27,0x10);
          if (bVar5) {
            *piVar27 = 0;
            cVar18 = ExclusiveMonitorsStatus();
          }
        } while (cVar18 != '\0');
        if (1 < iVar26) {
          CallSupervisor(0);
        }
      }
    }
    if (iVar9 != 0) {
      (*(code *)(DAT_0024c000 ^ ___pointer_chk_guard))(&local_560,0);
    }
    if (local_410 != local_400) {
      free(local_410);
    }
    if (param_4 != (int *)0x0) {
      *param_4 = *param_4 | local_610;
    }
    if (local_5b8 != -1) {
      if (local_5d8 == (long *)0x0) {
        return local_5b8;
      }
      free((void *)*local_5d8);
      *local_5d8 = 0;
      return local_5b8;
    }
    for (; local_630 != (ulong *)0x0; local_630 = (ulong *)local_630[1]) {
      uVar52 = 0;
      puVar43 = local_630 + 2;
      if (*local_630 != 0) {
        do {
          uVar52 = uVar52 + 1;
          free(*(void **)*puVar43);
          uVar28 = *local_630;
          *(undefined8 *)*puVar43 = 0;
          puVar43 = puVar43 + 1;
        } while (uVar52 < uVar28);
      }
    }
    return -1;
  }
  if ((char)*local_5b0 < '\0') {
    sVar34 = strlen((char *)local_5b0);
    sVar34 = mbrlen((char *)pbVar55,sVar34,&local_5a8);
    if ((int)sVar34 < 1) {
      bVar56 = *local_5b0;
      pbVar32 = local_5b0;
      pbVar55 = local_420;
      local_420 = local_410;
      goto joined_r0x00151010;
    }
    if (uVar19 != 0xffffffff) goto code_r0x001510d8;
    puVar39 = PTR_00246e40;
    *(int *)(puVar39 + lVar6) = local_5b4;
LAB_0015139c:
    local_610 = 1;
    if (local_5b8 == 0) {
      local_5b8 = -1;
    }
    goto LAB_001513a8;
  }
  bVar56 = *local_5b0;
  pbVar32 = local_5b0;
  pbVar55 = local_420;
  local_420 = local_410;
joined_r0x00151010:
  local_5b0 = pbVar32 + 1;
  local_410 = local_420;
  if (bVar56 != 0x25) {
    if ((*(ushort *)(plVar40[0xd] + (ulong)bVar56 * 2) >> 0xd & 1) == 0) {
      if (uVar19 == 0xffffffff) {
        puVar39 = PTR_00246e40;
        *(int *)(puVar39 + lVar6) = local_5b4;
LAB_00151498:
        local_420 = pbVar55;
        local_610 = 1;
        if (local_5b8 == 0) {
          local_5b8 = -1;
        }
      }
      else {
        pbVar32 = (byte *)param_1->_IO_read_ptr;
        if (pbVar32 < param_1->_IO_read_end) {
          param_1->_IO_read_ptr = (char *)(pbVar32 + 1);
          uVar19 = (uint)*pbVar32;
        }
        else {
          local_420 = pbVar55;
          uVar19 = __uflow(param_1);
          pbVar55 = local_420;
          if (uVar19 == 0xffffffff) goto LAB_00151498;
        }
        local_420 = pbVar55;
        pbVar58 = pbVar58 + 1;
        if (local_610 != 0) {
          while (lVar37 = plVar40[0xd],
                (*(ushort *)(lVar37 + (long)(int)uVar19 * 2) >> 0xd & 1) != 0) {
            while (pbVar55 = (byte *)param_1->_IO_read_ptr, pbVar55 < param_1->_IO_read_end) {
              param_1->_IO_read_ptr = (char *)(pbVar55 + 1);
              pbVar58 = pbVar58 + 1;
              uVar19 = (uint)*pbVar55;
              if ((*(ushort *)(lVar37 + (long)(int)uVar19 * 2) >> 0xd & 1) == 0) goto LAB_00150fc4;
            }
            uVar19 = __uflow(param_1);
            if (uVar19 == 0xffffffff) {
              if (local_5b8 == 0) {
                local_5b8 = -1;
              }
              goto LAB_001513a8;
            }
            pbVar58 = pbVar58 + 1;
          }
        }
LAB_00150fc4:
        uVar52 = (ulong)bVar56;
        if (bVar56 == uVar19) goto LAB_00150fd0;
        _IO_sputbackc(param_1,uVar19 & 0xff);
        local_610 = 2;
      }
      goto LAB_001513a8;
    }
    local_610 = 1;
    goto LAB_00150f68;
  }
  local_418 = local_420 + local_408;
  local_600 = 0;
  bVar56 = pbVar32[1];
  if (bVar56 - 0x30 < 10) {
    uVar20 = FUN_00150cf0(&local_5b0);
    bVar7 = false;
    bVar14 = false;
    bVar5 = false;
    if (*local_5b0 == 0x24) {
      bVar56 = local_5b0[1];
      local_600 = uVar20;
      local_5b0 = local_5b0 + 1;
      goto LAB_0015103c;
    }
LAB_0015115c:
    if (uVar20 == 0) {
      uVar20 = 0xffffffff;
    }
  }
  else {
LAB_0015103c:
    uVar33 = (uint)bVar56;
    bVar7 = false;
    bVar14 = false;
    bVar5 = false;
    pbVar55 = local_5b0;
    if ((uVar33 == 0x2a || uVar33 == 0x27) || uVar33 == 0x49) {
      do {
        local_5b0 = pbVar55 + 1;
        bVar56 = *pbVar55;
        if (bVar56 == 0x2a) {
          bVar5 = true;
          uVar33 = (uint)*local_5b0;
        }
        else if (bVar56 == 0x49) {
          bVar14 = true;
          uVar33 = (uint)*local_5b0;
        }
        else if (bVar56 == 0x27) {
          bVar15 = true;
          if (pbVar36 == (byte *)0x0) {
            bVar15 = bVar7;
          }
          bVar7 = bVar15;
          uVar33 = (uint)*local_5b0;
        }
        else {
          uVar33 = (uint)*local_5b0;
        }
        pbVar55 = local_5b0;
      } while ((uVar33 == 0x2a || uVar33 == 0x27) || uVar33 == 0x49);
    }
    uVar20 = 0xffffffff;
    if (uVar33 - 0x30 < 10) {
      uVar20 = FUN_00150cf0(&local_5b0);
      goto LAB_0015115c;
    }
  }
  uVar33 = 0;
  bVar16 = false;
  bVar8 = false;
  bVar42 = false;
  bVar17 = false;
  bVar15 = false;
  pbVar55 = local_5b0 + 1;
  bVar56 = *local_5b0;
  if (bVar56 == 0x6c) {
    bVar56 = local_5b0[1];
    if (bVar56 == 0x6c) {
      uVar33 = 3;
      bVar56 = local_5b0[2];
      local_5b0 = local_5b0 + 2;
    }
    else {
      uVar33 = 1;
      local_5b0 = pbVar55;
    }
  }
  else {
    if (bVar56 < 0x6d) {
      if (bVar56 == 0x61) {
        bVar56 = local_5b0[1];
        if (((bVar56 & 0xf7) == 0x53 || bVar56 == 0x73) && (((uint)param_1->_flags2 >> 4 & 1) == 0))
        {
          uVar33 = 0x100;
          local_5b0 = pbVar55;
          goto LAB_001511a8;
        }
      }
      else if (bVar56 < 0x62) {
        if (bVar56 == 0x4c) goto LAB_0015152c;
      }
      else {
        if (bVar56 == 0x68) {
          bVar56 = local_5b0[1];
          if (bVar56 == 0x68) {
            bVar8 = true;
            uVar33 = 0;
            bVar56 = local_5b0[2];
            local_5b0 = local_5b0 + 2;
          }
          else {
            bVar42 = true;
            uVar33 = 0;
            local_5b0 = pbVar55;
          }
          goto LAB_001511a8;
        }
        if (bVar56 == 0x6a) goto LAB_00151474;
      }
      goto LAB_00151198;
    }
    if (bVar56 == 0x71) {
LAB_0015152c:
      uVar33 = 3;
      bVar56 = local_5b0[1];
      local_5b0 = pbVar55;
    }
    else if (bVar56 < 0x72) {
      if (bVar56 != 0x6d) goto LAB_00151198;
      bVar56 = local_5b0[1];
      if (bVar56 == 0x6c) {
        bVar56 = local_5b0[2];
        uVar33 = 0x2001;
        local_5b0 = local_5b0 + 2;
      }
      else {
        uVar33 = 0x2000;
        local_5b0 = pbVar55;
      }
    }
    else if ((bVar56 == 0x74) || (bVar56 == 0x7a)) {
LAB_00151474:
      uVar33 = 1;
      bVar56 = local_5b0[1];
      local_5b0 = pbVar55;
    }
    else {
LAB_00151198:
      bVar56 = *local_5b0;
    }
  }
LAB_001511a8:
  if (bVar56 == 0) {
    local_610 = 2;
    goto LAB_001513a8;
  }
  pbVar55 = local_5b0 + 1;
  bVar56 = *local_5b0;
  local_5b0 = pbVar55;
  if (local_610 == 0) {
    if (bVar56 == 0x5b) goto switchD_00151844_caseD_5b;
    if ((bVar56 & 0xdf) != 0x43 && bVar56 != 0x6e) goto LAB_00151544;
    pbVar55 = pbVar58;
    switch(bVar56) {
    case 0x25:
      if (uVar19 == 0xffffffff) {
        puVar39 = PTR_00246e40;
        goto LAB_00152564;
      }
      goto switchD_00151844_caseD_25;
    default:
      local_610 = 2;
      goto LAB_001513a8;
    case 0x41:
    case 0x45:
    case 0x46:
    case 0x47:
    case 0x61:
    case 0x65:
    case 0x66:
    case 0x67:
      goto switchD_001517fc_caseD_41;
    case 0x43:
      goto switchD_001517fc_caseD_43;
    case 0x53:
      goto LAB_00152360;
    case 0x58:
    case 0x78:
      goto switchD_001517fc_caseD_58;
    case 99:
      goto switchD_001517fc_caseD_63;
    case 100:
      goto switchD_001517fc_caseD_64;
    case 0x69:
      goto switchD_001517fc_caseD_69;
    case 0x6e:
      goto switchD_001517fc_caseD_6e;
    case 0x6f:
      uVar22 = 8;
      break;
    case 0x70:
      goto switchD_001517fc_caseD_70;
    case 0x73:
      goto switchD_001517fc_caseD_73;
    case 0x75:
      uVar22 = 10;
    }
    goto LAB_0015208c;
  }
LAB_00151544:
  puVar39 = PTR_00246e40;
  uVar23 = *(undefined4 *)(puVar39 + lVar6);
  *(undefined4 *)(puVar39 + lVar6) = 0;
  do {
    while ((int)uVar52 == -1) {
      iVar26 = *(int *)(puVar39 + lVar6);
joined_r0x0015169c:
      if (iVar26 == 4) {
        local_610 = 1;
        if (local_5b8 == 0) {
          local_5b8 = -1;
        }
        goto LAB_001513a8;
      }
      uVar52 = 0xffffffff;
      if ((*(ushort *)(plVar40[0xd] + -2) >> 0xd & 1) == 0) goto LAB_001515c4;
    }
    pbVar55 = (byte *)param_1->_IO_read_ptr;
    if (pbVar55 < param_1->_IO_read_end) {
      param_1->_IO_read_ptr = (char *)(pbVar55 + 1);
      uVar52 = (ulong)*pbVar55;
    }
    else {
      uVar19 = __uflow(param_1);
      uVar52 = (ulong)uVar19;
      if (uVar19 == 0xffffffff) {
        local_5b4 = *(int *)(puVar39 + lVar6);
        iVar26 = local_5b4;
        goto joined_r0x0015169c;
      }
    }
    pbVar58 = pbVar58 + 1;
  } while ((*(ushort *)(plVar40[0xd] + (-(uVar52 >> 0x1f) & 0xfffffffe00000000 | uVar52 << 1)) >>
            0xd & 1) != 0);
LAB_001515c4:
  uVar19 = (uint)uVar52;
  *(undefined4 *)(puVar39 + lVar6) = uVar23;
  if (uVar19 == 0xffffffff) {
    pbVar55 = pbVar58;
    switch(bVar56) {
    case 0x25:
LAB_00152564:
      *(int *)(puVar39 + lVar6) = local_5b4;
LAB_00152570:
      local_610 = 1;
      if (local_5b8 == 0) {
        local_5b8 = -1;
      }
      break;
    default:
      local_610 = 2;
      break;
    case 0x41:
    case 0x45:
    case 0x46:
    case 0x47:
    case 0x61:
    case 0x65:
    case 0x66:
    case 0x67:
LAB_00152538:
      *(int *)(puVar39 + lVar6) = local_5b4;
LAB_00152544:
      local_610 = 1;
      if (local_5b8 == 0) {
        local_5b8 = -1;
      }
      break;
    case 0x43:
      goto switchD_001517fc_caseD_43;
    case 0x53:
      if (!bVar5) goto LAB_00152364;
LAB_0015250c:
      *(int *)(puVar39 + lVar6) = local_5b4;
LAB_00152518:
      local_610 = 1;
      if (local_5b8 == 0) {
        local_5b8 = -1;
      }
      break;
    case 0x58:
    case 100:
    case 0x69:
    case 0x6f:
    case 0x75:
    case 0x78:
      goto LAB_00151908;
    case 0x5b:
      goto switchD_00151844_caseD_5b;
    case 99:
      goto switchD_001517fc_caseD_63;
    case 0x6e:
      goto switchD_001517fc_caseD_6e;
    case 0x70:
      goto switchD_001517fc_caseD_70;
    case 0x73:
      goto switchD_001517fc_caseD_73;
    }
    goto LAB_001513a8;
  }
  _IO_sputbackc(param_1,uVar19 & 0xff);
  pbVar58 = pbVar58 + -1;
  pbVar55 = pbVar58;
  switch(bVar56) {
  case 0x25:
switchD_00151844_caseD_25:
    pbVar55 = (byte *)param_1->_IO_read_ptr;
    if (pbVar55 < param_1->_IO_read_end) {
      param_1->_IO_read_ptr = (char *)(pbVar55 + 1);
      uVar52 = (ulong)*pbVar55;
    }
    else {
      uVar19 = __uflow(param_1);
      uVar52 = (ulong)uVar19;
      if (uVar19 == 0xffffffff) goto LAB_00152570;
    }
    pbVar58 = pbVar58 + 1;
    if ((uint)uVar52 == 0x25) goto LAB_00150fd0;
    local_610 = 2;
    _IO_sputbackc(param_1,(uint)uVar52 & 0xff);
    goto LAB_001513a8;
  default:
    local_610 = 2;
    goto LAB_001513a8;
  case 0x41:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x61:
  case 0x65:
  case 0x66:
  case 0x67:
switchD_001517fc_caseD_41:
    if (uVar19 == 0xffffffff) {
      puVar39 = PTR_00246e40;
      goto LAB_00152538;
    }
    pbVar55 = (byte *)param_1->_IO_read_ptr;
    if (pbVar55 < param_1->_IO_read_end) {
      param_1->_IO_read_ptr = (char *)(pbVar55 + 1);
      uVar52 = (ulong)*pbVar55;
      if (0 < (int)uVar20) {
LAB_00153e44:
        uVar20 = uVar20 - 1;
      }
      uVar19 = (uint)uVar52;
      if ((uVar19 - 0x2b & 0xfffffffd) != 0) goto LAB_00152d2c;
      if (uVar20 == 0) {
        local_610 = 2;
        goto LAB_001513a8;
      }
LAB_00151e28:
      bVar15 = uVar19 == 0x2d;
      pbVar55 = (byte *)param_1->_IO_read_ptr;
      if (pbVar55 < param_1->_IO_read_end) {
        param_1->_IO_read_ptr = (char *)(pbVar55 + 1);
        uVar52 = (ulong)*pbVar55;
      }
      else {
        uVar19 = __uflow(param_1);
        uVar52 = (ulong)uVar19;
        if (uVar19 == 0xffffffff) {
          local_610 = 2;
          goto LAB_001513a8;
        }
      }
      pbVar55 = pbVar58 + 2;
      uVar20 = uVar20 - (0 < (int)uVar20);
    }
    else {
      uVar19 = __uflow(param_1);
      uVar52 = (ulong)uVar19;
      if (uVar19 == 0xffffffff) goto LAB_00152544;
      if (0 < (int)uVar20) goto LAB_00153e44;
      if ((uVar19 - 0x2b & 0xfffffffd) == 0) goto LAB_00151e28;
LAB_00152d2c:
      pbVar55 = pbVar58 + 1;
      bVar15 = false;
    }
    uVar28 = uVar52 & 0xff;
    iVar26 = *(int *)(plVar40[0xe] + uVar28 * 4);
    if (iVar26 == 0x6e) {
      if (local_418 == local_420) {
        FUN_00150d78(&local_420,uVar28);
      }
      else {
        *local_420 = (byte)uVar52;
        local_420 = local_420 + 1;
      }
      if (uVar20 == 0) {
        local_610 = 2;
        goto LAB_001513a8;
      }
      pbVar58 = (byte *)param_1->_IO_read_ptr;
      if (pbVar58 < param_1->_IO_read_end) {
        param_1->_IO_read_ptr = (char *)(pbVar58 + 1);
        uVar52 = (ulong)*pbVar58;
      }
      else {
        uVar19 = __uflow(param_1);
        uVar52 = (ulong)uVar19;
        if (uVar19 == 0xffffffff) {
          local_610 = 2;
          goto LAB_001513a8;
        }
      }
      if (*(int *)(plVar40[0xe] + (uVar52 & 0xff) * 4) != 0x61) {
        local_610 = 2;
        goto LAB_001513a8;
      }
      if (local_420 == local_418) {
        FUN_00150d78(&local_420);
      }
      else {
        *local_420 = (byte)uVar52;
        local_420 = local_420 + 1;
      }
      if (uVar20 == 0 < (int)uVar20) {
        local_610 = 2;
        goto LAB_001513a8;
      }
      pbVar58 = (byte *)param_1->_IO_read_ptr;
      if (pbVar58 < param_1->_IO_read_end) {
        param_1->_IO_read_ptr = (char *)(pbVar58 + 1);
        uVar52 = (ulong)*pbVar58;
      }
      else {
        uVar19 = __uflow(param_1);
        uVar52 = (ulong)uVar19;
        if (uVar19 == 0xffffffff) {
          local_610 = 2;
          goto LAB_001513a8;
        }
      }
      pbVar58 = pbVar55 + 2;
      uVar28 = uVar52 & 0xff;
      if (*(int *)(plVar40[0xe] + uVar28 * 4) != 0x6e) {
        local_610 = 2;
        goto LAB_001513a8;
      }
LAB_00153a50:
      if (local_420 == local_418) {
        FUN_00150d78(&local_420);
      }
      else {
        *local_420 = (byte)uVar28;
        local_420 = local_420 + 1;
      }
    }
    else {
      if (iVar26 != 0x69) {
        if ((int)uVar52 != 0x30 || uVar20 == 0) {
          bVar17 = false;
          uVar19 = 0x65;
          goto LAB_00153740;
        }
        if (local_418 == local_420) {
          FUN_00150d78(&local_420,0x30);
        }
        else {
          *local_420 = 0x30;
          local_420 = local_420 + 1;
        }
        pbVar58 = (byte *)param_1->_IO_read_ptr;
        if (pbVar58 < param_1->_IO_read_end) {
          param_1->_IO_read_ptr = (char *)(pbVar58 + 1);
          uVar52 = (ulong)*pbVar58;
LAB_00153700:
          pbVar55 = pbVar55 + 1;
        }
        else {
          uVar19 = __uflow(param_1);
          uVar52 = (ulong)uVar19;
          if (uVar19 != 0xffffffff) goto LAB_00153700;
          puVar39 = PTR_00246e40;
          local_5b4 = *(int *)(puVar39 + lVar6);
        }
        uVar20 = uVar20 - (0 < (int)uVar20);
        if (uVar20 == 0) {
          bVar17 = true;
          uVar19 = 0x65;
          goto LAB_00153740;
        }
        uVar19 = 0x65;
        bVar17 = true;
        if (*(int *)(plVar40[0xe] + (ulong)((uint)uVar52 & 0xff) * 4) != 0x78) goto LAB_00153740;
        if (local_418 == local_420) {
          FUN_00150d78(&local_420);
        }
        else {
          *local_420 = (byte)uVar52;
          local_420 = local_420 + 1;
        }
        bVar16 = true;
        bVar7 = false;
        if ((uint)uVar52 == 0xffffffff) {
          puVar39 = PTR_00246e40;
          *(int *)(puVar39 + lVar6) = local_5b4;
        }
        else {
          pbVar58 = (byte *)param_1->_IO_read_ptr;
          if (pbVar58 < param_1->_IO_read_end) {
            param_1->_IO_read_ptr = (char *)(pbVar58 + 1);
            uVar52 = (ulong)*pbVar58;
          }
          else {
            uVar19 = __uflow(param_1);
            uVar52 = (ulong)uVar19;
            if (uVar19 == 0xffffffff) {
              puVar39 = PTR_00246e40;
              local_5b4 = *(int *)(puVar39 + lVar6);
              goto LAB_00155354;
            }
          }
          pbVar55 = pbVar55 + 1;
        }
LAB_00155354:
        if ((int)uVar20 < 1) {
          bVar17 = false;
          uVar19 = 0x70;
        }
        else {
          uVar20 = uVar20 - 1;
          bVar17 = false;
          uVar19 = 0x70;
        }
LAB_00153740:
        bVar42 = false;
        puVar39 = PTR_00246e40;
        bVar8 = false;
        do {
          if (local_420 == (byte *)0x0) {
            puVar39 = PTR_00246e40;
            local_5b8 = -1;
            local_610 = 0;
            *(undefined4 *)(puVar39 + lVar6) = 0xc;
            goto LAB_001513a8;
          }
          uVar22 = (uint)uVar52;
          local_5f0 = (byte)uVar19;
          if (uVar22 - 0x30 < 10) {
            if (local_418 != local_420) {
LAB_001537a0:
              bVar17 = true;
              *local_420 = (byte)uVar52;
              local_420 = local_420 + 1;
              goto LAB_001537b0;
            }
            FUN_00150d78(&local_420);
            if (uVar20 == 0) goto LAB_00154054;
            bVar17 = true;
          }
          else {
            if (bVar8) {
              if ((local_420[-1] == uVar19) && ((uVar22 - 0x2b & 0xfffffffd) == 0)) {
                if (local_418 == local_420) {
                  FUN_00150d78(&local_420);
                }
                else {
                  *local_420 = (byte)uVar52;
                  local_420 = local_420 + 1;
                }
              }
              else {
LAB_00153804:
                bVar56 = *__s_00;
                uVar21 = uVar20;
                if ((int)uVar20 < 1) {
                  uVar21 = 0x7fffffff;
                }
                pbVar58 = pbVar36;
                if (bVar42) {
                  if (bVar56 != 0) goto LAB_0015381c;
                }
                else {
                  pbVar32 = __s_00;
                  if (uVar22 == bVar56) {
                    pbVar46 = __s_00 + 1;
                    if (__s_00[1] != 0) {
                      do {
                        pbVar47 = (byte *)param_1->_IO_read_ptr;
                        if (pbVar47 < param_1->_IO_read_end) {
                          param_1->_IO_read_ptr = (char *)(pbVar47 + 1);
                          uVar22 = (uint)*pbVar47;
                        }
                        else {
                          uVar22 = __uflow(param_1);
                          if (uVar22 == 0xffffffff) {
                            uVar52 = 0xffffffff;
                            local_5b4 = *(int *)(puVar39 + lVar6);
                            goto LAB_001538f8;
                          }
                        }
                        pbVar55 = pbVar55 + 1;
                        uVar21 = uVar21 - 1;
                        if (*pbVar46 != uVar22) {
                          uVar52 = (ulong)uVar22;
                          goto LAB_001538f8;
                        }
                        pbVar46 = pbVar46 + 1;
                        if (*pbVar46 == 0) {
                          uVar52 = (ulong)uVar22;
                          bVar56 = *__s_00;
                          goto joined_r0x00153908;
                        }
                      } while (uVar21 != 0);
                      uVar52 = (ulong)uVar22;
                      goto LAB_001547cc;
                    }
                  }
                  else {
                    pbVar46 = __s_00;
LAB_001538f8:
                    if (*pbVar46 != 0) {
LAB_001547cc:
                      if (bVar7) {
                        lVar37 = (long)pbVar46 - (long)__s_00;
                        if (0 < lVar37) {
                          if (*__s_00 == *pbVar36) {
                            do {
                              pbVar58 = pbVar58 + 1;
                              lVar31 = (long)pbVar58 - (long)pbVar36;
                              if (lVar37 <= lVar31) goto LAB_00155280;
                            } while (*pbVar58 == __s_00[lVar31]);
                          }
                          goto LAB_00153820;
                        }
                        lVar31 = 0;
LAB_00155280:
                        if (lVar31 != lVar37) goto LAB_0015381c;
                        if ((uint)uVar52 != (uint)*pbVar58) goto LAB_00153820;
                        pbVar32 = pbVar58 + 1;
                        pbVar58 = pbVar58 + 1;
                        if (*pbVar32 != 0) {
                          if (uVar21 == 0) goto LAB_00156798;
                          while( true ) {
                            pbVar32 = (byte *)param_1->_IO_read_ptr;
                            if (pbVar32 < param_1->_IO_read_end) {
                              param_1->_IO_read_ptr = (char *)(pbVar32 + 1);
                              uVar22 = (uint)*pbVar32;
                            }
                            else {
                              uVar22 = __uflow(param_1);
                              if (uVar22 == 0xffffffff) {
                                uVar52 = 0xffffffff;
                                local_5b4 = *(int *)(puVar39 + lVar6);
                                goto LAB_00153820;
                              }
                            }
                            pbVar55 = pbVar55 + 1;
                            uVar21 = uVar21 - 1;
                            if (*pbVar58 != uVar22) {
                              uVar52 = (ulong)uVar22;
                              goto LAB_00153820;
                            }
                            pbVar58 = pbVar58 + 1;
                            if (*pbVar58 == 0) break;
                            if (uVar21 == 0) {
                              uVar52 = (ulong)uVar22;
                              goto LAB_00156798;
                            }
                          }
                          uVar52 = (ulong)uVar22;
                        }
LAB_00153828:
                        bVar56 = *pbVar36;
                        if (bVar56 != 0) {
                          pbVar58 = pbVar36;
                          do {
                            if (local_420 == local_418) {
                              FUN_00150d78(&local_420);
                            }
                            else {
                              *local_420 = bVar56;
                              local_420 = local_420 + 1;
                            }
                            pbVar58 = pbVar58 + 1;
                            bVar56 = *pbVar58;
                          } while (bVar56 != 0);
                        }
                        if (0 < (int)uVar20) {
                          uVar20 = uVar21;
                        }
                        goto LAB_001537b0;
                      }
LAB_0015381c:
                      if (pbVar58 != (byte *)0x0) {
LAB_00153820:
                        if (*pbVar58 == 0) goto LAB_00153828;
                      }
                      if ((int)uVar52 != -1) {
LAB_00156798:
                        pbVar55 = pbVar55 + -1;
                        _IO_sputbackc(param_1,(uint)uVar52 & 0xff);
                      }
                      goto LAB_00154054;
                    }
                    bVar56 = *__s_00;
                  }
joined_r0x00153908:
                  while (bVar56 != 0) {
                    if (local_420 == local_418) {
                      FUN_00150d78(&local_420);
                    }
                    else {
                      *local_420 = bVar56;
                      local_420 = local_420 + 1;
                    }
                    bVar56 = pbVar32[1];
                    pbVar32 = pbVar32 + 1;
                  }
                }
                if (0 < (int)uVar20) {
                  uVar20 = uVar21;
                }
                bVar42 = true;
              }
            }
            else if ((!bVar16) ||
                    ((*(ushort *)(plVar40[0xd] + (long)(int)uVar22 * 2) >> 0xc & 1) == 0)) {
              if ((!bVar17) || (uVar19 != (*(uint *)(plVar40[0xe] + (uVar52 & 0xff) * 4) & 0xff)))
              goto LAB_00153804;
              bVar42 = true;
              bVar8 = bVar42;
              if (local_418 == local_420) {
                FUN_00150d78(&local_420,uVar19);
              }
              else {
                *local_420 = local_5f0;
                local_420 = local_420 + 1;
              }
            }
            else {
              if (local_418 != local_420) goto LAB_001537a0;
              bVar17 = true;
              FUN_00150d78(&local_420);
            }
LAB_001537b0:
            if (uVar20 == 0) goto LAB_00154054;
            if ((int)uVar52 == -1) {
              puVar39 = PTR_00246e40;
              *(int *)(puVar39 + lVar6) = local_5b4;
              goto LAB_00154054;
            }
          }
          pbVar58 = (byte *)param_1->_IO_read_ptr;
          if (pbVar58 < param_1->_IO_read_end) {
            param_1->_IO_read_ptr = (char *)(pbVar58 + 1);
            uVar52 = (ulong)*pbVar58;
          }
          else {
            uVar22 = __uflow(param_1);
            uVar52 = (ulong)uVar22;
            if (uVar22 == 0xffffffff) goto code_r0x00154028;
          }
          pbVar55 = pbVar55 + 1;
          uVar20 = uVar20 - (0 < (int)uVar20);
        } while( true );
      }
      if (local_418 == local_420) {
        FUN_00150d78(&local_420,uVar28);
      }
      else {
        *local_420 = (byte)uVar52;
        local_420 = local_420 + 1;
      }
      if (uVar20 == 0) {
        local_610 = 2;
        goto LAB_001513a8;
      }
      pbVar58 = (byte *)param_1->_IO_read_ptr;
      if (pbVar58 < param_1->_IO_read_end) {
        param_1->_IO_read_ptr = (char *)(pbVar58 + 1);
        uVar52 = (ulong)*pbVar58;
      }
      else {
        uVar19 = __uflow(param_1);
        uVar52 = (ulong)uVar19;
        if (uVar19 == 0xffffffff) {
          local_610 = 2;
          goto LAB_001513a8;
        }
      }
      if (*(int *)(plVar40[0xe] + (uVar52 & 0xff) * 4) != 0x6e) {
        local_610 = 2;
        goto LAB_001513a8;
      }
      iVar26 = uVar20 - (0 < (int)uVar20);
      if (local_420 == local_418) {
        FUN_00150d78(&local_420);
      }
      else {
        *local_420 = (byte)uVar52;
        local_420 = local_420 + 1;
      }
      if (iVar26 == 0) {
        local_610 = 2;
        goto LAB_001513a8;
      }
      pbVar58 = (byte *)param_1->_IO_read_ptr;
      if (pbVar58 < param_1->_IO_read_end) {
        param_1->_IO_read_ptr = (char *)(pbVar58 + 1);
        uVar52 = (ulong)*pbVar58;
      }
      else {
        uVar19 = __uflow(param_1);
        uVar52 = (ulong)uVar19;
        if (uVar19 == 0xffffffff) {
          local_610 = 2;
          goto LAB_001513a8;
        }
      }
      pbVar58 = pbVar55 + 2;
      if (*(int *)(plVar40[0xe] + (uVar52 & 0xff) * 4) != 0x66) {
        local_610 = 2;
        goto LAB_001513a8;
      }
      iVar26 = iVar26 - (uint)(0 < iVar26);
      if (local_420 == local_418) {
        FUN_00150d78(&local_420);
      }
      else {
        *local_420 = (byte)uVar52;
        local_420 = local_420 + 1;
      }
      if (iVar26 != 0) {
        pbVar32 = (byte *)param_1->_IO_read_ptr;
        if (pbVar32 < param_1->_IO_read_end) {
          param_1->_IO_read_ptr = (char *)(pbVar32 + 1);
          uVar52 = (ulong)*pbVar32;
        }
        else {
          uVar19 = __uflow(param_1);
          uVar52 = (ulong)uVar19;
          if (uVar19 == 0xffffffff) {
            puVar39 = PTR_00246e40;
            local_5b4 = *(int *)(puVar39 + lVar6);
            goto LAB_00151f98;
          }
        }
        if (*(int *)(plVar40[0xe] + (uVar52 & 0xff) * 4) != 0x69) {
          _IO_sputbackc(param_1,(uint)uVar52 & 0xff);
          goto LAB_00151f98;
        }
        iVar26 = iVar26 - (uint)(0 < iVar26);
        if (local_420 == local_418) {
          FUN_00150d78(&local_420);
        }
        else {
          *local_420 = (byte)uVar52;
          local_420 = local_420 + 1;
        }
        if (iVar26 != 0) {
          pbVar58 = (byte *)param_1->_IO_read_ptr;
          if (pbVar58 < param_1->_IO_read_end) {
            param_1->_IO_read_ptr = (char *)(pbVar58 + 1);
            uVar19 = (uint)*pbVar58;
          }
          else {
            uVar19 = __uflow(param_1);
            if (uVar19 == 0xffffffff) {
              local_610 = 2;
              goto LAB_001513a8;
            }
          }
          if (*(int *)(plVar40[0xe] + (ulong)(uVar19 & 0xff) * 4) == 0x6e) {
            uVar20 = iVar26 - (uint)(0 < iVar26);
            if (local_420 == local_418) {
              FUN_00150d78(&local_420);
            }
            else {
              *local_420 = (byte)uVar19;
              local_420 = local_420 + 1;
            }
            if (uVar20 != 0) {
              pbVar58 = (byte *)param_1->_IO_read_ptr;
              if (pbVar58 < param_1->_IO_read_end) {
                param_1->_IO_read_ptr = (char *)(pbVar58 + 1);
                uVar19 = (uint)*pbVar58;
              }
              else {
                uVar19 = __uflow(param_1);
                if (uVar19 == 0xffffffff) {
                  local_610 = 2;
                  goto LAB_001513a8;
                }
              }
              if (*(int *)(plVar40[0xe] + (ulong)(uVar19 & 0xff) * 4) == 0x69) {
                uVar22 = uVar20 - (0 < (int)uVar20);
                if (local_420 == local_418) {
                  FUN_00150d78(&local_420);
                }
                else {
                  *local_420 = (byte)uVar19;
                  local_420 = local_420 + 1;
                }
                if (uVar20 != 0 < (int)uVar20) {
                  pbVar58 = (byte *)param_1->_IO_read_ptr;
                  if (pbVar58 < param_1->_IO_read_end) {
                    param_1->_IO_read_ptr = (char *)(pbVar58 + 1);
                    uVar19 = (uint)*pbVar58;
                  }
                  else {
                    uVar19 = __uflow(param_1);
                    if (uVar19 == 0xffffffff) {
                      local_610 = 2;
                      goto LAB_001513a8;
                    }
                  }
                  if (*(int *)(plVar40[0xe] + (ulong)(uVar19 & 0xff) * 4) == 0x74) {
                    if (local_420 == local_418) {
                      FUN_00150d78(&local_420);
                    }
                    else {
                      *local_420 = (byte)uVar19;
                      local_420 = local_420 + 1;
                    }
                    if (uVar22 != 0 < (int)uVar22) {
                      pbVar58 = (byte *)param_1->_IO_read_ptr;
                      if (pbVar58 < param_1->_IO_read_end) {
                        param_1->_IO_read_ptr = (char *)(pbVar58 + 1);
                        uVar52 = (ulong)*pbVar58;
                      }
                      else {
                        uVar19 = __uflow(param_1);
                        uVar52 = (ulong)uVar19;
                        if (uVar19 == 0xffffffff) {
                          local_610 = 2;
                          goto LAB_001513a8;
                        }
                      }
                      pbVar58 = pbVar55 + 7;
                      uVar28 = (ulong)((uint)uVar52 & 0xff);
                      if (*(int *)(plVar40[0xe] + uVar28 * 4) == 0x79) goto LAB_00153a50;
                      local_610 = 2;
                      goto LAB_001513a8;
                    }
                    local_610 = 2;
                  }
                  else {
                    local_610 = 2;
                  }
                  goto LAB_001513a8;
                }
                local_610 = 2;
              }
              else {
                local_610 = 2;
              }
              goto LAB_001513a8;
            }
            local_610 = 2;
          }
          else {
            local_610 = 2;
          }
          goto LAB_001513a8;
        }
        local_610 = 2;
        goto LAB_001513a8;
      }
    }
    goto LAB_00151f98;
  case 0x43:
    goto switchD_001517fc_caseD_43;
  case 0x53:
    if (bVar5) {
      uVar22 = 8;
    }
    else {
LAB_00152364:
      uVar22 = uVar33 & 0x2100;
      iVar26 = (int)local_568;
      if ((uVar33 & 0x2100) == 0) {
        if (local_600 == 0) {
          if (((int)local_568 < 0) && (local_568._0_4_ = (int)local_568 + 8, (int)local_568 < 1)) {
            mVar35 = (mbstate_t)(local_578 + iVar26);
          }
          else {
            mVar35 = local_580;
            local_580 = (mbstate_t)((long)local_580 + 0xfU & 0xfffffffffffffff8);
          }
        }
        else {
          bVar14 = false;
          bVar5 = false;
          local_4e0 = *(undefined8 *)((long)param_3 + 0x10);
          local_4d8 = (int)*(undefined8 *)((long)param_3 + 0x18);
          mVar35 = *(mbstate_t *)param_3;
          iVar26 = local_4d8;
          while (local_600 = local_600 - 1, local_600 != 0) {
            if (iVar26 < 0) {
              iVar26 = iVar26 + 8;
              if (iVar26 < 1) {
                bVar5 = true;
              }
              else {
                bVar14 = true;
                mVar35 = (mbstate_t)((long)mVar35 + 0xfU & 0xfffffffffffffff8);
                bVar5 = true;
              }
            }
            else {
              bVar14 = true;
              mVar35 = (mbstate_t)((long)mVar35 + 0xfU & 0xfffffffffffffff8);
            }
          }
          if (bVar5) {
            local_4d8 = iVar26;
          }
          local_4f0 = *(mbstate_t *)param_3;
          if (bVar14) {
            local_4f0 = mVar35;
          }
          iVar26 = local_4d8;
          if (local_4d8 < 0) {
            iVar26 = local_4d8 + 8;
            if (iVar26 < 1) {
              mVar35 = (mbstate_t)(*(long *)((long)param_3 + 8) + (long)local_4d8);
              local_4d8 = iVar26;
              goto LAB_00153364;
            }
          }
          local_4d8 = iVar26;
          mVar35 = local_4f0;
          local_4f0 = (mbstate_t)((long)local_4f0 + 0xfU & 0xfffffffffffffff8);
        }
LAB_00153364:
        local_628 = *(wchar_t **)mVar35;
        if (local_628 != (wchar_t *)0x0) goto LAB_001523ec;
        local_610 = 2;
        goto LAB_001513a8;
      }
      if (local_600 == 0) {
        if (((int)local_568 < 0) && (local_568._0_4_ = (int)local_568 + 8, (int)local_568 < 1)) {
          mVar35 = (mbstate_t)(local_578 + iVar26);
        }
        else {
          mVar35 = local_580;
          local_580 = (mbstate_t)((long)local_580 + 0xfU & 0xfffffffffffffff8);
        }
      }
      else {
        bVar14 = false;
        bVar5 = false;
        local_4e0 = *(undefined8 *)((long)param_3 + 0x10);
        local_4d8 = (int)*(undefined8 *)((long)param_3 + 0x18);
        mVar35 = *(mbstate_t *)param_3;
        iVar26 = local_4d8;
        while (local_600 = local_600 - 1, local_600 != 0) {
          if (iVar26 < 0) {
            iVar26 = iVar26 + 8;
            if (iVar26 < 1) {
              bVar5 = true;
            }
            else {
              bVar14 = true;
              mVar35 = (mbstate_t)((long)mVar35 + 0xfU & 0xfffffffffffffff8);
              bVar5 = true;
            }
          }
          else {
            bVar14 = true;
            mVar35 = (mbstate_t)((long)mVar35 + 0xfU & 0xfffffffffffffff8);
          }
        }
        if (bVar5) {
          local_4d8 = iVar26;
        }
        local_4f0 = *(mbstate_t *)param_3;
        if (bVar14) {
          local_4f0 = mVar35;
        }
        iVar26 = local_4d8;
        if (local_4d8 < 0) {
          iVar26 = local_4d8 + 8;
          if (iVar26 < 1) {
            mVar35 = (mbstate_t)(*(long *)((long)param_3 + 8) + (long)local_4d8);
            local_4d8 = iVar26;
            goto LAB_00152390;
          }
        }
        local_4d8 = iVar26;
        mVar35 = local_4f0;
        local_4f0 = (mbstate_t)((long)local_4f0 + 0xfU & 0xfffffffffffffff8);
      }
LAB_00152390:
      local_5d8 = *(long **)mVar35;
      if (local_5d8 == (long *)0x0) {
        local_610 = 2;
        goto LAB_001513a8;
      }
      local_628 = malloc(400);
      *local_5d8 = (long)local_628;
      if (local_628 == (wchar_t *)0x0) {
        local_610 = 2;
        if ((uVar33 & 0x2000) != 0) {
          local_610 = 0;
        }
        if ((uVar33 & 0x2000) != 0) {
          local_5b8 = -1;
        }
        goto LAB_001513a8;
      }
      if (local_630 == (ulong *)0x0) {
LAB_00153bc8:
        puVar11 = puVar12 + -0x120;
        uVar52 = 1;
        *(undefined8 *)(puVar12 + -0x120) = 0;
        *(ulong **)(puVar12 + -0x118) = local_630;
        uVar28 = 0;
        local_630 = (ulong *)(puVar12 + -0x120);
      }
      else {
        uVar28 = *local_630;
        uVar52 = uVar28 + 1;
        puVar11 = puVar12;
        if (uVar28 == 0x20) goto LAB_00153bc8;
      }
      uVar22 = 0;
      *local_630 = uVar52;
      local_630[uVar28 + 2] = (ulong)local_5d8;
      local_620 = 100;
      puVar12 = puVar11;
LAB_001523ec:
      if (uVar19 == 0xffffffff) {
        puVar39 = PTR_00246e40;
        goto LAB_0015250c;
      }
    }
    plVar10 = local_5d8;
    pbVar55 = (byte *)param_1->_IO_read_ptr;
    if (pbVar55 < param_1->_IO_read_end) {
      param_1->_IO_read_ptr = (char *)(pbVar55 + 1);
      uVar52 = (ulong)*pbVar55;
    }
    else {
      uVar19 = __uflow(param_1);
      uVar52 = (ulong)uVar19;
      if (uVar19 == 0xffffffff) goto LAB_00152518;
    }
    pbVar58 = pbVar58 + 1;
    local_4f0.__count = 0;
    local_4f0.__value.__wch = 0;
    if ((*(ushort *)(plVar40[0xd] + (long)(int)uVar52 * 2) >> 0xd & 1) == 0) {
      do {
        local_540[0].__count._0_1_ = (char)uVar52;
        pwVar2 = local_628;
        if (uVar22 != 0) {
          pwVar2 = (wchar_t *)0x0;
        }
        while (sVar34 = mbrtoc32(pwVar2,(char *)local_540,1,&local_4f0),
              sVar34 == 0xfffffffffffffffe) {
          pbVar55 = (byte *)param_1->_IO_read_ptr;
          if (pbVar55 < param_1->_IO_read_end) {
            param_1->_IO_read_ptr = (char *)(pbVar55 + 1);
            pbVar58 = pbVar58 + 1;
            uVar52 = (ulong)*pbVar55;
            local_540[0].__count._0_1_ = *pbVar55;
          }
          else {
            uVar19 = __uflow(param_1);
            uVar52 = (ulong)uVar19;
            if (uVar19 == 0xffffffff) {
              puVar39 = PTR_00246e40;
              local_610 = 4;
              *(undefined4 *)(puVar39 + lVar6) = 0x54;
              goto LAB_001513a8;
            }
            pbVar58 = pbVar58 + 1;
            local_540[0].__count._0_1_ = (char)uVar19;
          }
        }
        if (sVar34 != 1) {
          puVar39 = PTR_00246e40;
          local_610 = 4;
          *(undefined4 *)(puVar39 + lVar6) = 0x54;
          goto LAB_001513a8;
        }
        local_628 = local_628 + 1;
        if ((uVar22 == 0) && ((uVar33 & 0x2100) != 0)) {
          lVar37 = local_620 * 4;
          if (local_628 == (wchar_t *)(*local_5d8 + lVar37)) {
            pvVar30 = realloc((void *)*local_5d8,local_620 << 3);
            if (pvVar30 == (void *)0x0) {
              local_620 = local_620 + 1;
              pvVar30 = realloc((void *)*local_5d8,lVar37 + 4);
              if (pvVar30 == (void *)0x0) {
                if (uVar33 >> 0xd == 0) {
                  local_610 = 2;
                  local_5d8 = (long *)0x0;
                  local_5b8 = local_5b8 + 1;
                  *(undefined4 *)(*plVar10 + lVar37 + -4) = 0;
                }
                else {
                  local_610 = 0;
                  local_5b8 = -1;
                }
                goto LAB_001513a8;
              }
              local_628 = (wchar_t *)((long)pvVar30 + lVar37);
              *local_5d8 = (long)pvVar30;
            }
            else {
              local_628 = (wchar_t *)((long)pvVar30 + lVar37);
              *local_5d8 = (long)pvVar30;
              local_620 = local_620 << 1;
            }
          }
        }
        if ((0 < (int)uVar20) && (uVar20 = uVar20 - 1, uVar20 == 0)) goto LAB_001529fc;
        pbVar55 = (byte *)param_1->_IO_read_ptr;
        if (pbVar55 < param_1->_IO_read_end) {
          param_1->_IO_read_ptr = (char *)(pbVar55 + 1);
          uVar52 = (ulong)*pbVar55;
        }
        else {
          uVar19 = __uflow(param_1);
          uVar52 = (ulong)uVar19;
          if (uVar19 == 0xffffffff) {
            puVar39 = PTR_00246e40;
            local_5b4 = *(int *)(puVar39 + lVar6);
            goto LAB_001529fc;
          }
        }
        pbVar58 = pbVar58 + 1;
      } while ((*(ushort *)(plVar40[0xd] + (long)(int)uVar52 * 2) >> 0xd & 1) == 0);
    }
    pbVar58 = pbVar58 + -1;
    _IO_sputbackc(param_1,(uint)uVar52 & 0xff);
LAB_001529fc:
    if (uVar22 == 0) {
      *local_628 = L'\0';
      if ((uVar33 & 0x2100) != 0) {
        sVar34 = (long)(local_628 + 1) - *local_5d8;
        if ((local_620 != (long)sVar34 >> 2) &&
           (pvVar30 = realloc((void *)*local_5d8,sVar34), pvVar30 != (void *)0x0)) {
          *local_5d8 = (long)pvVar30;
        }
      }
      local_5b8 = local_5b8 + 1;
      local_5d8 = (long *)0x0;
      local_628 = local_628 + 1;
    }
    goto LAB_00150fd0;
  case 0x58:
  case 0x78:
switchD_001517fc_caseD_58:
    uVar22 = 0x10;
    break;
  case 0x5b:
switchD_00151844_caseD_5b:
    local_610 = (uint)bVar5 << 3;
    iVar26 = (int)local_568;
    if ((uVar33 & 1) == 0) {
      if (!bVar5) {
        if ((uVar33 & 0x2100) != 0) {
          if (local_600 == 0) {
            if (((int)local_568 < 0) && (local_568._0_4_ = (int)local_568 + 8, (int)local_568 < 1))
            {
              mVar35 = (mbstate_t)(local_578 + iVar26);
            }
            else {
              mVar35 = local_580;
              local_580 = (mbstate_t)((long)local_580 + 0xfU & 0xfffffffffffffff8);
            }
          }
          else {
            bVar7 = false;
            bVar14 = false;
            local_4e0 = *(undefined8 *)((long)param_3 + 0x10);
            local_4d8 = (int)*(undefined8 *)((long)param_3 + 0x18);
            mVar35 = *(mbstate_t *)param_3;
            iVar26 = local_4d8;
            while (local_600 = local_600 - 1, local_600 != 0) {
              if (iVar26 < 0) {
                iVar26 = iVar26 + 8;
                if (iVar26 < 1) {
                  bVar14 = true;
                }
                else {
                  bVar7 = true;
                  mVar35 = (mbstate_t)((long)mVar35 + 0xfU & 0xfffffffffffffff8);
                  bVar14 = true;
                }
              }
              else {
                bVar7 = true;
                mVar35 = (mbstate_t)((long)mVar35 + 0xfU & 0xfffffffffffffff8);
              }
            }
            if (bVar14) {
              local_4d8 = iVar26;
            }
            local_4f0 = *(mbstate_t *)param_3;
            if (bVar7) {
              local_4f0 = mVar35;
            }
            iVar26 = local_4d8;
            if (local_4d8 < 0) {
              iVar26 = local_4d8 + 8;
              if (iVar26 < 1) {
                mVar35 = (mbstate_t)(*(long *)((long)param_3 + 8) + (long)local_4d8);
                local_4d8 = iVar26;
                goto LAB_00151200;
              }
            }
            local_4d8 = iVar26;
            mVar35 = local_4f0;
            local_4f0 = (mbstate_t)((long)local_4f0 + 0xfU & 0xfffffffffffffff8);
          }
LAB_00151200:
          local_5d8 = *(long **)mVar35;
          if (local_5d8 == (long *)0x0) {
            local_610 = 2;
          }
          else {
            local_638 = malloc(100);
            *local_5d8 = (long)local_638;
            if (local_638 != (undefined1 *)0x0) goto LAB_00151224;
            if ((uVar33 & 0x2000) != 0) {
              local_5b8 = -1;
            }
            local_610 = 0;
            if ((uVar33 & 0x2000) == 0) {
              local_610 = 2;
            }
          }
          goto LAB_001513a8;
        }
        if (local_600 == 0) {
          if (((int)local_568 < 0) && (local_568._0_4_ = (int)local_568 + 8, (int)local_568 < 1)) {
            mVar35 = (mbstate_t)(local_578 + iVar26);
          }
          else {
            mVar35 = local_580;
            local_580 = (mbstate_t)((long)local_580 + 0xfU & 0xfffffffffffffff8);
          }
        }
        else {
          bVar7 = false;
          bVar14 = false;
          local_4e0 = *(undefined8 *)((long)param_3 + 0x10);
          local_4d8 = (int)*(undefined8 *)((long)param_3 + 0x18);
          mVar35 = *(mbstate_t *)param_3;
          iVar26 = local_4d8;
          while (local_600 = local_600 - 1, local_600 != 0) {
            if (iVar26 < 0) {
              iVar26 = iVar26 + 8;
              if (iVar26 < 1) {
                bVar14 = true;
              }
              else {
                bVar7 = true;
                mVar35 = (mbstate_t)((long)mVar35 + 0xfU & 0xfffffffffffffff8);
                bVar14 = true;
              }
            }
            else {
              bVar7 = true;
              mVar35 = (mbstate_t)((long)mVar35 + 0xfU & 0xfffffffffffffff8);
            }
          }
          if (bVar14) {
            local_4d8 = iVar26;
          }
          local_4f0 = *(mbstate_t *)param_3;
          if (bVar7) {
            local_4f0 = mVar35;
          }
          iVar26 = local_4d8;
          if (local_4d8 < 0) {
            iVar26 = local_4d8 + 8;
            if (iVar26 < 1) {
              mVar35 = (mbstate_t)(*(long *)((long)param_3 + 8) + (long)local_4d8);
              local_4d8 = iVar26;
              goto LAB_001541d8;
            }
          }
          local_4d8 = iVar26;
          mVar35 = local_4f0;
          local_4f0 = (mbstate_t)((long)local_4f0 + 0xfU & 0xfffffffffffffff8);
        }
LAB_001541d8:
        local_638 = *(undefined1 **)mVar35;
        if (local_638 == (undefined1 *)0x0) {
          local_610 = 2;
          goto LAB_001513a8;
        }
      }
    }
    else if (!bVar5) {
      if ((uVar33 & 0x2100) == 0) {
        if (local_600 == 0) {
          if (((int)local_568 < 0) && (local_568._0_4_ = (int)local_568 + 8, (int)local_568 < 1)) {
            mVar35 = (mbstate_t)(local_578 + iVar26);
          }
          else {
            mVar35 = local_580;
            local_580 = (mbstate_t)((long)local_580 + 0xfU & 0xfffffffffffffff8);
          }
        }
        else {
          bVar7 = false;
          bVar14 = false;
          local_4e0 = *(undefined8 *)((long)param_3 + 0x10);
          local_4d8 = (int)*(undefined8 *)((long)param_3 + 0x18);
          mVar35 = *(mbstate_t *)param_3;
          iVar26 = local_4d8;
          while (local_600 = local_600 - 1, local_600 != 0) {
            if (iVar26 < 0) {
              iVar26 = iVar26 + 8;
              if (iVar26 < 1) {
                bVar14 = true;
              }
              else {
                bVar7 = true;
                mVar35 = (mbstate_t)((long)mVar35 + 0xfU & 0xfffffffffffffff8);
                bVar14 = true;
              }
            }
            else {
              bVar7 = true;
              mVar35 = (mbstate_t)((long)mVar35 + 0xfU & 0xfffffffffffffff8);
            }
          }
          if (bVar14) {
            local_4d8 = iVar26;
          }
          local_4f0 = *(mbstate_t *)param_3;
          if (bVar7) {
            local_4f0 = mVar35;
          }
          iVar26 = local_4d8;
          if (local_4d8 < 0) {
            iVar26 = local_4d8 + 8;
            if (iVar26 < 1) {
              mVar35 = (mbstate_t)(*(long *)((long)param_3 + 8) + (long)local_4d8);
              local_4d8 = iVar26;
              goto LAB_00154210;
            }
          }
          local_4d8 = iVar26;
          mVar35 = local_4f0;
          local_4f0 = (mbstate_t)((long)local_4f0 + 0xfU & 0xfffffffffffffff8);
        }
LAB_00154210:
        local_628 = *(wchar_t **)mVar35;
        if (local_628 == (wchar_t *)0x0) {
          local_610 = 2;
          goto LAB_001513a8;
        }
      }
      else {
        if (local_600 == 0) {
          if (((int)local_568 < 0) && (local_568._0_4_ = (int)local_568 + 8, (int)local_568 < 1)) {
            mVar35 = (mbstate_t)(local_578 + iVar26);
          }
          else {
            mVar35 = local_580;
            local_580 = (mbstate_t)((long)local_580 + 0xfU & 0xfffffffffffffff8);
          }
        }
        else {
          bVar7 = false;
          bVar14 = false;
          local_4e0 = *(undefined8 *)((long)param_3 + 0x10);
          local_4d8 = (int)*(undefined8 *)((long)param_3 + 0x18);
          mVar35 = *(mbstate_t *)param_3;
          iVar26 = local_4d8;
          while (local_600 = local_600 - 1, local_600 != 0) {
            if (iVar26 < 0) {
              iVar26 = iVar26 + 8;
              if (iVar26 < 1) {
                bVar14 = true;
              }
              else {
                bVar7 = true;
                mVar35 = (mbstate_t)((long)mVar35 + 0xfU & 0xfffffffffffffff8);
                bVar14 = true;
              }
            }
            else {
              bVar7 = true;
              mVar35 = (mbstate_t)((long)mVar35 + 0xfU & 0xfffffffffffffff8);
            }
          }
          if (bVar14) {
            local_4d8 = iVar26;
          }
          local_4f0 = *(mbstate_t *)param_3;
          if (bVar7) {
            local_4f0 = mVar35;
          }
          iVar26 = local_4d8;
          if (local_4d8 < 0) {
            iVar26 = local_4d8 + 8;
            if (iVar26 < 1) {
              mVar35 = (mbstate_t)(*(long *)((long)param_3 + 8) + (long)local_4d8);
              local_4d8 = iVar26;
              goto LAB_001518b8;
            }
          }
          local_4d8 = iVar26;
          mVar35 = local_4f0;
          local_4f0 = (mbstate_t)((long)local_4f0 + 0xfU & 0xfffffffffffffff8);
        }
LAB_001518b8:
        local_5d8 = *(long **)mVar35;
        if (local_5d8 == (long *)0x0) {
          local_610 = 2;
          goto LAB_001513a8;
        }
        local_628 = malloc(400);
        *local_5d8 = (long)local_628;
        if (local_628 == (wchar_t *)0x0) {
          if ((uVar33 & 0x2000) != 0) {
            local_5b8 = -1;
          }
          local_610 = 0;
          if ((uVar33 & 0x2000) == 0) {
            local_610 = 2;
          }
          goto LAB_001513a8;
        }
LAB_00151224:
        if (local_630 == (ulong *)0x0) {
LAB_00153fa0:
          puVar11 = puVar12 + -0x120;
          uVar52 = 1;
          *(undefined8 *)(puVar12 + -0x120) = 0;
          *(ulong **)(puVar12 + -0x118) = local_630;
          uVar28 = 0;
          local_630 = (ulong *)(puVar12 + -0x120);
        }
        else {
          uVar28 = *local_630;
          uVar52 = uVar28 + 1;
          puVar11 = puVar12;
          if (uVar28 == 0x20) goto LAB_00153fa0;
        }
        *local_630 = uVar52;
        local_630[uVar28 + 2] = (ulong)local_5d8;
        local_620 = 100;
        puVar12 = puVar11;
      }
    }
    plVar10 = local_5d8;
    bVar14 = *local_5b0 == 0x5e;
    if (bVar14) {
      local_5b0 = local_5b0 + 1;
    }
    if ((int)uVar20 < 0) {
      uVar20 = 0x7fffffff;
    }
    cVar18 = __libc_scratch_buffer_set_array_size(&local_410,0x100,1);
    if (cVar18 == '\0') {
      local_610 = 0;
      local_5b8 = -1;
      goto LAB_001513a8;
    }
    memset(local_410,0,0x100);
    bVar56 = *local_5b0;
    pbVar55 = local_5b0;
    if (bVar56 == 0x5d || bVar56 == 0x2d) {
      local_410[bVar56] = 1;
      pbVar55 = local_5b0 + 1;
    }
    while( true ) {
      local_5b0 = pbVar55 + 1;
      bVar56 = *pbVar55;
      if (bVar56 == 0) {
        local_610 = 2;
        goto LAB_001513a8;
      }
      if (bVar56 == 0x5d) break;
      if ((bVar56 == 0x2d) && (bVar3 = pbVar55[1], bVar3 != 0x5d && bVar3 != 0)) {
        bVar4 = pbVar55[-1];
        if (bVar3 < bVar4) goto LAB_001512e8;
        uVar52 = (ulong)bVar4;
        if (bVar4 < bVar3) {
          do {
            uVar22 = (int)uVar52 + 1U & 0xff;
            local_410[uVar52] = 1;
            pbVar55 = local_5b0;
            uVar52 = (ulong)uVar22;
          } while (uVar22 < *local_5b0);
        }
        else {
          pbVar55 = local_5b0;
        }
      }
      else {
LAB_001512e8:
        local_410[bVar56] = 1;
        pbVar55 = local_5b0;
      }
    }
    if ((uVar33 & 1) != 0) {
      if (uVar19 == 0xffffffff) {
        puVar39 = PTR_00246e40;
        *(int *)(puVar39 + lVar6) = local_5b4;
      }
      else {
        pbVar55 = (byte *)param_1->_IO_read_ptr;
        if (pbVar55 < param_1->_IO_read_end) {
          param_1->_IO_read_ptr = (char *)(pbVar55 + 1);
          uVar52 = (ulong)*pbVar55;
LAB_00152a98:
          uVar28 = 0;
          local_540[0].__count = 0;
          local_540[0].__value.__wch = 0;
          pbVar55 = pbVar58;
LAB_00152ab0:
          pbVar55 = pbVar55 + 1;
          if ((bool)local_410[(int)uVar52] != bVar14) {
LAB_00152ac0:
            if (!bVar5) {
              local_4f0.__count._0_1_ = (char)uVar52;
              sVar34 = mbrtoc32(local_628,(char *)&local_4f0,1,local_540);
              if (sVar34 == 0xfffffffffffffffe) {
                uVar28 = uVar28 + 1;
                if (0xf < uVar28) {
                    /* WARNING: Subroutine does not return */
                  __assert_fail("cnt < MB_LEN_MAX","vfscanf.c",0xa73,"_IO_vfscanf_internal");
                }
                goto LAB_00152acc;
              }
              local_628 = local_628 + 1;
              if ((uVar33 & 0x2100) == 0) {
                uVar28 = 0;
              }
              else {
                uVar28 = 0;
                lVar37 = local_620 * 4;
                if (local_628 == (wchar_t *)(*local_5d8 + lVar37)) {
                  pvVar30 = realloc((void *)*local_5d8,local_620 << 3);
                  if (pvVar30 != (void *)0x0) {
                    *local_5d8 = (long)pvVar30;
                    local_628 = (wchar_t *)((long)pvVar30 + lVar37);
                    local_620 = local_620 << 1;
                    goto LAB_00152ac4;
                  }
                  local_620 = local_620 + 1;
                  pvVar30 = realloc((void *)*local_5d8,lVar37 + 4);
                  if (pvVar30 == (void *)0x0) {
                    if (uVar33 >> 0xd == 0) {
                      local_5d8 = (long *)0x0;
                      local_5b8 = local_5b8 + 1;
                      *(undefined4 *)(*plVar10 + lVar37 + -4) = 0;
                      local_610 = 2;
                    }
                    else {
                      local_5b8 = -1;
                    }
                    goto LAB_001513a8;
                  }
                  *local_5d8 = (long)pvVar30;
                  local_628 = (wchar_t *)((long)pvVar30 + lVar37);
                }
              }
            }
LAB_00152ac4:
            uVar20 = uVar20 - 1;
            if (uVar20 == 0) goto LAB_00152b08;
LAB_00152acc:
            pbVar32 = (byte *)param_1->_IO_read_ptr;
            if (param_1->_IO_read_end <= pbVar32) goto LAB_0015364c;
            param_1->_IO_read_ptr = (char *)(pbVar32 + 1);
            pbVar55 = pbVar55 + 1;
            uVar52 = (ulong)*pbVar32;
            if ((bool)local_410[(int)(uint)*pbVar32] == bVar14) goto LAB_00152af8;
            goto LAB_00152ac0;
          }
LAB_00152af8:
          pbVar55 = pbVar55 + -1;
          _IO_sputbackc(param_1,(uint)uVar52 & 0xff);
          goto LAB_00152b08;
        }
        uVar19 = __uflow(param_1);
        uVar52 = (ulong)uVar19;
        if (uVar19 != 0xffffffff) goto LAB_00152a98;
      }
      local_610 = uVar33 & 1;
      if (local_5b8 == 0) {
        local_5b8 = -1;
      }
      else {
      }
      goto LAB_001513a8;
    }
    if (uVar19 == 0xffffffff) {
      puVar39 = PTR_00246e40;
      *(int *)(puVar39 + lVar6) = local_5b4;
LAB_001543a8:
      local_610 = 1;
      if (local_5b8 == 0) {
        local_5b8 = -1;
      }
      goto LAB_001513a8;
    }
    pbVar55 = (byte *)param_1->_IO_read_ptr;
    if (pbVar55 < param_1->_IO_read_end) {
      param_1->_IO_read_ptr = (char *)(pbVar55 + 1);
      uVar52 = (ulong)*pbVar55;
    }
    else {
      uVar19 = __uflow(param_1);
      uVar52 = (ulong)uVar19;
      if (uVar19 == 0xffffffff) goto LAB_001543a8;
    }
    pbVar55 = pbVar58 + 1;
    if ((bool)local_410[(int)uVar52] != bVar14) {
      pbVar32 = pbVar55 + (uVar20 - 1);
      sVar34 = local_620;
      do {
        local_620 = sVar34;
        if (!bVar5) {
          *local_638 = (char)uVar52;
          local_638 = local_638 + 1;
          if (((uVar33 & 0x2100) != 0) &&
             (pvVar30 = (void *)*local_5d8, local_638 == (undefined1 *)((long)pvVar30 + sVar34))) {
            local_620 = sVar34 << 1;
            while (pvVar30 = realloc(pvVar30,local_620), pvVar30 == (void *)0x0) {
              if (local_620 <= sVar34 + 1) {
                if (uVar33 >> 0xd == 0) {
                  local_610 = 2;
                  local_5d8 = (long *)0x0;
                  local_5b8 = local_5b8 + 1;
                  *(undefined1 *)(*plVar10 + sVar34 + -1) = 0;
                }
                else {
                  local_5b8 = -1;
                }
                goto LAB_001513a8;
              }
              pvVar30 = (void *)*local_5d8;
              local_620 = sVar34 + 1;
            }
            local_638 = (undefined1 *)((long)pvVar30 + sVar34);
            *local_5d8 = (long)pvVar30;
          }
        }
        if (pbVar32 == pbVar55) goto LAB_001534c8;
        pbVar46 = (byte *)param_1->_IO_read_ptr;
        if (pbVar46 < param_1->_IO_read_end) {
          param_1->_IO_read_ptr = (char *)(pbVar46 + 1);
          uVar52 = (ulong)*pbVar46;
        }
        else {
          uVar19 = __uflow(param_1);
          uVar52 = (ulong)uVar19;
          if (uVar19 == 0xffffffff) {
            puVar39 = PTR_00246e40;
            uVar52 = 0xffffffff;
            local_5b4 = *(int *)(puVar39 + lVar6);
            goto LAB_001534c8;
          }
        }
        pbVar55 = pbVar55 + 1;
        sVar34 = local_620;
      } while ((bool)local_410[(int)uVar52] != bVar14);
    }
    pbVar55 = pbVar55 + -1;
    _IO_sputbackc(param_1,(uint)uVar52 & 0xff);
LAB_001534c8:
    if (pbVar55 == pbVar58) {
      local_610 = 2;
      goto LAB_001513a8;
    }
    if (bVar5) goto LAB_00152b68;
    *local_638 = 0;
    if ((uVar33 & 0x2100) != 0) {
      sVar34 = (long)(local_638 + 1) - *local_5d8;
      if ((sVar34 != local_620) &&
         (pvVar30 = realloc((void *)*local_5d8,sVar34), pvVar30 != (void *)0x0)) {
        *local_5d8 = (long)pvVar30;
      }
    }
    local_5b8 = local_5b8 + 1;
    local_5d8 = (long *)0x0;
    pbVar58 = pbVar55;
    local_638 = local_638 + 1;
    pbVar55 = local_420;
    goto LAB_00150f68;
  case 99:
switchD_001517fc_caseD_63:
    pbVar58 = pbVar55 + 1;
    local_610 = uVar33 & 1;
    if ((uVar33 & 1) != 0) {
switchD_001517fc_caseD_43:
      local_610 = (uint)bVar5 << 3;
      if (uVar20 == 0xffffffff) {
        uVar20 = 1;
      }
      if (!bVar5) {
        iVar26 = (int)local_568;
        if ((uVar33 & 0x2100) == 0) {
          if (local_600 == 0) {
            if (((int)local_568 < 0) && (local_568._0_4_ = (int)local_568 + 8, (int)local_568 < 1))
            {
              mVar35 = (mbstate_t)(local_578 + iVar26);
            }
            else {
              mVar35 = local_580;
              local_580 = (mbstate_t)((long)local_580 + 0xfU & 0xfffffffffffffff8);
            }
          }
          else {
            bVar7 = false;
            bVar14 = false;
            local_4e0 = *(undefined8 *)((long)param_3 + 0x10);
            local_4d8 = (int)*(undefined8 *)((long)param_3 + 0x18);
            mVar35 = *(mbstate_t *)param_3;
            iVar26 = local_4d8;
            while (local_600 = local_600 - 1, local_600 != 0) {
              if (iVar26 < 0) {
                iVar26 = iVar26 + 8;
                if (iVar26 < 1) {
                  bVar14 = true;
                }
                else {
                  bVar7 = true;
                  mVar35 = (mbstate_t)((long)mVar35 + 0xfU & 0xfffffffffffffff8);
                  bVar14 = true;
                }
              }
              else {
                bVar7 = true;
                mVar35 = (mbstate_t)((long)mVar35 + 0xfU & 0xfffffffffffffff8);
              }
            }
            if (bVar14) {
              local_4d8 = iVar26;
            }
            local_4f0 = *(mbstate_t *)param_3;
            if (bVar7) {
              local_4f0 = mVar35;
            }
            iVar26 = local_4d8;
            if (local_4d8 < 0) {
              iVar26 = local_4d8 + 8;
              if (iVar26 < 1) {
                mVar35 = (mbstate_t)(*(long *)((long)param_3 + 8) + (long)local_4d8);
                local_4d8 = iVar26;
                goto LAB_0015339c;
              }
            }
            local_4d8 = iVar26;
            mVar35 = local_4f0;
            local_4f0 = (mbstate_t)((long)local_4f0 + 0xfU & 0xfffffffffffffff8);
          }
LAB_0015339c:
          local_628 = *(wchar_t **)mVar35;
          if (local_628 == (wchar_t *)0x0) {
            local_610 = 2;
            goto LAB_001513a8;
          }
        }
        else {
          if (local_600 == 0) {
            if (((int)local_568 < 0) && (local_568._0_4_ = (int)local_568 + 8, (int)local_568 < 1))
            {
              mVar35 = (mbstate_t)(local_578 + iVar26);
            }
            else {
              mVar35 = local_580;
              local_580 = (mbstate_t)((long)local_580 + 0xfU & 0xfffffffffffffff8);
            }
          }
          else {
            bVar7 = false;
            bVar14 = false;
            local_4e0 = *(undefined8 *)((long)param_3 + 0x10);
            local_4d8 = (int)*(undefined8 *)((long)param_3 + 0x18);
            mVar35 = *(mbstate_t *)param_3;
            iVar26 = local_4d8;
            while (local_600 = local_600 - 1, local_600 != 0) {
              if (iVar26 < 0) {
                iVar26 = iVar26 + 8;
                if (iVar26 < 1) {
                  bVar14 = true;
                }
                else {
                  bVar7 = true;
                  mVar35 = (mbstate_t)((long)mVar35 + 0xfU & 0xfffffffffffffff8);
                  bVar14 = true;
                }
              }
              else {
                bVar7 = true;
                mVar35 = (mbstate_t)((long)mVar35 + 0xfU & 0xfffffffffffffff8);
              }
            }
            if (bVar14) {
              local_4d8 = iVar26;
            }
            local_4f0 = *(mbstate_t *)param_3;
            if (bVar7) {
              local_4f0 = mVar35;
            }
            iVar26 = local_4d8;
            if (local_4d8 < 0) {
              iVar26 = local_4d8 + 8;
              if (iVar26 < 1) {
                mVar35 = (mbstate_t)(*(long *)((long)param_3 + 8) + (long)local_4d8);
                local_4d8 = iVar26;
                goto LAB_00151968;
              }
            }
            local_4d8 = iVar26;
            mVar35 = local_4f0;
            local_4f0 = (mbstate_t)((long)local_4f0 + 0xfU & 0xfffffffffffffff8);
          }
LAB_00151968:
          local_5d8 = *(long **)mVar35;
          if (local_5d8 == (long *)0x0) {
            local_610 = 2;
            goto LAB_001513a8;
          }
          uVar22 = uVar20;
          if (0x400 < (int)uVar20) {
            uVar22 = 0x400;
          }
          local_620 = (size_t)(int)uVar22;
          local_628 = malloc(local_620 << 2);
          *local_5d8 = (long)local_628;
          if (local_628 == (wchar_t *)0x0) {
            if ((uVar33 & 0x2000) != 0) {
              local_5b8 = -1;
            }
            local_610 = 0;
            if ((uVar33 & 0x2000) == 0) {
              local_610 = 2;
            }
            goto LAB_001513a8;
          }
          if (local_630 == (ulong *)0x0) {
LAB_00153ba8:
            puVar11 = puVar12 + -0x120;
            uVar52 = 1;
            *(undefined8 *)(puVar12 + -0x120) = 0;
            *(ulong **)(puVar12 + -0x118) = local_630;
            uVar28 = 0;
            local_630 = (ulong *)(puVar12 + -0x120);
          }
          else {
            uVar28 = *local_630;
            uVar52 = uVar28 + 1;
            puVar11 = puVar12;
            if (uVar28 == 0x20) goto LAB_00153ba8;
          }
          *local_630 = uVar52;
          local_630[uVar28 + 2] = (ulong)local_5d8;
          puVar12 = puVar11;
        }
      }
      if (uVar19 == 0xffffffff) {
        puVar39 = PTR_00246e40;
        *(int *)(puVar39 + lVar6) = local_5b4;
      }
      else {
        pbVar58 = (byte *)param_1->_IO_read_ptr;
        if (pbVar58 < param_1->_IO_read_end) {
          param_1->_IO_read_ptr = (char *)(pbVar58 + 1);
          uVar52 = (ulong)*pbVar58;
LAB_001519ec:
          lVar37 = (long)(int)uVar20;
          local_4f0.__count = 0;
          local_4f0.__value.__wch = 0;
          pbVar58 = pbVar55;
          do {
            pbVar58 = pbVar58 + 1;
            local_540[0].__count._0_1_ = (char)uVar52;
            if ((!bVar5) && ((uVar33 & 0x2100) != 0)) {
              lVar31 = local_620 * 4;
              if (local_628 == (wchar_t *)(*local_5d8 + lVar31)) {
                sVar34 = (long)(int)((uVar20 - 1) + ((int)lVar37 - uVar20));
                if ((long)local_620 <= lVar37) {
                  sVar34 = local_620;
                }
                pvVar30 = realloc((void *)*local_5d8,(local_620 + sVar34) * 4);
                if (pvVar30 == (void *)0x0) {
                  local_620 = local_620 + 1;
                  pvVar30 = realloc((void *)*local_5d8,lVar31 + 4);
                  if (pvVar30 == (void *)0x0) {
                    local_5b8 = -1;
                    goto LAB_001513a8;
                  }
                  *local_5d8 = (long)pvVar30;
                  local_628 = (wchar_t *)((long)pvVar30 + lVar31);
                }
                else {
                  local_628 = (wchar_t *)((long)pvVar30 + lVar31);
                  *local_5d8 = (long)pvVar30;
                  local_620 = local_620 + sVar34;
                }
              }
            }
            pwVar2 = local_628;
            if (bVar5) {
              pwVar2 = (wchar_t *)0x0;
            }
            while (sVar34 = mbrtoc32(pwVar2,(char *)local_540,1,&local_4f0),
                  sVar34 == 0xfffffffffffffffe) {
              pbVar55 = (byte *)param_1->_IO_read_ptr;
              if (pbVar55 < param_1->_IO_read_end) {
                param_1->_IO_read_ptr = (char *)(pbVar55 + 1);
                pbVar58 = pbVar58 + 1;
                uVar52 = (ulong)*pbVar55;
                local_540[0].__count._0_1_ = *pbVar55;
              }
              else {
                uVar19 = __uflow(param_1);
                uVar52 = (ulong)uVar19;
                if (uVar19 == 0xffffffff) {
                  puVar39 = PTR_00246e40;
                  local_610 = 4;
                  *(undefined4 *)(puVar39 + lVar6) = 0x54;
                  goto LAB_001513a8;
                }
                pbVar58 = pbVar58 + 1;
                local_540[0].__count._0_1_ = (char)uVar19;
              }
            }
            if (sVar34 != 1) {
              puVar39 = PTR_00246e40;
              local_610 = 4;
              *(undefined4 *)(puVar39 + lVar6) = 0x54;
              goto LAB_001513a8;
            }
            local_628 = local_628 + 1;
            if ((int)(((int)lVar37 - uVar20) + (uVar20 - 1)) < 1) goto LAB_00154768;
            pbVar55 = (byte *)param_1->_IO_read_ptr;
            if (pbVar55 < param_1->_IO_read_end) {
              param_1->_IO_read_ptr = (char *)(pbVar55 + 1);
              uVar52 = (ulong)*pbVar55;
            }
            else {
              uVar19 = __uflow(param_1);
              uVar52 = (ulong)uVar19;
              if (uVar19 == 0xffffffff) goto code_r0x00154748;
            }
            lVar37 = lVar37 + -1;
          } while( true );
        }
        uVar19 = __uflow(param_1);
        uVar52 = (ulong)uVar19;
        if (uVar19 != 0xffffffff) goto LAB_001519ec;
      }
      local_610 = 1;
      if (local_5b8 == 0) {
        local_5b8 = -1;
      }
      goto LAB_001513a8;
    }
    if (uVar20 == 0xffffffff) {
      uVar20 = 1;
    }
    if (!bVar5) {
      iVar26 = (int)local_568;
      if ((uVar33 & 0x2100) == 0) {
        if (local_600 == 0) {
          if (((int)local_568 < 0) && (local_568._0_4_ = (int)local_568 + 8, (int)local_568 < 1)) {
            mVar35 = (mbstate_t)(local_578 + iVar26);
          }
          else {
            mVar35 = local_580;
            local_580 = (mbstate_t)((long)local_580 + 0xfU & 0xfffffffffffffff8);
          }
        }
        else {
          bVar7 = false;
          bVar14 = false;
          local_4e0 = *(undefined8 *)((long)param_3 + 0x10);
          local_4d8 = (int)*(undefined8 *)((long)param_3 + 0x18);
          mVar35 = *(mbstate_t *)param_3;
          iVar26 = local_4d8;
          while (local_600 = local_600 - 1, local_600 != 0) {
            if (iVar26 < 0) {
              iVar26 = iVar26 + 8;
              if (iVar26 < 1) {
                bVar14 = true;
              }
              else {
                bVar7 = true;
                mVar35 = (mbstate_t)((long)mVar35 + 0xfU & 0xfffffffffffffff8);
                bVar14 = true;
              }
            }
            else {
              bVar7 = true;
              mVar35 = (mbstate_t)((long)mVar35 + 0xfU & 0xfffffffffffffff8);
            }
          }
          if (bVar14) {
            local_4d8 = iVar26;
          }
          local_4f0 = *(mbstate_t *)param_3;
          if (bVar7) {
            local_4f0 = mVar35;
          }
          iVar26 = local_4d8;
          if (local_4d8 < 0) {
            iVar26 = local_4d8 + 8;
            if (iVar26 < 1) {
              mVar35 = (mbstate_t)(*(long *)((long)param_3 + 8) + (long)local_4d8);
              local_4d8 = iVar26;
              goto LAB_001542cc;
            }
          }
          local_4d8 = iVar26;
          mVar35 = local_4f0;
          local_4f0 = (mbstate_t)((long)local_4f0 + 0xfU & 0xfffffffffffffff8);
        }
LAB_001542cc:
        local_638 = *(undefined1 **)mVar35;
        if (local_638 == (undefined1 *)0x0) {
          local_610 = 2;
          goto LAB_001513a8;
        }
      }
      else {
        if (local_600 == 0) {
          if (((int)local_568 < 0) && (local_568._0_4_ = (int)local_568 + 8, (int)local_568 < 1)) {
            mVar35 = (mbstate_t)(local_578 + iVar26);
          }
          else {
            mVar35 = local_580;
            local_580 = (mbstate_t)((long)local_580 + 0xfU & 0xfffffffffffffff8);
          }
        }
        else {
          bVar7 = false;
          bVar14 = false;
          local_4e0 = *(undefined8 *)((long)param_3 + 0x10);
          local_4d8 = (int)*(undefined8 *)((long)param_3 + 0x18);
          mVar35 = *(mbstate_t *)param_3;
          iVar26 = local_4d8;
          while (local_600 = local_600 - 1, local_600 != 0) {
            if (iVar26 < 0) {
              iVar26 = iVar26 + 8;
              if (iVar26 < 1) {
                bVar14 = true;
              }
              else {
                bVar7 = true;
                mVar35 = (mbstate_t)((long)mVar35 + 0xfU & 0xfffffffffffffff8);
                bVar14 = true;
              }
            }
            else {
              bVar7 = true;
              mVar35 = (mbstate_t)((long)mVar35 + 0xfU & 0xfffffffffffffff8);
            }
          }
          if (bVar14) {
            local_4d8 = iVar26;
          }
          local_4f0 = *(mbstate_t *)param_3;
          if (bVar7) {
            local_4f0 = mVar35;
          }
          iVar26 = local_4d8;
          if (local_4d8 < 0) {
            iVar26 = local_4d8 + 8;
            if (iVar26 < 1) {
              mVar35 = (mbstate_t)(*(long *)((long)param_3 + 8) + (long)local_4d8);
              local_4d8 = iVar26;
              goto LAB_00151cec;
            }
          }
          local_4d8 = iVar26;
          mVar35 = local_4f0;
          local_4f0 = (mbstate_t)((long)local_4f0 + 0xfU & 0xfffffffffffffff8);
        }
LAB_00151cec:
        local_5d8 = *(long **)mVar35;
        if (local_5d8 == (long *)0x0) {
          local_610 = 2;
          goto LAB_001513a8;
        }
        uVar22 = uVar20;
        if (0x400 < (int)uVar20) {
          uVar22 = 0x400;
        }
        local_620 = (size_t)(int)uVar22;
        local_638 = malloc(local_620);
        *local_5d8 = (long)local_638;
        if (local_638 == (undefined1 *)0x0) {
          local_610 = 2;
          if ((uVar33 & 0x2000) != 0) {
            local_610 = 0;
          }
          if ((uVar33 & 0x2000) != 0) {
            local_5b8 = -1;
          }
          goto LAB_001513a8;
        }
        if (local_630 == (ulong *)0x0) {
LAB_00154cd4:
          puVar11 = puVar12 + -0x120;
          uVar52 = 1;
          *(undefined8 *)(puVar12 + -0x120) = 0;
          *(ulong **)(puVar12 + -0x118) = local_630;
          uVar28 = 0;
          local_630 = (ulong *)(puVar12 + -0x120);
        }
        else {
          uVar28 = *local_630;
          uVar52 = uVar28 + 1;
          puVar11 = puVar12;
          if (uVar28 == 0x20) goto LAB_00154cd4;
        }
        *local_630 = uVar52;
        local_630[uVar28 + 2] = (ulong)local_5d8;
        puVar12 = puVar11;
      }
    }
    if (uVar19 == 0xffffffff) {
      puVar39 = PTR_00246e40;
      *(int *)(puVar39 + lVar6) = local_5b4;
LAB_00153f04:
      local_610 = 1;
      if (local_5b8 == 0) {
        local_5b8 = -1;
      }
      goto LAB_001513a8;
    }
    pbVar32 = (byte *)param_1->_IO_read_ptr;
    if (pbVar32 < param_1->_IO_read_end) {
      param_1->_IO_read_ptr = (char *)(pbVar32 + 1);
      uVar52 = (ulong)*pbVar32;
    }
    else {
      uVar19 = __uflow(param_1);
      uVar52 = (ulong)uVar19;
      if (uVar19 == 0xffffffff) goto LAB_00153f04;
    }
    if (!bVar5) {
      lVar37 = (long)(int)uVar20;
      sVar34 = local_620;
      pbVar55 = pbVar58;
      do {
        local_620 = sVar34;
        if (((uVar33 & 0x2100) != 0) && (local_638 == (undefined1 *)(*local_5d8 + sVar34))) {
          local_620 = (long)(int)(uVar20 - 1);
          if ((long)sVar34 < (long)(pbVar58 + (lVar37 - (long)pbVar55))) {
            local_620 = sVar34;
          }
          local_620 = sVar34 + local_620;
          pvVar30 = realloc((void *)*local_5d8,local_620);
          if (pvVar30 == (void *)0x0) {
            local_620 = sVar34 + 1;
            pvVar30 = realloc((void *)*local_5d8,local_620);
            if (pvVar30 == (void *)0x0) {
              local_610 = 0;
              local_5b8 = -1;
              goto LAB_001513a8;
            }
            local_638 = (undefined1 *)((long)pvVar30 + sVar34);
            *local_5d8 = (long)pvVar30;
          }
          else {
            local_638 = (undefined1 *)((long)pvVar30 + sVar34);
            *local_5d8 = (long)pvVar30;
          }
        }
        *local_638 = (char)uVar52;
        uVar20 = uVar20 - 1;
        local_638 = local_638 + 1;
        if ((int)uVar20 < 1) goto LAB_00153d60;
        pbVar32 = (byte *)param_1->_IO_read_ptr;
        if (pbVar32 < param_1->_IO_read_end) {
          param_1->_IO_read_ptr = (char *)(pbVar32 + 1);
          uVar52 = (ulong)*pbVar32;
        }
        else {
          uVar19 = __uflow(param_1);
          uVar52 = (ulong)uVar19;
          if (uVar19 == 0xffffffff) goto code_r0x00153d48;
        }
        pbVar55 = pbVar55 + 1;
        sVar34 = local_620;
      } while( true );
    }
    if ((int)uVar20 < 2) {
      pbVar55 = local_420;
    }
    else {
      do {
        pbVar32 = (byte *)param_1->_IO_read_ptr;
        if (pbVar32 < param_1->_IO_read_end) {
          param_1->_IO_read_ptr = (char *)(pbVar32 + 1);
          uVar19 = (uint)*pbVar32;
        }
        else {
          uVar19 = __uflow(param_1);
          if (uVar19 == 0xffffffff) {
            puVar39 = PTR_00246e40;
            uVar52 = 0xffffffff;
            local_5b4 = *(int *)(puVar39 + lVar6);
            pbVar55 = local_420;
            goto LAB_00150f68;
          }
        }
        pbVar58 = pbVar58 + 1;
      } while (pbVar58 != pbVar55 + (ulong)(uVar20 - 2) + 2);
      uVar52 = (ulong)uVar19;
      pbVar55 = local_420;
    }
    goto LAB_00150f68;
  case 100:
switchD_001517fc_caseD_64:
    bVar15 = true;
    uVar22 = 10;
    break;
  case 0x69:
switchD_001517fc_caseD_69:
    bVar15 = true;
    uVar22 = 0;
    break;
  case 0x6e:
switchD_001517fc_caseD_6e:
    if (bVar5) goto LAB_00150fd0;
    iVar26 = (int)local_568;
    pbVar55 = local_420;
    if ((uVar33 & 1) == 0) {
      if (bVar42) {
        if (local_600 == 0) {
          if (((int)local_568 < 0) && (local_568._0_4_ = (int)local_568 + 8, (int)local_568 < 1)) {
            mVar35 = (mbstate_t)(local_578 + iVar26);
          }
          else {
            mVar35 = local_580;
            local_580 = (mbstate_t)((long)local_580 + 0xfU & 0xfffffffffffffff8);
          }
        }
        else {
          bVar14 = false;
          bVar5 = false;
          local_4e0 = *(undefined8 *)((long)param_3 + 0x10);
          local_4d8 = (int)*(undefined8 *)((long)param_3 + 0x18);
          mVar35 = *(mbstate_t *)param_3;
          iVar26 = local_4d8;
          while (local_600 = local_600 - 1, local_600 != 0) {
            if (iVar26 < 0) {
              iVar26 = iVar26 + 8;
              if (iVar26 < 1) {
                bVar5 = true;
              }
              else {
                bVar14 = true;
                mVar35 = (mbstate_t)((long)mVar35 + 0xfU & 0xfffffffffffffff8);
                bVar5 = true;
              }
            }
            else {
              bVar14 = true;
              mVar35 = (mbstate_t)((long)mVar35 + 0xfU & 0xfffffffffffffff8);
            }
          }
          if (bVar5) {
            local_4d8 = iVar26;
          }
          local_4f0 = *(mbstate_t *)param_3;
          if (bVar14) {
            local_4f0 = mVar35;
          }
          iVar26 = local_4d8;
          if (local_4d8 < 0) {
            iVar26 = local_4d8 + 8;
            if (iVar26 < 1) {
              mVar35 = (mbstate_t)(*(long *)((long)param_3 + 8) + (long)local_4d8);
              local_4d8 = iVar26;
              goto LAB_00153b58;
            }
          }
          local_4d8 = iVar26;
          mVar35 = local_4f0;
          local_4f0 = (mbstate_t)((long)local_4f0 + 0xfU & 0xfffffffffffffff8);
        }
LAB_00153b58:
        local_610 = 0;
        **(undefined2 **)mVar35 = (short)pbVar58;
      }
      else if (bVar8) {
        if (local_600 == 0) {
          if (((int)local_568 < 0) && (local_568._0_4_ = (int)local_568 + 8, (int)local_568 < 1)) {
            mVar35 = (mbstate_t)(local_578 + iVar26);
          }
          else {
            mVar35 = local_580;
            local_580 = (mbstate_t)((long)local_580 + 0xfU & 0xfffffffffffffff8);
          }
        }
        else {
          bVar14 = false;
          bVar5 = false;
          local_4e0 = *(undefined8 *)((long)param_3 + 0x10);
          local_4d8 = (int)*(undefined8 *)((long)param_3 + 0x18);
          mVar35 = *(mbstate_t *)param_3;
          iVar26 = local_4d8;
          while (local_600 = local_600 - 1, local_600 != 0) {
            if (iVar26 < 0) {
              iVar26 = iVar26 + 8;
              if (iVar26 < 1) {
                bVar5 = true;
              }
              else {
                bVar14 = true;
                mVar35 = (mbstate_t)((long)mVar35 + 0xfU & 0xfffffffffffffff8);
                bVar5 = true;
              }
            }
            else {
              bVar14 = true;
              mVar35 = (mbstate_t)((long)mVar35 + 0xfU & 0xfffffffffffffff8);
            }
          }
          if (bVar5) {
            local_4d8 = iVar26;
          }
          local_4f0 = *(mbstate_t *)param_3;
          if (bVar14) {
            local_4f0 = mVar35;
          }
          iVar26 = local_4d8;
          if (local_4d8 < 0) {
            iVar26 = local_4d8 + 8;
            if (iVar26 < 1) {
              mVar35 = (mbstate_t)(*(long *)((long)param_3 + 8) + (long)local_4d8);
              local_4d8 = iVar26;
              goto LAB_00154720;
            }
          }
          local_4d8 = iVar26;
          mVar35 = local_4f0;
          local_4f0 = (mbstate_t)((long)local_4f0 + 0xfU & 0xfffffffffffffff8);
        }
LAB_00154720:
        local_610 = 0;
        **(undefined1 **)mVar35 = (char)pbVar58;
      }
      else {
        if (local_600 == 0) {
          if (((int)local_568 < 0) && (local_568._0_4_ = (int)local_568 + 8, (int)local_568 < 1)) {
            mVar35 = (mbstate_t)(local_578 + iVar26);
          }
          else {
            mVar35 = local_580;
            local_580 = (mbstate_t)((long)local_580 + 0xfU & 0xfffffffffffffff8);
          }
        }
        else {
          bVar14 = false;
          bVar5 = false;
          local_4e0 = *(undefined8 *)((long)param_3 + 0x10);
          local_4d8 = (int)*(undefined8 *)((long)param_3 + 0x18);
          mVar35 = *(mbstate_t *)param_3;
          iVar26 = local_4d8;
          while (local_600 = local_600 - 1, local_600 != 0) {
            if (iVar26 < 0) {
              iVar26 = iVar26 + 8;
              if (iVar26 < 1) {
                bVar5 = true;
              }
              else {
                bVar14 = true;
                mVar35 = (mbstate_t)((long)mVar35 + 0xfU & 0xfffffffffffffff8);
                bVar5 = true;
              }
            }
            else {
              bVar14 = true;
              mVar35 = (mbstate_t)((long)mVar35 + 0xfU & 0xfffffffffffffff8);
            }
          }
          if (bVar5) {
            local_4d8 = iVar26;
          }
          local_4f0 = *(mbstate_t *)param_3;
          if (bVar14) {
            local_4f0 = mVar35;
          }
          iVar26 = local_4d8;
          if (local_4d8 < 0) {
            iVar26 = local_4d8 + 8;
            if (iVar26 < 1) {
              mVar35 = (mbstate_t)(*(long *)((long)param_3 + 8) + (long)local_4d8);
              local_4d8 = iVar26;
              goto LAB_001541a0;
            }
          }
          local_4d8 = iVar26;
          mVar35 = local_4f0;
          local_4f0 = (mbstate_t)((long)local_4f0 + 0xfU & 0xfffffffffffffff8);
        }
LAB_001541a0:
        **(undefined4 **)mVar35 = (int)pbVar58;
        local_610 = 0;
      }
    }
    else {
      if (local_600 == 0) {
        if (((int)local_568 < 0) && (local_568._0_4_ = (int)local_568 + 8, (int)local_568 < 1)) {
          mVar35 = (mbstate_t)(local_578 + iVar26);
        }
        else {
          mVar35 = local_580;
          local_580 = (mbstate_t)((long)local_580 + 0xfU & 0xfffffffffffffff8);
        }
      }
      else {
        bVar14 = false;
        bVar5 = false;
        local_4e0 = *(undefined8 *)((long)param_3 + 0x10);
        local_4d8 = (int)*(undefined8 *)((long)param_3 + 0x18);
        mVar35 = *(mbstate_t *)param_3;
        iVar26 = local_4d8;
        while (local_600 = local_600 - 1, local_600 != 0) {
          if (iVar26 < 0) {
            iVar26 = iVar26 + 8;
            if (iVar26 < 1) {
              bVar5 = true;
            }
            else {
              bVar14 = true;
              mVar35 = (mbstate_t)((long)mVar35 + 0xfU & 0xfffffffffffffff8);
              bVar5 = true;
            }
          }
          else {
            bVar14 = true;
            mVar35 = (mbstate_t)((long)mVar35 + 0xfU & 0xfffffffffffffff8);
          }
        }
        if (bVar5) {
          local_4d8 = iVar26;
        }
        local_4f0 = *(mbstate_t *)param_3;
        if (bVar14) {
          local_4f0 = mVar35;
        }
        iVar26 = local_4d8;
        if (local_4d8 < 0) {
          iVar26 = local_4d8 + 8;
          if (iVar26 < 1) {
            mVar35 = (mbstate_t)(*(long *)((long)param_3 + 8) + (long)local_4d8);
            local_4d8 = iVar26;
            goto LAB_00151c94;
          }
        }
        local_4d8 = iVar26;
        mVar35 = local_4f0;
        local_4f0 = (mbstate_t)((long)local_4f0 + 0xfU & 0xfffffffffffffff8);
      }
LAB_00151c94:
      **(long **)mVar35 = (long)pbVar58;
      local_610 = 0;
    }
    goto LAB_00150f68;
  case 0x6f:
    uVar22 = 8;
    goto LAB_00152094;
  case 0x70:
switchD_001517fc_caseD_70:
    bVar15 = false;
    uVar33 = uVar33 & 0xfffffff9 | 0x1001;
    bVar42 = false;
    bVar17 = true;
    uVar22 = 0x10;
    break;
  case 0x73:
switchD_001517fc_caseD_73:
    if ((uVar33 & 1) != 0) {
LAB_00152360:
      uVar22 = (uint)bVar5 << 3;
      if (!bVar5) goto LAB_00152364;
      goto LAB_001523ec;
    }
    if (!bVar5) {
      iVar26 = (int)local_568;
      if ((uVar33 & 0x2100) == 0) {
        if (local_600 == 0) {
          if (((int)local_568 < 0) && (local_568._0_4_ = (int)local_568 + 8, (int)local_568 < 1)) {
            mVar35 = (mbstate_t)(local_578 + iVar26);
          }
          else {
            mVar35 = local_580;
            local_580 = (mbstate_t)((long)local_580 + 0xfU & 0xfffffffffffffff8);
          }
        }
        else {
          bVar7 = false;
          bVar14 = false;
          local_4e0 = *(undefined8 *)((long)param_3 + 0x10);
          local_4d8 = (int)*(undefined8 *)((long)param_3 + 0x18);
          mVar35 = *(mbstate_t *)param_3;
          iVar26 = local_4d8;
          while (local_600 = local_600 - 1, local_600 != 0) {
            if (iVar26 < 0) {
              iVar26 = iVar26 + 8;
              if (iVar26 < 1) {
                bVar14 = true;
              }
              else {
                bVar7 = true;
                mVar35 = (mbstate_t)((long)mVar35 + 0xfU & 0xfffffffffffffff8);
                bVar14 = true;
              }
            }
            else {
              bVar7 = true;
              mVar35 = (mbstate_t)((long)mVar35 + 0xfU & 0xfffffffffffffff8);
            }
          }
          if (bVar14) {
            local_4d8 = iVar26;
          }
          local_4f0 = *(mbstate_t *)param_3;
          if (bVar7) {
            local_4f0 = mVar35;
          }
          iVar26 = local_4d8;
          if (local_4d8 < 0) {
            iVar26 = local_4d8 + 8;
            if (iVar26 < 1) {
              mVar35 = (mbstate_t)(*(long *)((long)param_3 + 8) + (long)local_4d8);
              local_4d8 = iVar26;
              goto LAB_00154248;
            }
          }
          local_4d8 = iVar26;
          mVar35 = local_4f0;
          local_4f0 = (mbstate_t)((long)local_4f0 + 0xfU & 0xfffffffffffffff8);
        }
LAB_00154248:
        local_638 = *(undefined1 **)mVar35;
        if (local_638 == (undefined1 *)0x0) {
          local_610 = 2;
          goto LAB_001513a8;
        }
      }
      else {
        if (local_600 == 0) {
          if (((int)local_568 < 0) && (local_568._0_4_ = (int)local_568 + 8, (int)local_568 < 1)) {
            mVar35 = (mbstate_t)(local_578 + iVar26);
          }
          else {
            mVar35 = local_580;
            local_580 = (mbstate_t)((long)local_580 + 0xfU & 0xfffffffffffffff8);
          }
        }
        else {
          bVar7 = false;
          bVar14 = false;
          local_4e0 = *(undefined8 *)((long)param_3 + 0x10);
          local_4d8 = (int)*(undefined8 *)((long)param_3 + 0x18);
          mVar35 = *(mbstate_t *)param_3;
          iVar26 = local_4d8;
          while (local_600 = local_600 - 1, local_600 != 0) {
            if (iVar26 < 0) {
              iVar26 = iVar26 + 8;
              if (iVar26 < 1) {
                bVar14 = true;
              }
              else {
                bVar7 = true;
                mVar35 = (mbstate_t)((long)mVar35 + 0xfU & 0xfffffffffffffff8);
                bVar14 = true;
              }
            }
            else {
              bVar7 = true;
              mVar35 = (mbstate_t)((long)mVar35 + 0xfU & 0xfffffffffffffff8);
            }
          }
          if (bVar14) {
            local_4d8 = iVar26;
          }
          local_4f0 = *(mbstate_t *)param_3;
          if (bVar7) {
            local_4f0 = mVar35;
          }
          iVar26 = local_4d8;
          if (local_4d8 < 0) {
            iVar26 = local_4d8 + 8;
            if (iVar26 < 1) {
              mVar35 = (mbstate_t)(*(long *)((long)param_3 + 8) + (long)local_4d8);
              local_4d8 = iVar26;
              goto LAB_00151ad8;
            }
          }
          local_4d8 = iVar26;
          mVar35 = local_4f0;
          local_4f0 = (mbstate_t)((long)local_4f0 + 0xfU & 0xfffffffffffffff8);
        }
LAB_00151ad8:
        local_5d8 = *(long **)mVar35;
        if (local_5d8 == (long *)0x0) {
          local_610 = 2;
          goto LAB_001513a8;
        }
        local_638 = malloc(100);
        *local_5d8 = (long)local_638;
        if (local_638 == (undefined1 *)0x0) {
          local_610 = 2;
          if ((uVar33 & 0x2000) != 0) {
            local_610 = 0;
          }
          if ((uVar33 & 0x2000) != 0) {
            local_5b8 = -1;
          }
          goto LAB_001513a8;
        }
        if (local_630 == (ulong *)0x0) {
LAB_00154880:
          puVar11 = puVar12 + -0x120;
          uVar52 = 1;
          *(undefined8 *)(puVar12 + -0x120) = 0;
          *(ulong **)(puVar12 + -0x118) = local_630;
          uVar28 = 0;
          local_630 = (ulong *)(puVar12 + -0x120);
        }
        else {
          uVar28 = *local_630;
          uVar52 = uVar28 + 1;
          puVar11 = puVar12;
          if (uVar28 == 0x20) goto LAB_00154880;
        }
        *local_630 = uVar52;
        local_630[uVar28 + 2] = (ulong)local_5d8;
        local_620 = 100;
        puVar12 = puVar11;
      }
    }
    plVar10 = local_5d8;
    if (uVar19 == 0xffffffff) {
      puVar39 = PTR_00246e40;
      *(int *)(puVar39 + lVar6) = local_5b4;
LAB_00154118:
      local_610 = 1;
      if (local_5b8 == 0) {
        local_5b8 = -1;
      }
      goto LAB_001513a8;
    }
    pbVar55 = (byte *)param_1->_IO_read_ptr;
    if (pbVar55 < param_1->_IO_read_end) {
      param_1->_IO_read_ptr = (char *)(pbVar55 + 1);
      uVar52 = (ulong)*pbVar55;
    }
    else {
      uVar19 = __uflow(param_1);
      uVar52 = (ulong)uVar19;
      if (uVar19 == 0xffffffff) goto LAB_00154118;
    }
    pbVar58 = pbVar58 + 1;
    if ((*(ushort *)(plVar40[0xd] + (long)(int)uVar52 * 2) >> 0xd & 1) == 0) {
      sVar34 = local_620;
      do {
        local_620 = sVar34;
        if (!bVar5) {
          *local_638 = (char)uVar52;
          local_638 = local_638 + 1;
          if (((uVar33 & 0x2100) != 0) && (local_638 == (undefined1 *)(*local_5d8 + sVar34))) {
            local_620 = sVar34 << 1;
            pvVar30 = realloc((void *)*local_5d8,local_620);
            if (pvVar30 == (void *)0x0) {
              local_620 = sVar34 + 1;
              pvVar30 = realloc((void *)*local_5d8,local_620);
              if (pvVar30 == (void *)0x0) {
                if (uVar33 >> 0xd == 0) {
                  local_610 = 2;
                  local_5d8 = (long *)0x0;
                  local_5b8 = local_5b8 + 1;
                  *(undefined1 *)(*plVar10 + sVar34 + -1) = 0;
                }
                else {
                  local_610 = 0;
                  local_5b8 = -1;
                }
                goto LAB_001513a8;
              }
              local_638 = (undefined1 *)((long)pvVar30 + sVar34);
              *local_5d8 = (long)pvVar30;
            }
            else {
              local_638 = (undefined1 *)((long)pvVar30 + sVar34);
              *local_5d8 = (long)pvVar30;
            }
          }
        }
        if ((0 < (int)uVar20) && (uVar20 = uVar20 - 1, uVar20 == 0)) goto LAB_00151c08;
        pbVar55 = (byte *)param_1->_IO_read_ptr;
        if (pbVar55 < param_1->_IO_read_end) {
          param_1->_IO_read_ptr = (char *)(pbVar55 + 1);
          uVar52 = (ulong)*pbVar55;
        }
        else {
          uVar19 = __uflow(param_1);
          uVar52 = (ulong)uVar19;
          if (uVar19 == 0xffffffff) {
            puVar39 = PTR_00246e40;
            local_5b4 = *(int *)(puVar39 + lVar6);
            goto LAB_00151c08;
          }
        }
        pbVar58 = pbVar58 + 1;
        sVar34 = local_620;
      } while ((*(ushort *)(plVar40[0xd] + (long)(int)uVar52 * 2) >> 0xd & 1) == 0);
    }
    pbVar58 = pbVar58 + -1;
    _IO_sputbackc(param_1,(uint)uVar52 & 0xff);
LAB_00151c08:
    local_610 = uVar33 & 1;
    if (bVar5) goto LAB_00152314;
    *local_638 = 0;
    if ((uVar33 & 0x2100) != 0) {
      sVar34 = (long)(local_638 + 1) - *local_5d8;
      if ((sVar34 != local_620) &&
         (pvVar30 = realloc((void *)*local_5d8,sVar34), pvVar30 != (void *)0x0)) {
        *local_5d8 = (long)pvVar30;
      }
    }
    local_610 = 0;
    local_5b8 = local_5b8 + 1;
    local_5d8 = (long *)0x0;
    local_638 = local_638 + 1;
    pbVar55 = local_420;
    goto LAB_00150f68;
  case 0x75:
    uVar22 = 10;
    goto LAB_00152094;
  }
LAB_0015208c:
  pbVar55 = pbVar58;
  if (uVar19 == 0xffffffff) {
    puVar39 = PTR_00246e40;
LAB_00151908:
    *(int *)(puVar39 + lVar6) = local_5b4;
LAB_00151914:
    local_610 = 1;
    if (local_5b8 == 0) {
      local_5b8 = -1;
    }
    goto LAB_001513a8;
  }
LAB_00152094:
  pbVar58 = (byte *)param_1->_IO_read_ptr;
  if (pbVar58 < param_1->_IO_read_end) {
    param_1->_IO_read_ptr = (char *)(pbVar58 + 1);
    uVar52 = (ulong)*pbVar58;
  }
  else {
    uVar19 = __uflow(param_1);
    uVar52 = (ulong)uVar19;
    if (uVar19 == 0xffffffff) goto LAB_00151914;
  }
  pbVar58 = pbVar55 + 1;
  bVar16 = true;
  if (((int)uVar52 - 0x2bU & 0xfffffffd) == 0) {
    if (local_418 == local_420) {
      FUN_00150d78(&local_420);
    }
    else {
      *local_420 = (byte)uVar52;
      local_420 = local_420 + 1;
    }
    uVar20 = uVar20 - (0 < (int)uVar20);
    bVar16 = uVar20 != 0;
    pbVar32 = (byte *)param_1->_IO_read_ptr;
    if (pbVar32 < param_1->_IO_read_end) {
      param_1->_IO_read_ptr = (char *)(pbVar32 + 1);
      uVar52 = (ulong)*pbVar32;
LAB_00152108:
      pbVar58 = pbVar55 + 2;
      goto LAB_0015210c;
    }
    uVar19 = __uflow(param_1);
    uVar52 = (ulong)uVar19;
    if (uVar19 != 0xffffffff) goto LAB_00152108;
    puVar39 = PTR_00246e40;
    local_5b4 = *(int *)(puVar39 + lVar6);
LAB_001527c0:
    if (uVar22 != 0) {
LAB_00152180:
      if (uVar22 != 10) goto LAB_00152190;
    }
    uVar22 = 10;
    if (!bVar14) {
LAB_00152190:
      puVar39 = PTR_00246e40;
LAB_001521a0:
      uVar19 = (uint)uVar52;
      if (uVar20 != 0 && uVar19 != 0xffffffff) {
        uVar21 = uVar20;
        if (uVar22 != 0x10) {
          if (uVar19 - 0x30 < 10) {
            if ((int)(uVar19 - 0x2f) <= (int)uVar22) goto LAB_001521d4;
          }
          else if ((uVar22 == 10) && (bVar7 != false)) {
            if ((int)uVar20 < 1) {
              uVar21 = 0x7fffffff;
            }
            pbVar55 = pbVar36;
            if (uVar19 == *pbVar36) {
              do {
                uVar19 = (uint)uVar52 & 0xff;
                if (local_418 == local_420) {
                  FUN_00150d78(&local_420,uVar19);
                  bVar56 = pbVar55[1];
                }
                else {
                  *local_420 = (byte)uVar52;
                  bVar56 = pbVar55[1];
                  local_420 = local_420 + 1;
                }
                if (bVar56 == 0) {
                  if (local_420 == (byte *)0x0) goto LAB_00152658;
                  goto LAB_001526b8;
                }
                pbVar55 = pbVar55 + 1;
                if (uVar21 == 0) {
                  if (local_420 != (byte *)0x0) goto LAB_001526ec;
                  goto LAB_00152658;
                }
                pbVar32 = (byte *)param_1->_IO_read_ptr;
                if (pbVar32 < param_1->_IO_read_end) {
                  param_1->_IO_read_ptr = (char *)(pbVar32 + 1);
                  uVar52 = (ulong)*pbVar32;
                }
                else {
                  uVar19 = __uflow(param_1);
                  uVar52 = (ulong)uVar19;
                  if (uVar19 == 0xffffffff) {
                    local_5b4 = *(int *)(puVar39 + lVar6);
                    break;
                  }
                }
                pbVar58 = pbVar58 + 1;
                uVar21 = uVar21 - 1;
              } while ((uint)*pbVar55 == (uint)uVar52);
            }
            if (local_420 != (byte *)0x0) {
              if (*pbVar55 == 0) {
                uVar19 = (uint)uVar52 & 0xff;
LAB_001526b8:
                bVar56 = (byte)uVar19;
                local_420 = local_420 + -1;
                if ((int)uVar20 < 1) {
                  uVar21 = uVar20;
                }
                if (local_420 == local_418) goto LAB_001526d4;
                goto LAB_001521e4;
              }
LAB_001526ec:
              if (pbVar36 < pbVar55) {
                local_420 = local_420 + -((long)pbVar55 - (long)pbVar36);
                if ((uint)uVar52 != 0xffffffff) {
                  pbVar58 = pbVar58 + -1;
                  _IO_sputbackc(param_1,(uint)uVar52 & 0xff);
                }
                pbVar32 = pbVar55 + -1;
                if (pbVar36 < pbVar32) {
                  pbVar46 = pbVar32;
                  do {
                    pbVar47 = pbVar46 + -1;
                    _IO_sputbackc(param_1,*pbVar46);
                    pbVar46 = pbVar47;
                  } while (pbVar36 != pbVar47);
                  pbVar58 = pbVar36 + (long)(pbVar58 + (-1 - (long)(pbVar55 + -2)));
                  pbVar32 = pbVar32 + (long)(pbVar36 + (-1 - (long)(pbVar55 + -2)));
                }
                uVar52 = (ulong)*pbVar32;
                goto LAB_00152248;
              }
              goto LAB_0015224c;
            }
LAB_00152658:
            puVar39 = PTR_00246e40;
            local_5b8 = -1;
            local_610 = 0;
            *(undefined4 *)(puVar39 + lVar6) = 0xc;
            goto LAB_001513a8;
          }
          goto LAB_00152248;
        }
        if ((*(ushort *)(plVar40[0xd] + (long)(int)uVar19 * 2) >> 0xc & 1) == 0) goto LAB_00152248;
LAB_001521d4:
        uVar19 = uVar19 & 0xff;
        bVar56 = (byte)uVar52;
        if (local_420 == local_418) {
LAB_001526d4:
          FUN_00150d78(&local_420,uVar19);
        }
        else {
LAB_001521e4:
          *local_420 = bVar56;
          local_420 = local_420 + 1;
        }
        uVar20 = uVar21 - (0 < (int)uVar21);
        if ((int)uVar52 == -1) goto LAB_0015259c;
        pbVar55 = (byte *)param_1->_IO_read_ptr;
        if (pbVar55 < param_1->_IO_read_end) {
          param_1->_IO_read_ptr = (char *)(pbVar55 + 1);
          uVar52 = (ulong)*pbVar55;
        }
        else {
          uVar19 = __uflow(param_1);
          uVar52 = (ulong)uVar19;
          if (uVar19 == 0xffffffff) {
            local_5b4 = *(int *)(puVar39 + lVar6);
            goto LAB_001521a0;
          }
        }
        pbVar58 = pbVar58 + 1;
        goto LAB_001521a0;
      }
      goto LAB_00152248;
    }
    local_660 = wctrans("to_inpunct");
    iVar26 = *(int *)(lVar41 + 0xd8);
    iVar1 = iVar26 + -1;
    if (local_660 != (wctrans_t)0x0) {
      local_5e0 = (mbstate_t *)(lVar41 + 0xe0);
      lVar37 = 0;
      do {
        mVar35 = *local_5e0;
        local_540[lVar37] = mVar35;
        wVar24 = towctrans((int)lVar37 + 0x30,local_660);
        local_598.__count = 0;
        local_598.__value.__wch = 0;
        sVar34 = c32rtomb((char *)local_590,wVar24,&local_598);
        iVar1 = iVar26;
        if (sVar34 == 0xffffffffffffffff) {
          local_660 = (wctrans_t)0x0;
          goto LAB_00152dc8;
        }
        iVar48 = 0;
        mVar50 = mVar35;
        if (0 < iVar26) {
          do {
            iVar48 = iVar48 + 1;
            pvVar30 = rawmemchr((void *)mVar50,0);
            mVar50 = (mbstate_t)((long)pvVar30 + 1);
          } while (iVar26 != iVar48);
        }
        __n = (long)mVar50 - (long)mVar35;
        local_5e0 = local_5e0 + 1;
        lVar31 = -(sVar34 + __n + 0x1f & 0xfffffffffffffff0);
        puVar13 = puVar12 + lVar31;
        pvVar30 = memcpy(puVar12 + lVar31,(void *)mVar35,__n);
        pvVar30 = memcpy((void *)((long)pvVar30 + __n),local_590,sVar34);
        *(undefined1 *)((long)pvVar30 + sVar34) = 0;
        (&local_4f0)[lVar37] = (mbstate_t)((long)puVar12 + lVar31);
        lVar37 = lVar37 + 1;
        puVar12 = puVar12 + lVar31;
      } while (lVar37 != 10);
      puVar12 = puVar13;
    }
LAB_00152dc8:
    puVar39 = PTR_00246e40;
    iVar26 = 0;
LAB_00152df0:
    if (uVar20 != 0 && (int)uVar52 != -1) {
      uVar19 = uVar20;
      if ((int)uVar20 < 1) {
        uVar19 = 0x7fffffff;
      }
      lVar37 = 0;
      local_5e0 = (mbstate_t *)(lVar41 + 0xe0);
      do {
        iVar48 = (int)lVar37;
        if (local_660 == (wctrans_t)0x0) {
          mVar35 = *local_5e0;
          local_540[lVar37] = mVar35;
        }
        else {
          mVar35 = (&local_4f0)[lVar37];
          local_540[lVar37] = mVar35;
        }
        iVar49 = 0;
        if (iVar26 != 0) {
          do {
            pvVar30 = rawmemchr((void *)mVar35,0);
            mVar35 = (mbstate_t)((long)pvVar30 + 1);
            local_540[lVar37] = mVar35;
            iVar49 = iVar49 + 1;
          } while (iVar26 != iVar49);
        }
        if ((uint)*(byte *)mVar35 == (uint)uVar52) {
          mVar50 = (mbstate_t)((long)mVar35 + 1);
          if (*(char *)((long)mVar35 + 1) != '\0') {
            uVar22 = uVar19;
            do {
              pbVar55 = (byte *)param_1->_IO_read_ptr;
              if (param_1->_IO_read_end <= pbVar55) {
                uVar21 = __uflow(param_1);
                if (uVar21 != 0xffffffff) goto LAB_00152eac;
                local_5b4 = *(int *)(puVar39 + lVar6);
                uVar25 = (uint)*(byte *)mVar50;
LAB_00152efc:
                uVar52 = (ulong)uVar21;
                if (uVar25 == 0) {
LAB_00153250:
                  uVar19 = uVar22;
                  goto LAB_0015325c;
                }
                if ((ulong)mVar50 <= (ulong)mVar35) goto LAB_00152f08;
                if (uVar21 == 0xffffffff) goto LAB_0015314c;
                goto LAB_00153230;
              }
              param_1->_IO_read_ptr = (char *)(pbVar55 + 1);
              uVar21 = (uint)*pbVar55;
LAB_00152eac:
              pbVar58 = pbVar58 + 1;
              uVar22 = uVar22 - 1;
              uVar25 = (uint)*(byte *)mVar50;
              if (uVar25 != uVar21) goto LAB_00152efc;
              mVar50 = (mbstate_t)((long)mVar50 + 1);
              if (*(char *)mVar50 == '\0') goto LAB_00153250;
            } while (uVar22 != 0);
            uVar52 = (ulong)uVar21;
            if ((ulong)mVar35 < (ulong)mVar50) {
LAB_00153230:
              pbVar58 = pbVar58 + -1;
              _IO_sputbackc(param_1,uVar21 & 0xff);
LAB_0015314c:
              mVar44 = (mbstate_t)((long)mVar50 + -1);
              if ((ulong)mVar35 < (ulong)mVar44) {
                mVar45 = mVar44;
                do {
                  mVar53 = (mbstate_t)((long)mVar45 + -1);
                  _IO_sputbackc(param_1,*(undefined1 *)mVar45);
                  mVar45 = mVar53;
                } while (mVar35 != mVar53);
                pbVar58 = pbVar58 + (((long)mVar35 + -1) - ((long)mVar50 + -2));
                mVar44 = (mbstate_t)((long)mVar44 + (((long)mVar35 + -1) - ((long)mVar50 + -2)));
              }
              uVar52 = (ulong)*(byte *)mVar44;
            }
            goto LAB_00152f08;
          }
LAB_0015325c:
          if ((int)uVar20 < 1) {
            uVar19 = uVar20;
          }
LAB_001531b8:
          uVar52 = (ulong)(iVar48 + 0x30U);
          uVar22 = iVar48 + 0x30U & 0xff;
          iVar1 = iVar26;
          goto LAB_001531d4;
        }
        if (*(byte *)mVar35 == 0) goto LAB_0015325c;
LAB_00152f08:
        local_5e0 = local_5e0 + 1;
        pvVar30 = rawmemchr((void *)mVar35,0);
        local_540[lVar37] = (mbstate_t)((long)pvVar30 + 1);
        lVar37 = lVar37 + 1;
      } while (lVar37 != 10);
      iVar49 = iVar26 + 1;
      if (iVar49 <= iVar1) {
        do {
          lVar37 = 0;
          do {
            mVar35 = local_540[lVar37];
            iVar48 = (int)lVar37;
            if ((uint)*(byte *)mVar35 == (uint)uVar52) {
              mVar50 = (mbstate_t)((long)mVar35 + 1);
              if (*(byte *)((long)mVar35 + 1) == 0) goto LAB_001531ac;
              uVar22 = uVar19;
              do {
                pbVar55 = (byte *)param_1->_IO_read_ptr;
                if (param_1->_IO_read_end <= pbVar55) {
                  uVar21 = __uflow(param_1);
                  if (uVar21 != 0xffffffff) goto LAB_00152f9c;
                  local_5b4 = *(int *)(puVar39 + lVar6);
                  uVar25 = (uint)*(byte *)mVar50;
LAB_00152fe8:
                  uVar52 = (ulong)uVar21;
                  if (uVar25 == 0) {
LAB_001531a0:
                    uVar19 = uVar22;
                    goto LAB_001531ac;
                  }
                  if ((ulong)mVar50 <= (ulong)mVar35) goto LAB_00152ff4;
                  if (uVar21 == 0xffffffff) goto LAB_001530dc;
                  goto LAB_00153130;
                }
                param_1->_IO_read_ptr = (char *)(pbVar55 + 1);
                uVar21 = (uint)*pbVar55;
LAB_00152f9c:
                pbVar58 = pbVar58 + 1;
                uVar22 = uVar22 - 1;
                uVar25 = (uint)*(byte *)mVar50;
                if (uVar25 != uVar21) goto LAB_00152fe8;
                mVar50 = (mbstate_t)((long)mVar50 + 1);
                if (*(byte *)mVar50 == 0) goto LAB_001531a0;
              } while (uVar22 != 0);
              uVar52 = (ulong)uVar21;
              if ((ulong)mVar35 < (ulong)mVar50) {
LAB_00153130:
                pbVar58 = pbVar58 + -1;
                _IO_sputbackc(param_1,uVar21 & 0xff);
LAB_001530dc:
                mVar44 = (mbstate_t)((long)mVar50 + -1);
                if ((ulong)mVar35 < (ulong)mVar44) {
                  mVar45 = mVar44;
                  do {
                    mVar53 = (mbstate_t)((long)mVar45 + -1);
                    _IO_sputbackc(param_1,*(byte *)mVar45);
                    mVar45 = mVar53;
                  } while (mVar35 != mVar53);
                  pbVar58 = pbVar58 + (-1 - (long)((long)mVar50 + -2)) + (long)mVar35;
                  mVar44 = (mbstate_t)
                           ((long)mVar44 + (long)((long)mVar35 + (-1 - ((long)mVar50 + -2))));
                }
                uVar52 = (ulong)*(byte *)mVar44;
              }
            }
            else if (*(byte *)mVar35 == 0) {
LAB_001531ac:
              iVar26 = iVar49;
              if ((int)uVar20 < 1) {
                uVar19 = uVar20;
              }
              goto LAB_001531b8;
            }
LAB_00152ff4:
            pvVar30 = rawmemchr((void *)mVar35,0);
            local_540[lVar37] = (mbstate_t)((long)pvVar30 + 1);
            lVar37 = lVar37 + 1;
          } while (lVar37 != 10);
          iVar49 = iVar49 + 1;
        } while (iVar49 <= iVar1);
      }
      if (!bVar7) goto LAB_0015223c;
      uVar19 = uVar20;
      if ((int)uVar20 < 1) {
        uVar19 = 0x7fffffff;
      }
      pbVar55 = pbVar36;
      if ((uint)uVar52 == (uint)*pbVar36) {
        do {
          uVar22 = (uint)uVar52 & 0xff;
          if (local_418 == local_420) {
            FUN_00150d78(&local_420,uVar22);
          }
          else {
            *local_420 = (byte)uVar52;
            local_420 = local_420 + 1;
          }
          pbVar55 = pbVar55 + 1;
          if (*pbVar55 == 0) {
            if (local_420 == (byte *)0x0) goto LAB_00153aa0;
            goto LAB_001532d8;
          }
          if (uVar19 == 0) {
            if (local_420 != (byte *)0x0) goto LAB_00154bec;
            goto LAB_00153aa0;
          }
          pbVar32 = (byte *)param_1->_IO_read_ptr;
          if (pbVar32 < param_1->_IO_read_end) {
            param_1->_IO_read_ptr = (char *)(pbVar32 + 1);
            uVar52 = (ulong)*pbVar32;
          }
          else {
            uVar22 = __uflow(param_1);
            uVar52 = (ulong)uVar22;
            if (uVar22 == 0xffffffff) {
              local_5b4 = *(int *)(puVar39 + lVar6);
              goto LAB_001532c0;
            }
          }
          pbVar58 = pbVar58 + 1;
          uVar19 = uVar19 - 1;
        } while ((uint)*pbVar55 == (uint)uVar52);
      }
LAB_001532c0:
      if (local_420 == (byte *)0x0) {
LAB_00153aa0:
        puVar39 = PTR_00246e40;
        local_5b8 = -1;
        local_610 = 0;
        *(undefined4 *)(puVar39 + lVar6) = 0xc;
        goto LAB_001513a8;
      }
      if (*pbVar55 != 0) {
LAB_00154bec:
        if (pbVar36 < pbVar55) {
          local_420 = local_420 + -((long)pbVar55 - (long)pbVar36);
          if ((uint)uVar52 != 0xffffffff) {
            pbVar58 = pbVar58 + -1;
            _IO_sputbackc(param_1,(uint)uVar52 & 0xff);
          }
          pbVar32 = pbVar55 + -1;
          if (pbVar36 < pbVar32) {
            pbVar46 = pbVar32;
            do {
              pbVar47 = pbVar46 + -1;
              _IO_sputbackc(param_1,*pbVar46);
              pbVar46 = pbVar47;
            } while (pbVar36 != pbVar47);
            pbVar58 = pbVar36 + (long)(pbVar58 + (-1 - (long)(pbVar55 + -2)));
            pbVar32 = pbVar32 + (long)(pbVar36 + (-1 - (long)(pbVar55 + -2)));
          }
          uVar52 = (ulong)*pbVar32;
        }
        goto LAB_0015223c;
      }
      uVar22 = (uint)uVar52 & 0xff;
LAB_001532d8:
      if ((int)uVar20 < 1) {
        uVar19 = uVar20;
      }
      local_420 = local_420 + -1;
LAB_001531d4:
      if (local_418 == local_420) {
        FUN_00150d78(&local_420,uVar22);
      }
      else {
        *local_420 = (byte)uVar22;
        local_420 = local_420 + 1;
      }
      uVar20 = uVar19 - (0 < (int)uVar19);
      if ((int)uVar52 == -1) {
        *(int *)(puVar39 + lVar6) = local_5b4;
      }
      else {
        pbVar55 = (byte *)param_1->_IO_read_ptr;
        if (pbVar55 < param_1->_IO_read_end) {
          param_1->_IO_read_ptr = (char *)(pbVar55 + 1);
          uVar52 = (ulong)*pbVar55;
        }
        else {
          uVar19 = __uflow(param_1);
          uVar52 = (ulong)uVar19;
          if (uVar19 == 0xffffffff) {
            local_5b4 = *(int *)(puVar39 + lVar6);
            goto LAB_00152df0;
          }
        }
        pbVar58 = pbVar58 + 1;
      }
      goto LAB_00152df0;
    }
LAB_0015223c:
    uVar22 = 10;
  }
  else {
LAB_0015210c:
    if ((int)uVar52 != 0x30 || !bVar16) goto LAB_001527c0;
    uVar20 = uVar20 - (0 < (int)uVar20);
    if (local_418 == local_420) {
      FUN_00150d78(&local_420,0x30);
    }
    else {
      *local_420 = 0x30;
      local_420 = local_420 + 1;
    }
    pbVar55 = (byte *)param_1->_IO_read_ptr;
    if (pbVar55 < param_1->_IO_read_end) {
      param_1->_IO_read_ptr = (char *)(pbVar55 + 1);
      uVar52 = (ulong)*pbVar55;
LAB_0015215c:
      pbVar58 = pbVar58 + 1;
    }
    else {
      uVar19 = __uflow(param_1);
      uVar52 = (ulong)uVar19;
      if (uVar19 != 0xffffffff) goto LAB_0015215c;
      puVar39 = PTR_00246e40;
      local_5b4 = *(int *)(puVar39 + lVar6);
    }
    if ((uVar20 == 0) || (*(int *)(plVar40[0xe] + (uVar52 & 0xff) * 4) != 0x78)) {
      if (uVar22 == 0) {
        uVar22 = 8;
        goto LAB_00152190;
      }
      goto LAB_00152180;
    }
    if ((uVar22 & 0xffffffef) != 0) goto LAB_00152180;
    uVar20 = uVar20 - (0 < (int)uVar20);
    if ((int)uVar52 != -1) {
      pbVar55 = (byte *)param_1->_IO_read_ptr;
      if (pbVar55 < param_1->_IO_read_end) {
        param_1->_IO_read_ptr = (char *)(pbVar55 + 1);
        uVar52 = (ulong)*pbVar55;
      }
      else {
        uVar19 = __uflow(param_1);
        uVar52 = (ulong)uVar19;
        if (uVar19 == 0xffffffff) {
          puVar39 = PTR_00246e40;
          local_5b4 = *(int *)(puVar39 + lVar6);
          goto LAB_00154168;
        }
      }
      pbVar58 = pbVar58 + 1;
      uVar22 = 0x10;
      goto LAB_00152190;
    }
    puVar39 = PTR_00246e40;
    *(int *)(puVar39 + lVar6) = local_5b4;
LAB_00154168:
    uVar22 = 0x10;
    uVar52 = 0xffffffff;
  }
LAB_00152248:
  if (local_420 == (byte *)0x0) {
    puVar39 = PTR_00246e40;
    local_5b8 = -1;
    local_610 = 0;
    *(undefined4 *)(puVar39 + lVar6) = 0xc;
    goto LAB_001513a8;
  }
LAB_0015224c:
  uVar19 = (uint)uVar52;
  if (local_420 == local_410) {
    if ((!bVar17) || (uVar19 != 0x28 || uVar20 < 5)) goto LAB_00152c4c;
    pbVar55 = (byte *)param_1->_IO_read_ptr;
    pbVar32 = (byte *)param_1->_IO_read_end;
    lVar37 = plVar40[0xe];
    if (pbVar55 < pbVar32) {
      param_1->_IO_read_ptr = (char *)(pbVar55 + 1);
      uVar52 = (ulong)*pbVar55;
      if (*(int *)(lVar37 + uVar52 * 4) == 0x6e) {
LAB_00152894:
        pbVar55 = (byte *)param_1->_IO_read_ptr;
        if (pbVar55 < pbVar32) {
          param_1->_IO_read_ptr = (char *)(pbVar55 + 1);
          uVar52 = (ulong)*pbVar55;
          if (*(int *)(lVar37 + uVar52 * 4) == 0x69) {
LAB_001528bc:
            pbVar55 = (byte *)param_1->_IO_read_ptr;
            if (pbVar55 < pbVar32) {
              param_1->_IO_read_ptr = (char *)(pbVar55 + 1);
              uVar52 = (ulong)*pbVar55;
              if (*(int *)(lVar37 + uVar52 * 4) == 0x6c) {
LAB_001528e4:
                pbVar55 = (byte *)param_1->_IO_read_ptr;
                if (pbVar55 < pbVar32) {
                  param_1->_IO_read_ptr = (char *)(pbVar55 + 1);
                  uVar52 = (ulong)*pbVar55;
                }
                else {
                  uVar19 = __uflow(param_1);
                  uVar52 = (ulong)uVar19;
                  if (uVar19 == 0xffffffff) goto LAB_001544d0;
                }
                pbVar58 = pbVar58 + 4;
                if ((int)uVar52 == 0x29) {
                  if (local_420 == local_418) {
                    FUN_00150d78(&local_420,0x30);
                  }
                  else {
                    *local_420 = 0x30;
                    local_420 = local_420 + 1;
                  }
                  goto LAB_0015227c;
                }
              }
            }
            else {
              uVar19 = __uflow(param_1);
              uVar52 = (ulong)uVar19;
              if (uVar19 == 0xffffffff) {
                puVar39 = PTR_00246e40;
                uVar23 = *(undefined4 *)(puVar39 + lVar6);
                if (*(int *)(lVar37 + 0x3fc) != 0x6c) goto LAB_001544d0;
                goto LAB_001546f4;
              }
              if (*(int *)(lVar37 + (uVar52 & 0xff) * 4) == 0x6c) {
                pbVar32 = (byte *)param_1->_IO_read_end;
                goto LAB_001528e4;
              }
            }
          }
        }
        else {
          uVar19 = __uflow(param_1);
          uVar52 = (ulong)uVar19;
          if (uVar19 == 0xffffffff) {
            if (*(int *)(lVar37 + 0x3fc) != 0x69) goto LAB_001544d0;
            puVar39 = PTR_00246e40;
            uVar23 = *(undefined4 *)(puVar39 + lVar6);
            if (*(int *)(plVar40[0xe] + 0x3fc) == 0x6c) {
LAB_001546f4:
              local_610 = 2;
              *(undefined4 *)(puVar39 + lVar6) = uVar23;
            }
            else {
              local_610 = 2;
            }
            goto LAB_001513a8;
          }
          if (*(int *)(lVar37 + (uVar52 & 0xff) * 4) == 0x69) {
            lVar37 = plVar40[0xe];
            pbVar32 = (byte *)param_1->_IO_read_end;
            goto LAB_001528bc;
          }
        }
      }
    }
    else {
      uVar19 = __uflow(param_1);
      uVar52 = (ulong)uVar19;
      if (uVar19 == 0xffffffff) {
        if (*(int *)(lVar37 + 0x3fc) == 0x6e) {
          local_610 = 2;
        }
        else {
LAB_001544d0:
          local_610 = 2;
        }
        goto LAB_001513a8;
      }
      if (*(int *)(lVar37 + (uVar52 & 0xff) * 4) == 0x6e) {
        lVar37 = plVar40[0xe];
        pbVar32 = (byte *)param_1->_IO_read_end;
        goto LAB_00152894;
      }
    }
    uVar19 = (uint)uVar52;
LAB_00152c5c:
    local_610 = 2;
    _IO_sputbackc(param_1,uVar19 & 0xff);
    goto LAB_001513a8;
  }
  if (((long)local_420 - (long)local_410 == 1) && ((*local_410 - 0x2b & 0xfd) == 0)) {
LAB_00152c4c:
    if (uVar19 != 0xffffffff) goto LAB_00152c5c;
    local_610 = 2;
    goto LAB_001513a8;
  }
  if (uVar19 != 0xffffffff) {
    pbVar58 = pbVar58 + -1;
    _IO_sputbackc(param_1,uVar19 & 0xff);
  }
LAB_0015227c:
  if (local_420 == local_418) {
    FUN_00150d78(&local_420,0);
  }
  else {
    *local_420 = 0;
    local_420 = local_420 + 1;
  }
  if (local_420 == (byte *)0x0) {
    puVar39 = PTR_00246e40;
    local_5b8 = -1;
    local_610 = 0;
    *(undefined4 *)(puVar39 + lVar6) = 0xc;
    goto LAB_001513a8;
  }
  if (bVar15) {
    uVar29 = __strtol_internal();
  }
  else {
    uVar29 = __strtoul_internal(local_410,&local_5a0,uVar22,(uint)bVar7 << 7);
  }
  if (local_5a0 == local_410) {
    local_610 = 2;
    goto LAB_001513a8;
  }
  if (bVar5) goto LAB_00150fd0;
  iVar26 = (int)local_568;
  if (bVar15) {
    if ((uVar33 & 1) != 0) {
      if (local_600 == 0) goto LAB_001522e8;
      bVar14 = false;
      bVar5 = false;
      local_4f0 = *(mbstate_t *)param_3;
      local_4e8 = *(long *)((long)param_3 + 8);
      local_4e0 = *(undefined8 *)((long)param_3 + 0x10);
      local_4d8 = (int)*(undefined8 *)((long)param_3 + 0x18);
      mVar35 = local_4f0;
      iVar26 = local_4d8;
      while (local_600 = local_600 - 1, local_600 != 0) {
        if (iVar26 < 0) {
          iVar26 = iVar26 + 8;
          if (iVar26 < 1) {
            bVar5 = true;
          }
          else {
            bVar14 = true;
            mVar35 = (mbstate_t)((long)mVar35 + 0xfU & 0xfffffffffffffff8);
            bVar5 = true;
          }
        }
        else {
          bVar14 = true;
          mVar35 = (mbstate_t)((long)mVar35 + 0xfU & 0xfffffffffffffff8);
        }
      }
LAB_00156750:
      if (bVar5) {
        local_4d8 = iVar26;
      }
      if (bVar14) {
        local_4f0 = mVar35;
      }
      iVar26 = local_4d8;
      if (local_4d8 < 0) {
        iVar26 = local_4d8 + 8;
        if (iVar26 < 1) {
          mVar35 = (mbstate_t)(local_4e8 + local_4d8);
          local_4d8 = iVar26;
          goto LAB_00152300;
        }
      }
      local_4d8 = iVar26;
      mVar35 = local_4f0;
      local_4f0 = (mbstate_t)((long)local_4f0 + 0xfU & 0xfffffffffffffff8);
      goto LAB_00152300;
    }
    if (bVar42) {
      if (local_600 != 0) {
        bVar14 = false;
        bVar5 = false;
        local_4f0 = *(mbstate_t *)param_3;
        local_4e8 = *(long *)((long)param_3 + 8);
        local_4e0 = *(undefined8 *)((long)param_3 + 0x10);
        local_4d8 = (int)*(undefined8 *)((long)param_3 + 0x18);
        mVar35 = local_4f0;
        iVar26 = local_4d8;
        while (local_600 = local_600 - 1, local_600 != 0) {
          if (iVar26 < 0) {
            iVar26 = iVar26 + 8;
            if (iVar26 < 1) {
              bVar5 = true;
            }
            else {
              bVar14 = true;
              mVar35 = (mbstate_t)((long)mVar35 + 0xfU & 0xfffffffffffffff8);
              bVar5 = true;
            }
          }
          else {
            bVar14 = true;
            mVar35 = (mbstate_t)((long)mVar35 + 0xfU & 0xfffffffffffffff8);
          }
        }
        goto LAB_001557c0;
      }
LAB_001535d0:
      if (((int)local_568 < 0) && (local_568._0_4_ = (int)local_568 + 8, (int)local_568 < 1)) {
        mVar35 = (mbstate_t)(local_578 + iVar26);
      }
      else {
        mVar35 = local_580;
        local_580 = (mbstate_t)((long)local_580 + 0xfU & 0xfffffffffffffff8);
      }
      goto LAB_001535e8;
    }
    if (bVar8) {
      if (local_600 == 0) goto LAB_00154594;
      bVar14 = false;
      bVar5 = false;
      local_4f0 = *(mbstate_t *)param_3;
      local_4e8 = *(long *)((long)param_3 + 8);
      local_4e0 = *(undefined8 *)((long)param_3 + 0x10);
      local_4d8 = (int)*(undefined8 *)((long)param_3 + 0x18);
      mVar35 = local_4f0;
      iVar26 = local_4d8;
      while (local_600 = local_600 - 1, local_600 != 0) {
        if (iVar26 < 0) {
          iVar26 = iVar26 + 8;
          if (iVar26 < 1) {
            bVar5 = true;
          }
          else {
            bVar14 = true;
            mVar35 = (mbstate_t)((long)mVar35 + 0xfU & 0xfffffffffffffff8);
            bVar5 = true;
          }
        }
        else {
          bVar14 = true;
          mVar35 = (mbstate_t)((long)mVar35 + 0xfU & 0xfffffffffffffff8);
        }
      }
LAB_00156e24:
      if (bVar5) {
        local_4d8 = iVar26;
      }
      if (bVar14) {
        local_4f0 = mVar35;
      }
      iVar26 = local_4d8;
      if (local_4d8 < 0) {
        iVar26 = local_4d8 + 8;
        if (iVar26 < 1) {
          mVar35 = (mbstate_t)(local_4e8 + local_4d8);
          local_4d8 = iVar26;
          goto LAB_001545ac;
        }
      }
      local_4d8 = iVar26;
      mVar35 = local_4f0;
      local_4f0 = (mbstate_t)((long)local_4f0 + 0xfU & 0xfffffffffffffff8);
      goto LAB_001545ac;
    }
    if (local_600 == 0) goto LAB_00153f7c;
    bVar14 = false;
    bVar5 = false;
    local_4f0 = *(mbstate_t *)param_3;
    local_4e8 = *(long *)((long)param_3 + 8);
    local_4e0 = *(undefined8 *)((long)param_3 + 0x10);
    local_4d8 = (int)*(undefined8 *)((long)param_3 + 0x18);
    mVar35 = local_4f0;
    iVar26 = local_4d8;
    while (local_600 = local_600 - 1, local_600 != 0) {
      if (iVar26 < 0) {
        iVar26 = iVar26 + 8;
        if (iVar26 < 1) {
          bVar5 = true;
        }
        else {
          bVar14 = true;
          mVar35 = (mbstate_t)((long)mVar35 + 0xfU & 0xfffffffffffffff8);
          bVar5 = true;
        }
      }
      else {
        bVar14 = true;
        mVar35 = (mbstate_t)((long)mVar35 + 0xfU & 0xfffffffffffffff8);
      }
    }
LAB_0015648c:
    if (bVar5) {
      local_4d8 = iVar26;
    }
    if (bVar14) {
      local_4f0 = mVar35;
    }
    iVar26 = local_4d8;
    if (local_4d8 < 0) {
      iVar26 = local_4d8 + 8;
      if (iVar26 < 1) {
        mVar35 = (mbstate_t)(local_4e8 + local_4d8);
        local_4d8 = iVar26;
        goto LAB_00153f94;
      }
    }
    local_4d8 = iVar26;
    mVar35 = local_4f0;
    local_4f0 = (mbstate_t)((long)local_4f0 + 0xfU & 0xfffffffffffffff8);
LAB_00153f94:
    **(undefined4 **)mVar35 = (int)uVar29;
  }
  else if ((uVar33 & 1) == 0) {
    if (bVar42) {
      if (local_600 == 0) goto LAB_001535d0;
      bVar14 = false;
      bVar5 = false;
      local_4f0 = *(mbstate_t *)param_3;
      local_4e8 = *(long *)((long)param_3 + 8);
      local_4e0 = *(undefined8 *)((long)param_3 + 0x10);
      local_4d8 = (int)*(undefined8 *)((long)param_3 + 0x18);
      mVar35 = local_4f0;
      iVar26 = local_4d8;
      while (local_600 = local_600 - 1, local_600 != 0) {
        if (iVar26 < 0) {
          iVar26 = iVar26 + 8;
          if (iVar26 < 1) {
            bVar5 = true;
          }
          else {
            bVar14 = true;
            mVar35 = (mbstate_t)((long)mVar35 + 0xfU & 0xfffffffffffffff8);
            bVar5 = true;
          }
        }
        else {
          bVar14 = true;
          mVar35 = (mbstate_t)((long)mVar35 + 0xfU & 0xfffffffffffffff8);
        }
      }
LAB_001557c0:
      if (bVar5) {
        local_4d8 = iVar26;
      }
      if (bVar14) {
        local_4f0 = mVar35;
      }
      iVar26 = local_4d8;
      if (local_4d8 < 0) {
        iVar26 = local_4d8 + 8;
        if (iVar26 < 1) {
          mVar35 = (mbstate_t)(local_4e8 + local_4d8);
          local_4d8 = iVar26;
          goto LAB_001535e8;
        }
      }
      local_4d8 = iVar26;
      mVar35 = local_4f0;
      local_4f0 = (mbstate_t)((long)local_4f0 + 0xfU & 0xfffffffffffffff8);
LAB_001535e8:
      **(undefined2 **)mVar35 = (short)uVar29;
    }
    else {
      if (!bVar8) {
        if (local_600 != 0) {
          bVar14 = false;
          bVar5 = false;
          local_4f0 = *(mbstate_t *)param_3;
          local_4e8 = *(long *)((long)param_3 + 8);
          local_4e0 = *(undefined8 *)((long)param_3 + 0x10);
          local_4d8 = (int)*(undefined8 *)((long)param_3 + 0x18);
          mVar35 = local_4f0;
          iVar26 = local_4d8;
          while (local_600 = local_600 - 1, local_600 != 0) {
            if (iVar26 < 0) {
              iVar26 = iVar26 + 8;
              if (iVar26 < 1) {
                bVar5 = true;
              }
              else {
                bVar14 = true;
                mVar35 = (mbstate_t)((long)mVar35 + 0xfU & 0xfffffffffffffff8);
                bVar5 = true;
              }
            }
            else {
              bVar14 = true;
              mVar35 = (mbstate_t)((long)mVar35 + 0xfU & 0xfffffffffffffff8);
            }
          }
          goto LAB_0015648c;
        }
LAB_00153f7c:
        if (((int)local_568 < 0) && (local_568._0_4_ = (int)local_568 + 8, (int)local_568 < 1)) {
          mVar35 = (mbstate_t)(local_578 + iVar26);
        }
        else {
          mVar35 = local_580;
          local_580 = (mbstate_t)((long)local_580 + 0xfU & 0xfffffffffffffff8);
        }
        goto LAB_00153f94;
      }
      if (local_600 != 0) {
        bVar14 = false;
        bVar5 = false;
        local_4f0 = *(mbstate_t *)param_3;
        local_4e8 = *(long *)((long)param_3 + 8);
        local_4e0 = *(undefined8 *)((long)param_3 + 0x10);
        local_4d8 = (int)*(undefined8 *)((long)param_3 + 0x18);
        mVar35 = local_4f0;
        iVar26 = local_4d8;
        while (local_600 = local_600 - 1, local_600 != 0) {
          if (iVar26 < 0) {
            iVar26 = iVar26 + 8;
            if (iVar26 < 1) {
              bVar5 = true;
            }
            else {
              bVar14 = true;
              mVar35 = (mbstate_t)((long)mVar35 + 0xfU & 0xfffffffffffffff8);
              bVar5 = true;
            }
          }
          else {
            bVar14 = true;
            mVar35 = (mbstate_t)((long)mVar35 + 0xfU & 0xfffffffffffffff8);
          }
        }
        goto LAB_00156e24;
      }
LAB_00154594:
      if (((int)local_568 < 0) && (local_568._0_4_ = (int)local_568 + 8, (int)local_568 < 1)) {
        mVar35 = (mbstate_t)(local_578 + iVar26);
      }
      else {
        mVar35 = local_580;
        local_580 = (mbstate_t)((long)local_580 + 0xfU & 0xfffffffffffffff8);
      }
LAB_001545ac:
      **(undefined1 **)mVar35 = (char)uVar29;
    }
  }
  else {
    if (local_600 != 0) {
      bVar14 = false;
      bVar5 = false;
      local_4f0 = *(mbstate_t *)param_3;
      local_4e8 = *(long *)((long)param_3 + 8);
      local_4e0 = *(undefined8 *)((long)param_3 + 0x10);
      local_4d8 = (int)*(undefined8 *)((long)param_3 + 0x18);
      mVar35 = local_4f0;
      iVar26 = local_4d8;
      while (local_600 = local_600 - 1, local_600 != 0) {
        if (iVar26 < 0) {
          iVar26 = iVar26 + 8;
          if (iVar26 < 1) {
            bVar5 = true;
          }
          else {
            bVar14 = true;
            mVar35 = (mbstate_t)((long)mVar35 + 0xfU & 0xfffffffffffffff8);
            bVar5 = true;
          }
        }
        else {
          bVar14 = true;
          mVar35 = (mbstate_t)((long)mVar35 + 0xfU & 0xfffffffffffffff8);
        }
      }
      goto LAB_00156750;
    }
LAB_001522e8:
    if (((int)local_568 < 0) && (local_568._0_4_ = (int)local_568 + 8, (int)local_568 < 1)) {
      mVar35 = (mbstate_t)(local_578 + iVar26);
    }
    else {
      mVar35 = local_580;
      local_580 = (mbstate_t)((long)local_580 + 0xfU & 0xfffffffffffffff8);
    }
LAB_00152300:
    **(undefined8 **)mVar35 = uVar29;
  }
  local_5b8 = local_5b8 + 1;
  local_610 = 0;
LAB_00152314:
  pbVar55 = local_420;
  goto LAB_00150f68;
code_r0x001510d8:
  pbVar55 = pbVar58 + (ulong)((int)sVar34 - 1) + 1;
  do {
    pbVar32 = (byte *)param_1->_IO_read_ptr;
    if (pbVar32 < param_1->_IO_read_end) {
      param_1->_IO_read_ptr = (char *)(pbVar32 + 1);
      uVar19 = (uint)*pbVar32;
    }
    else {
      uVar19 = __uflow(param_1);
      if (uVar19 == 0xffffffff) goto LAB_0015139c;
    }
    pbVar58 = pbVar58 + 1;
    pbVar32 = local_5b0 + 1;
    if (*local_5b0 != uVar19) {
      local_610 = 2;
      local_5b0 = pbVar32;
      _IO_sputbackc(param_1,uVar19 & 0xff);
      goto LAB_001513a8;
    }
    local_5b0 = pbVar32;
  } while (pbVar58 != pbVar55);
  uVar52 = (ulong)uVar19;
  pbVar55 = local_420;
  goto LAB_00150f68;
code_r0x00153d48:
  puVar39 = PTR_00246e40;
  local_5b4 = *(int *)(puVar39 + lVar6);
LAB_00153d60:
  if ((uVar33 & 0x2100) != 0) {
    sVar34 = (long)local_638 - *local_5d8;
    if ((sVar34 != local_620) &&
       (pvVar30 = realloc((void *)*local_5d8,sVar34), pvVar30 != (void *)0x0)) {
      *local_5d8 = (long)pvVar30;
    }
  }
  local_610 = 0;
  local_5b8 = local_5b8 + 1;
  local_5d8 = (long *)0x0;
  pbVar58 = pbVar55;
  pbVar55 = local_420;
  goto LAB_00150f68;
LAB_0015364c:
  uVar19 = __uflow(param_1);
  uVar52 = (ulong)uVar19;
  if (uVar19 == 0xffffffff) goto code_r0x00153660;
  goto LAB_00152ab0;
code_r0x00153660:
  puVar39 = PTR_00246e40;
  local_5b4 = *(int *)(puVar39 + lVar6);
LAB_00152b08:
  if (uVar28 != 0) {
    puVar39 = PTR_00246e40;
    *(undefined4 *)(puVar39 + lVar6) = 0x54;
    local_610 = 4;
    goto LAB_001513a8;
  }
  if (pbVar55 == pbVar58) {
    local_610 = 2;
    goto LAB_001513a8;
  }
  if (!bVar5) {
    *local_628 = L'\0';
    if ((uVar33 & 0x2100) != 0) {
      sVar34 = (long)(local_628 + 1) - *local_5d8;
      if ((local_620 != (long)sVar34 >> 2) &&
         (pvVar30 = realloc((void *)*local_5d8,sVar34), pvVar30 != (void *)0x0)) {
        *local_5d8 = (long)pvVar30;
      }
    }
    local_5b8 = local_5b8 + 1;
    local_5d8 = (long *)0x0;
    local_628 = local_628 + 1;
  }
LAB_00152b68:
  local_610 = 0;
  pbVar58 = pbVar55;
  pbVar55 = local_420;
  goto LAB_00150f68;
LAB_0015259c:
  *(int *)(puVar39 + lVar6) = local_5b4;
  goto LAB_001521a0;
code_r0x00154748:
  puVar39 = PTR_00246e40;
  local_5b4 = *(int *)(puVar39 + lVar6);
LAB_00154768:
  if (!bVar5) {
    if ((uVar33 & 0x2100) != 0) {
      sVar34 = (long)local_628 - *local_5d8;
      if ((local_620 != (long)sVar34 >> 2) &&
         (pvVar30 = realloc((void *)*local_5d8,sVar34), pvVar30 != (void *)0x0)) {
        *local_5d8 = (long)pvVar30;
      }
    }
    local_5b8 = local_5b8 + 1;
    local_5d8 = (long *)0x0;
    pbVar55 = local_420;
    goto LAB_00150f68;
  }
  goto LAB_00150fd0;
code_r0x00154028:
  puVar39 = PTR_00246e40;
  local_5b4 = *(int *)(puVar39 + lVar6);
LAB_00154054:
  if (local_420 == (byte *)0x0) {
    puVar39 = PTR_00246e40;
    local_5b8 = -1;
    local_610 = 0;
    *(undefined4 *)(puVar39 + lVar6) = 0xc;
    goto LAB_001513a8;
  }
  if ((!bVar14) || (bVar16)) goto LAB_00154068;
  bVar14 = bVar42;
  if (local_420 == local_410) {
    bVar14 = true;
  }
  if (bVar14) {
    __desc = wctrans("to_inpunct");
    if (__desc == (wctrans_t)0x0) goto LAB_001559d0;
    if ((int)uVar52 == -1) {
      puVar39 = PTR_00246e40;
      *(int *)(puVar39 + lVar6) = local_5b4;
    }
    else {
      pbVar58 = (byte *)param_1->_IO_read_ptr;
      if (pbVar58 < param_1->_IO_read_end) {
        param_1->_IO_read_ptr = (char *)(pbVar58 + 1);
        uVar52 = (ulong)*pbVar58;
      }
      else {
        uVar22 = __uflow(param_1);
        uVar52 = (ulong)uVar22;
        if (uVar22 == 0xffffffff) {
          puVar39 = PTR_00246e40;
          local_5b4 = *(int *)(puVar39 + lVar6);
          goto LAB_00155958;
        }
      }
      pbVar55 = pbVar55 + 1;
    }
LAB_00155958:
    local_514 = towctrans(0x2e,__desc);
    local_590[0].__count = 0;
    local_590[0].__value.__wch = 0;
    bVar14 = local_420 == local_410;
    sVar34 = c32rtomb(acStack_435,local_514,local_590);
    if (sVar34 == 0xffffffffffffffff) {
      sVar34 = strlen((char *)__s_00);
      if (0x10 < sVar34) goto LAB_001559d0;
      bVar14 = (long)local_420 - (long)local_410 == sVar34 || bVar14;
      memcpy(acStack_435,__s_00,sVar34 + 1);
    }
    else {
      acStack_435[sVar34] = '\0';
      sVar34 = strlen((char *)__s_00);
      if (sVar34 == (long)local_420 - (long)local_410) {
        iVar26 = strcmp((char *)__s_00,acStack_435);
        bVar17 = iVar26 == 0;
      }
      else {
        bVar17 = false;
      }
      bVar14 = (bool)(bVar14 | bVar17);
    }
    if (bVar14) {
      lVar37 = 0;
      bVar14 = bVar7;
      do {
        __s = (char *)((long)&local_4f0 + lVar37 * 0x11);
        if (lVar37 == 10) {
          local_518 = towctrans(0x2c,__desc);
          local_590[0].__count = 0;
          local_590[0].__value.__wch = 0;
          if (local_518 == L'\0') {
            bVar14 = false;
          }
          sVar34 = c32rtomb(__s,local_518,local_590);
          if (sVar34 != 0xffffffffffffffff) goto LAB_00155ae4;
          if (bVar14) {
            sVar34 = strlen((char *)pbVar36);
            if (sVar34 < 0x11) {
              memcpy(auStack_446,pbVar36,sVar34 + 1);
            }
            else {
              bVar14 = false;
            }
          }
        }
        else {
          wVar24 = towctrans((int)lVar37 + 0x30,__desc);
          local_590[0].__count = 0;
          local_590[0].__value.__wch = 0;
          (&local_540[0].__value)[lVar37 + -1].__wch = wVar24;
          sVar34 = c32rtomb(__s,wVar24,local_590);
          if (sVar34 == 0xffffffffffffffff) goto LAB_001559d0;
LAB_00155ae4:
          *(undefined1 *)((long)&local_4f0 + sVar34 + (long)(int)lVar37 * 0x11) = 0;
        }
        lVar37 = lVar37 + 1;
      } while (lVar37 != 0xb);
      puVar39 = PTR_00246e40;
      local_610 = 0;
LAB_00155b38:
      if (local_420 != (byte *)0x0) {
        if (bVar8) {
          if ((local_420[-1] != uVar19) ||
             (iVar26 = (int)uVar52, (iVar26 - 0x2bU & 0xfffffffd) != 0)) goto LAB_00155b54;
          if (local_420 == local_418) goto LAB_00155da4;
          goto LAB_00155cc8;
        }
        if ((local_420 == local_410) || (*(byte *)(plVar40[0xe] + (uVar52 & 0xff) * 4) != uVar19)) {
LAB_00155b54:
          uVar22 = uVar20;
          if ((int)uVar20 < 1) {
            uVar22 = 0x7fffffff;
          }
          iVar26 = 0;
          pmVar57 = &local_4f0;
          do {
            lVar37 = (long)pbVar55 - (long)pmVar57;
            pmVar51 = pmVar57;
            uVar21 = uVar22;
            while( true ) {
              pbVar55 = (byte *)((long)pmVar51 + lVar37);
              uVar25 = (uint)uVar52;
              if ((byte)pmVar51->__count != uVar25) break;
              pmVar51 = (mbstate_t *)((long)&pmVar51->__count + 1);
              if ((char)pmVar51->__count == '\0') goto LAB_00155ca0;
              if (uVar21 == 0) {
                if (pmVar57 < pmVar51) goto LAB_00155c5c;
                goto LAB_00155c10;
              }
              pbVar58 = (byte *)param_1->_IO_read_ptr;
              if (pbVar58 < param_1->_IO_read_end) {
                param_1->_IO_read_ptr = (char *)(pbVar58 + 1);
                uVar52 = (ulong)*pbVar58;
              }
              else {
                uVar25 = __uflow(param_1);
                uVar52 = (ulong)uVar25;
                if (uVar25 == 0xffffffff) {
                  local_5b4 = *(int *)(puVar39 + lVar6);
                  break;
                }
              }
              uVar21 = uVar21 - 1;
            }
            uVar25 = (uint)uVar52;
            if ((char)pmVar51->__count == '\0') goto LAB_00155ca0;
            if (pmVar57 < pmVar51) {
              if (uVar25 != 0xffffffff) {
LAB_00155c5c:
                pbVar55 = pbVar55 + -1;
                _IO_sputbackc(param_1,uVar25 & 0xff);
              }
              pmVar54 = pmVar51;
              while (pmVar54 = (mbstate_t *)(pmVar54[-1].__value.__wchb + 3), pmVar57 != pmVar54) {
                _IO_sputbackc(param_1,(char)pmVar54->__count);
              }
              pbVar55 = pbVar55 + ((long)pmVar57 - (long)(pmVar51[-1].__value.__wchb + 3));
              uVar52 = (ulong)*(byte *)((long)pmVar51 +
                                       (long)pmVar57 + (-1 - (long)(pmVar51[-1].__value.__wchb + 3))
                                       );
            }
LAB_00155c10:
            iVar26 = iVar26 + 1;
            pmVar57 = (mbstate_t *)((long)&pmVar57[2].__count + 1);
            if (iVar26 == 0xc) goto LAB_00155c2c;
          } while( true );
        }
        if (local_420 == local_418) {
          bVar8 = true;
          FUN_00150d78(&local_420,uVar19);
          bVar42 = true;
        }
        else {
          bVar8 = true;
          *local_420 = local_5f0;
          bVar42 = true;
          local_420 = local_420 + 1;
        }
        goto LAB_00155cd4;
      }
      puVar39 = PTR_00246e40;
      local_5b8 = -1;
      *(undefined4 *)(puVar39 + lVar6) = 0xc;
      goto LAB_001513a8;
    }
    goto LAB_001559d0;
  }
  lVar37 = (long)local_420 - (long)local_410;
LAB_00154078:
  if (bVar16 && lVar37 == 2) {
    local_610 = 2;
    goto LAB_001513a8;
  }
  pbVar58 = pbVar55;
LAB_00151f98:
  if (local_420 == local_418) {
    FUN_00150d78(&local_420,0);
  }
  else {
    *local_420 = 0;
    local_420 = local_420 + 1;
  }
  if (local_420 == (byte *)0x0) {
    puVar39 = PTR_00246e40;
    local_5b8 = -1;
    local_610 = 0;
    *(undefined4 *)(puVar39 + lVar6) = 0xc;
    goto LAB_001513a8;
  }
  if ((uVar33 >> 1 & 1) == 0) {
    if ((uVar33 & 3) == 0) {
      fVar59 = (float)__strtof_internal();
      if (bVar5) goto LAB_00153b6c;
      if (local_5a0 == local_410) goto LAB_001547b4;
      fVar60 = -fVar59;
      if (!bVar15) {
        fVar60 = fVar59;
      }
      if (local_600 == 0) {
        iVar26 = (int)local_568;
        if ((int)local_568 < 0) {
          iVar1 = (int)local_568 + 8;
          local_568 = CONCAT44(local_568._4_4_,iVar1);
          if (iVar1 < 1) {
            mVar35 = (mbstate_t)(local_578 + iVar26);
            goto LAB_00153ee0;
          }
        }
        mVar35 = local_580;
        local_580 = (mbstate_t)((long)local_580 + 0xfU & 0xfffffffffffffff8);
      }
      else {
        bVar14 = false;
        bVar5 = false;
        local_4e0 = *(undefined8 *)((long)param_3 + 0x10);
        local_4d8 = (int)*(undefined8 *)((long)param_3 + 0x18);
        mVar35 = *(mbstate_t *)param_3;
        iVar26 = local_4d8;
        while (local_600 = local_600 - 1, local_600 != 0) {
          if (iVar26 < 0) {
            iVar26 = iVar26 + 8;
            if (iVar26 < 1) {
              bVar5 = true;
            }
            else {
              bVar14 = true;
              mVar35 = (mbstate_t)((long)mVar35 + 0xfU & 0xfffffffffffffff8);
              bVar5 = true;
            }
          }
          else {
            bVar14 = true;
            mVar35 = (mbstate_t)((long)mVar35 + 0xfU & 0xfffffffffffffff8);
          }
        }
        if (bVar5) {
          local_4d8 = iVar26;
        }
        local_4f0 = *(mbstate_t *)param_3;
        if (bVar14) {
          local_4f0 = mVar35;
        }
        iVar26 = local_4d8;
        if (local_4d8 < 0) {
          iVar26 = local_4d8 + 8;
          if (iVar26 < 1) {
            mVar35 = (mbstate_t)(*(long *)((long)param_3 + 8) + (long)local_4d8);
            local_4d8 = iVar26;
            goto LAB_00153ee0;
          }
        }
        local_4d8 = iVar26;
        mVar35 = local_4f0;
        local_4f0 = (mbstate_t)((long)local_4f0 + 0xfU & 0xfffffffffffffff8);
      }
LAB_00153ee0:
      **(float **)mVar35 = fVar60;
    }
    else {
      dVar61 = (double)__strtod_internal();
      if (bVar5) {
LAB_00153b6c:
        if (local_410 == local_5a0) {
          local_610 = 2;
          goto LAB_001513a8;
        }
        goto LAB_00150fd0;
      }
      if (local_5a0 == local_410) {
LAB_001547b4:
        local_610 = 2;
        goto LAB_001513a8;
      }
      dVar62 = -dVar61;
      if (!bVar15) {
        dVar62 = dVar61;
      }
      if (local_600 == 0) {
        iVar26 = (int)local_568;
        if ((int)local_568 < 0) {
          iVar1 = (int)local_568 + 8;
          local_568 = CONCAT44(local_568._4_4_,iVar1);
          if (iVar1 < 1) {
            mVar35 = (mbstate_t)(local_578 + iVar26);
            goto LAB_00152020;
          }
        }
        mVar35 = local_580;
        local_580 = (mbstate_t)((long)local_580 + 0xfU & 0xfffffffffffffff8);
      }
      else {
        bVar14 = false;
        bVar5 = false;
        local_4e0 = *(undefined8 *)((long)param_3 + 0x10);
        local_4d8 = (int)*(undefined8 *)((long)param_3 + 0x18);
        mVar35 = *(mbstate_t *)param_3;
        iVar26 = local_4d8;
        while (local_600 = local_600 - 1, local_600 != 0) {
          if (iVar26 < 0) {
            iVar26 = iVar26 + 8;
            if (iVar26 < 1) {
              bVar5 = true;
            }
            else {
              bVar14 = true;
              mVar35 = (mbstate_t)((long)mVar35 + 0xfU & 0xfffffffffffffff8);
              bVar5 = true;
            }
          }
          else {
            bVar14 = true;
            mVar35 = (mbstate_t)((long)mVar35 + 0xfU & 0xfffffffffffffff8);
          }
        }
        if (bVar5) {
          local_4d8 = iVar26;
        }
        local_4f0 = *(mbstate_t *)param_3;
        if (bVar14) {
          local_4f0 = mVar35;
        }
        iVar26 = local_4d8;
        if (local_4d8 < 0) {
          iVar26 = local_4d8 + 8;
          if (iVar26 < 1) {
            mVar35 = (mbstate_t)(*(long *)((long)param_3 + 8) + (long)local_4d8);
            local_4d8 = iVar26;
            goto LAB_00152020;
          }
        }
        local_4d8 = iVar26;
        mVar35 = local_4f0;
        local_4f0 = (mbstate_t)((long)local_4f0 + 0xfU & 0xfffffffffffffff8);
      }
LAB_00152020:
      **(double **)mVar35 = dVar62;
    }
  }
  else {
    auVar63 = __strtold_internal(local_410,&local_5a0,(uint)bVar7 << 7);
    if (bVar5) goto LAB_00153b6c;
    if (local_5a0 == local_410) goto LAB_001547b4;
    uVar28 = auVar63._8_8_ ^ 0x8000000000000000;
    if (!bVar15) {
      uVar28 = auVar63._8_8_;
    }
    if (local_600 == 0) {
      iVar26 = (int)local_568;
      if ((int)local_568 < 0) {
        iVar1 = (int)local_568 + 8;
        local_568 = CONCAT44(local_568._4_4_,iVar1);
        if (iVar1 < 1) {
          mVar35 = (mbstate_t)(local_578 + iVar26);
          goto LAB_001540e0;
        }
      }
      mVar35 = local_580;
      local_580 = (mbstate_t)((long)local_580 + 0xfU & 0xfffffffffffffff8);
    }
    else {
      bVar14 = false;
      bVar5 = false;
      local_4e0 = *(undefined8 *)((long)param_3 + 0x10);
      local_4d8 = (int)*(undefined8 *)((long)param_3 + 0x18);
      mVar35 = *(mbstate_t *)param_3;
      iVar26 = local_4d8;
      while (local_600 = local_600 - 1, local_600 != 0) {
        if (iVar26 < 0) {
          iVar26 = iVar26 + 8;
          if (iVar26 < 1) {
            bVar5 = true;
          }
          else {
            bVar14 = true;
            mVar35 = (mbstate_t)((long)mVar35 + 0xfU & 0xfffffffffffffff8);
            bVar5 = true;
          }
        }
        else {
          bVar14 = true;
          mVar35 = (mbstate_t)((long)mVar35 + 0xfU & 0xfffffffffffffff8);
        }
      }
      if (bVar5) {
        local_4d8 = iVar26;
      }
      local_4f0 = *(mbstate_t *)param_3;
      if (bVar14) {
        local_4f0 = mVar35;
      }
      iVar26 = local_4d8;
      if (local_4d8 < 0) {
        iVar26 = local_4d8 + 8;
        if (iVar26 < 1) {
          mVar35 = (mbstate_t)(*(long *)((long)param_3 + 8) + (long)local_4d8);
          local_4d8 = iVar26;
          goto LAB_001540e0;
        }
      }
      local_4d8 = iVar26;
      mVar35 = local_4f0;
      local_4f0 = (mbstate_t)((long)local_4f0 + 0xfU & 0xfffffffffffffff8);
    }
LAB_001540e0:
    puVar38 = *(undefined8 **)mVar35;
    puVar38[1] = uVar28;
    *puVar38 = auVar63._0_8_;
  }
  if (local_410 == local_5a0) {
    local_610 = 2;
    goto LAB_001513a8;
  }
  local_5b8 = local_5b8 + 1;
LAB_00150fd0:
  local_610 = 0;
  pbVar55 = local_420;
  goto LAB_00150f68;
LAB_00155ca0:
  if (0 < (int)uVar20) {
    uVar20 = uVar21;
  }
  if (iVar26 < 10) {
    iVar26 = iVar26 + 0x30;
    if (local_420 == local_418) {
LAB_00155da4:
      FUN_00150d78(&local_420);
    }
    else {
LAB_00155cc8:
      *local_420 = (byte)iVar26;
      local_420 = local_420 + 1;
    }
  }
  else {
    bVar14 = (bool)(bVar42 ^ 1U);
    if (iVar26 != 0xb) {
      bVar14 = false;
    }
    if (bVar14) {
      for (pbVar58 = __s_00; *pbVar58 != 0; pbVar58 = pbVar58 + 1) {
        if (local_420 == local_418) {
          FUN_00150d78(&local_420);
        }
        else {
          *local_420 = *pbVar58;
          local_420 = local_420 + 1;
        }
      }
      bVar42 = true;
    }
    else {
      bVar14 = (bool)(bVar7 & (bVar42 ^ 1U));
      if (iVar26 != 10) {
        bVar14 = false;
      }
      if (!bVar14) {
LAB_00155c2c:
        if ((uint)uVar52 != 0xffffffff) {
          pbVar55 = pbVar55 + -1;
          _IO_sputbackc(param_1,(uint)uVar52 & 0xff);
        }
        goto LAB_001559d0;
      }
      for (pbVar58 = pbVar36; *pbVar58 != 0; pbVar58 = pbVar58 + 1) {
        if (local_420 == local_418) {
          FUN_00150d78(&local_420);
        }
        else {
          *local_420 = *pbVar58;
          local_420 = local_420 + 1;
        }
      }
      bVar42 = false;
    }
  }
LAB_00155cd4:
  if (uVar20 == 0) goto LAB_001559d0;
  if ((int)uVar52 == -1) {
    puVar39 = PTR_00246e40;
    *(int *)(puVar39 + lVar6) = local_5b4;
    goto LAB_001559d0;
  }
  pbVar58 = (byte *)param_1->_IO_read_ptr;
  if (pbVar58 < param_1->_IO_read_end) {
    param_1->_IO_read_ptr = (char *)(pbVar58 + 1);
    uVar52 = (ulong)*pbVar58;
  }
  else {
    uVar22 = __uflow(param_1);
    uVar52 = (ulong)uVar22;
    if (uVar22 == 0xffffffff) goto code_r0x00155d3c;
  }
  pbVar55 = pbVar55 + 1;
  uVar20 = uVar20 - (0 < (int)uVar20);
  goto LAB_00155b38;
code_r0x00155d3c:
  puVar39 = PTR_00246e40;
  local_5b4 = *(int *)(puVar39 + lVar6);
LAB_001559d0:
  local_610 = 0;
  if (local_420 == (byte *)0x0) {
    puVar39 = PTR_00246e40;
    local_5b8 = -1;
    *(undefined4 *)(puVar39 + lVar6) = 0xc;
    goto LAB_001513a8;
  }
LAB_00154068:
  lVar37 = (long)local_420 - (long)local_410;
  if (local_420 == local_410) {
    local_610 = 2;
    goto LAB_001513a8;
  }
  goto LAB_00154078;
}

