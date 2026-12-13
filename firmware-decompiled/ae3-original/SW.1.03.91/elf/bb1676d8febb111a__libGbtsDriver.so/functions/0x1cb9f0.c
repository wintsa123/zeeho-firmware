// 功能：功能未能确认；可见对 syscall、driver_get_log_level 的调用。
// rea decompile_all
// name: rtk_get_fw_patch_link_list
// address: 0x1cb9f0
// body: available
// range: 0x1cb9f0-0x1cc5fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int rtk_get_fw_patch_link_list(long param_1,undefined8 *param_2,ushort param_3)

{
  uint uVar1;
  byte bVar2;
  bool bVar3;
  FILE *pFVar4;
  __suseconds_t _Var5;
  undefined8 *__ptr;
  char cVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  tm *ptVar10;
  long lVar11;
  undefined8 *puVar12;
  ushort uVar13;
  byte *pbVar14;
  int *piVar15;
  byte *unaff_x22;
  uint uVar16;
  long lVar17;
  int local_250;
  int local_238;
  timeval tStack_230;
  char local_220 [24];
  char acStack_208 [512];
  undefined8 *local_8;
  
  pFVar4 = _stdout;
  local_8 = (undefined8 *)0x0;
  bVar2 = *(byte *)(param_1 + 0x56);
  lVar17 = *(long *)(param_1 + 0x30);
  lVar9 = syscall(0xb2);
  iVar7 = fprintf(pFVar4,
                  "[%s-D] %04d rtk_get_fw_patch_link_list: fw_ver 0x%08x,  fw_ver_sub 0x%08x, number_of_section %d%s"
                  ,"GOC",(int)lVar9,*(uint *)(lVar17 + 8),*(uint *)(lVar17 + 0xc),
                  *(int *)(lVar17 + 0x10),"\n");
  iVar7 = driver_get_log_level(iVar7);
  if ((1 < iVar7) && (func_printf_file != (code *)0x0)) {
    memset(acStack_208,0,0x200);
    local_220[0] = '\0';
    local_220[1] = '\0';
    local_220[2] = '\0';
    local_220[3] = '\0';
    local_220[4] = '\0';
    local_220[5] = '\0';
    local_220[6] = '\0';
    local_220[7] = '\0';
    local_220[8] = '\0';
    local_220[9] = '\0';
    local_220[10] = '\0';
    local_220[0xb] = '\0';
    local_220[0xc] = '\0';
    local_220[0xd] = '\0';
    local_220[0xe] = '\0';
    local_220[0xf] = '\0';
    local_220[0x10] = '\0';
    local_220[0x11] = '\0';
    local_220[0x12] = '\0';
    local_220[0x13] = '\0';
    gettimeofday(&tStack_230,(__timezone_ptr_t)0x0);
    ptVar10 = localtime(&tStack_230.tv_sec);
    strftime(local_220,0x14,"%Y-%m-%d %T",ptVar10);
    _Var5 = tStack_230.tv_usec;
    lVar9 = syscall(0xb2);
    lVar11 = syscall(0xb2);
    snprintf(acStack_208,0x1ff,
             "%s.%ld %04d %04d %srtk_get_fw_patch_link_list: fw_ver 0x%08x,  fw_ver_sub 0x%08x, number_of_section %d"
             ,local_220,_Var5 / 1000,(int)lVar9,(int)lVar11,"goc  :",*(uint *)(lVar17 + 8),
             *(uint *)(lVar17 + 0xc),*(int *)(lVar17 + 0x10));
    (*func_printf_file)(acStack_208);
  }
  local_250 = 0;
  bVar3 = false;
  iVar7 = 0;
  piVar15 = (int *)(*(long *)(param_1 + 0x30) + 0x14);
  for (uVar16 = 0; pFVar4 = _stdout, uVar16 < *(uint *)(lVar17 + 0x10); uVar16 = uVar16 + 1) {
    uVar1 = piVar15[1];
    pbVar14 = (byte *)(piVar15 + 3);
    if (uVar1 != 0) {
      lVar9 = syscall(0xb2);
      iVar8 = fprintf(pFVar4,
                      "[%s-D] %04d rtk_get_fw_patch_link_list: opcode: %d,  length:%d, number_of_fragment: %d%s"
                      ,"GOC",(int)lVar9,*piVar15,piVar15[1],(uint)*(ushort *)(piVar15 + 2),"\n");
      iVar8 = driver_get_log_level(iVar8);
      if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
        memset(acStack_208,0,0x200);
        local_220[0] = '\0';
        local_220[1] = '\0';
        local_220[2] = '\0';
        local_220[3] = '\0';
        local_220[4] = '\0';
        local_220[5] = '\0';
        local_220[6] = '\0';
        local_220[7] = '\0';
        local_220[8] = '\0';
        local_220[9] = '\0';
        local_220[10] = '\0';
        local_220[0xb] = '\0';
        local_220[0xc] = '\0';
        local_220[0xd] = '\0';
        local_220[0xe] = '\0';
        local_220[0xf] = '\0';
        local_220[0x10] = '\0';
        local_220[0x11] = '\0';
        local_220[0x12] = '\0';
        local_220[0x13] = '\0';
        gettimeofday(&tStack_230,(__timezone_ptr_t)0x0);
        ptVar10 = localtime(&tStack_230.tv_sec);
        strftime(local_220,0x14,"%Y-%m-%d %T",ptVar10);
        _Var5 = tStack_230.tv_usec;
        lVar9 = syscall(0xb2);
        lVar11 = syscall(0xb2);
        local_238 = (int)lVar9;
        snprintf(acStack_208,0x1ff,
                 "%s.%ld %04d %04d %srtk_get_fw_patch_link_list: opcode: %d,  length:%d, number_of_fragment: %d"
                 ,local_220,_Var5 / 1000,local_238,(int)lVar11,"goc  :",*piVar15,piVar15[1],
                 (uint)*(ushort *)(piVar15 + 2));
        (*func_printf_file)(acStack_208);
      }
      for (uVar13 = 0; pFVar4 = _stdout, uVar13 < *(ushort *)(piVar15 + 2); uVar13 = uVar13 + 1) {
        if (*piVar15 != 4) {
          lVar9 = syscall(0xb2);
          iVar8 = fprintf(pFVar4,
                          "[%s-D] %04d rtk_get_fw_patch_link_list: chip_id: %d,  priority:%d, length:  0x%x%s"
                          ,"GOC",(int)lVar9,(uint)*pbVar14,(uint)pbVar14[1],*(uint *)(pbVar14 + 4),
                          "\n");
          iVar8 = driver_get_log_level(iVar8);
          unaff_x22 = pbVar14;
          if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
            memset(acStack_208,0,0x200);
            local_220[0] = '\0';
            local_220[1] = '\0';
            local_220[2] = '\0';
            local_220[3] = '\0';
            local_220[4] = '\0';
            local_220[5] = '\0';
            local_220[6] = '\0';
            local_220[7] = '\0';
            local_220[8] = '\0';
            local_220[9] = '\0';
            local_220[10] = '\0';
            local_220[0xb] = '\0';
            local_220[0xc] = '\0';
            local_220[0xd] = '\0';
            local_220[0xe] = '\0';
            local_220[0xf] = '\0';
            local_220[0x10] = '\0';
            local_220[0x11] = '\0';
            local_220[0x12] = '\0';
            local_220[0x13] = '\0';
            gettimeofday(&tStack_230,(__timezone_ptr_t)0x0);
            ptVar10 = localtime(&tStack_230.tv_sec);
            strftime(local_220,0x14,"%Y-%m-%d %T",ptVar10);
            _Var5 = tStack_230.tv_usec;
            lVar9 = syscall(0xb2);
            lVar11 = syscall(0xb2);
            local_238 = (int)lVar9;
            snprintf(acStack_208,0x1ff,
                     "%s.%ld %04d %04d %srtk_get_fw_patch_link_list: chip_id: %d,  priority:%d, length:  0x%x"
                     ,local_220,_Var5 / 1000,local_238,(int)lVar11,"goc  :",(uint)*pbVar14,
                     (uint)pbVar14[1],*(uint *)(pbVar14 + 4));
            (*func_printf_file)(acStack_208);
          }
        }
        switch(*piVar15) {
        case 1:
          if (*unaff_x22 == param_3) {
            bVar3 = true;
          }
          pbVar14 = pbVar14 + (ulong)*(uint *)(unaff_x22 + 4) + 8;
          break;
        case 2:
          if ((param_3 == *unaff_x22) && (0xfd < (byte)(bVar2 - 1))) {
            bVar3 = true;
          }
          pbVar14 = pbVar14 + (ulong)*(uint *)(unaff_x22 + 4) + 8;
          break;
        case 3:
          if ((param_3 == *unaff_x22) && (bVar2 == unaff_x22[2])) {
            local_250 = local_250 + 1;
            bVar3 = true;
          }
          pbVar14 = pbVar14 + (ulong)*(uint *)(unaff_x22 + 4) + 8;
          break;
        case 4:
          pbVar14 = pbVar14 + 4;
        }
        if (bVar3) {
          cVar6 = rtk_insert_fw_patch_fragment_to_linklist(unaff_x22,&local_8);
          pFVar4 = _stdout;
          if (cVar6 != '\0') goto LAB_001cc5cc;
          iVar7 = iVar7 + *(int *)(unaff_x22 + 4);
          lVar9 = syscall(0xb2);
          iVar8 = fprintf(pFVar4,
                          "[%s-D] %04d fragment->data  %02x %02x %02x %02x %02x %02x %02x %02x%s",
                          "GOC",(int)lVar9,(uint)unaff_x22[8],(uint)unaff_x22[9],(uint)unaff_x22[10]
                          ,(uint)unaff_x22[0xb],(uint)unaff_x22[0xc],(uint)unaff_x22[0xd],
                          (uint)unaff_x22[0xe],(uint)unaff_x22[0xf],"\n");
          iVar8 = driver_get_log_level(iVar8);
          if (iVar8 < 2) {
            bVar3 = false;
          }
          else if (func_printf_file == (code *)0x0) {
            bVar3 = false;
          }
          else {
            memset(acStack_208,0,0x200);
            local_220[0] = '\0';
            local_220[1] = '\0';
            local_220[2] = '\0';
            local_220[3] = '\0';
            local_220[4] = '\0';
            local_220[5] = '\0';
            local_220[6] = '\0';
            local_220[7] = '\0';
            local_220[8] = '\0';
            local_220[9] = '\0';
            local_220[10] = '\0';
            local_220[0xb] = '\0';
            local_220[0xc] = '\0';
            local_220[0xd] = '\0';
            local_220[0xe] = '\0';
            local_220[0xf] = '\0';
            local_220[0x10] = '\0';
            local_220[0x11] = '\0';
            local_220[0x12] = '\0';
            local_220[0x13] = '\0';
            gettimeofday(&tStack_230,(__timezone_ptr_t)0x0);
            ptVar10 = localtime(&tStack_230.tv_sec);
            strftime(local_220,0x14,"%Y-%m-%d %T",ptVar10);
            _Var5 = tStack_230.tv_usec;
            lVar9 = syscall(0xb2);
            lVar11 = syscall(0xb2);
            local_238 = (int)lVar9;
            snprintf(acStack_208,0x1ff,
                     "%s.%ld %04d %04d %sfragment->data  %02x %02x %02x %02x %02x %02x %02x %02x",
                     local_220,_Var5 / 1000,local_238,(int)lVar11,"goc  :",(uint)unaff_x22[8],
                     (uint)unaff_x22[9],(uint)unaff_x22[10],(uint)unaff_x22[0xb],
                     (uint)unaff_x22[0xc],(uint)unaff_x22[0xd],(uint)unaff_x22[0xe],
                     (uint)unaff_x22[0xf]);
            (*func_printf_file)(acStack_208);
            bVar3 = false;
          }
        }
      }
    }
    piVar15 = (int *)((long)piVar15 + (ulong)uVar1 + 8);
  }
  if (((byte)(bVar2 - 1) < 0xfe) && (local_250 == 0)) {
    piVar15 = (int *)(*(long *)(param_1 + 0x30) + 0x14);
    for (uVar16 = 0; pFVar4 = _stdout, uVar16 < *(uint *)(lVar17 + 0x10); uVar16 = uVar16 + 1) {
      uVar1 = piVar15[1];
      pbVar14 = (byte *)(piVar15 + 3);
      if (uVar1 != 0) {
        lVar9 = syscall(0xb2);
        iVar8 = fprintf(pFVar4,
                        "[%s-D] %04d rtk_get_fw_patch_link_list 2: opcode: %d,  length:%d, number_of_fragment: %d%s"
                        ,"GOC",(int)lVar9,*piVar15,piVar15[1],(uint)*(ushort *)(piVar15 + 2),"\n");
        iVar8 = driver_get_log_level(iVar8);
        if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
          memset(acStack_208,0,0x200);
          local_220[0] = '\0';
          local_220[1] = '\0';
          local_220[2] = '\0';
          local_220[3] = '\0';
          local_220[4] = '\0';
          local_220[5] = '\0';
          local_220[6] = '\0';
          local_220[7] = '\0';
          local_220[8] = '\0';
          local_220[9] = '\0';
          local_220[10] = '\0';
          local_220[0xb] = '\0';
          local_220[0xc] = '\0';
          local_220[0xd] = '\0';
          local_220[0xe] = '\0';
          local_220[0xf] = '\0';
          local_220[0x10] = '\0';
          local_220[0x11] = '\0';
          local_220[0x12] = '\0';
          local_220[0x13] = '\0';
          gettimeofday(&tStack_230,(__timezone_ptr_t)0x0);
          ptVar10 = localtime(&tStack_230.tv_sec);
          strftime(local_220,0x14,"%Y-%m-%d %T",ptVar10);
          _Var5 = tStack_230.tv_usec;
          lVar9 = syscall(0xb2);
          lVar11 = syscall(0xb2);
          local_238 = (int)lVar9;
          snprintf(acStack_208,0x1ff,
                   "%s.%ld %04d %04d %srtk_get_fw_patch_link_list 2: opcode: %d,  length:%d, number_of_fragment: %d"
                   ,local_220,_Var5 / 1000,local_238,(int)lVar11,"goc  :",*piVar15,piVar15[1],
                   (uint)*(ushort *)(piVar15 + 2));
          (*func_printf_file)(acStack_208);
        }
        if (*piVar15 == 2) {
          for (uVar13 = 0; pFVar4 = _stdout, uVar13 < *(ushort *)(piVar15 + 2); uVar13 = uVar13 + 1)
          {
            lVar9 = syscall(0xb2);
            iVar8 = fprintf(pFVar4,
                            "[%s-D] %04d rtk_get_fw_patch_link_list: chip_id: %d, priority:%d, length:  0x%x%s"
                            ,"GOC",(int)lVar9,(uint)*pbVar14,(uint)pbVar14[1],*(uint *)(pbVar14 + 4)
                            ,"\n");
            iVar8 = driver_get_log_level(iVar8);
            if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
              memset(acStack_208,0,0x200);
              local_220[0] = '\0';
              local_220[1] = '\0';
              local_220[2] = '\0';
              local_220[3] = '\0';
              local_220[4] = '\0';
              local_220[5] = '\0';
              local_220[6] = '\0';
              local_220[7] = '\0';
              local_220[8] = '\0';
              local_220[9] = '\0';
              local_220[10] = '\0';
              local_220[0xb] = '\0';
              local_220[0xc] = '\0';
              local_220[0xd] = '\0';
              local_220[0xe] = '\0';
              local_220[0xf] = '\0';
              local_220[0x10] = '\0';
              local_220[0x11] = '\0';
              local_220[0x12] = '\0';
              local_220[0x13] = '\0';
              gettimeofday(&tStack_230,(__timezone_ptr_t)0x0);
              ptVar10 = localtime(&tStack_230.tv_sec);
              strftime(local_220,0x14,"%Y-%m-%d %T",ptVar10);
              _Var5 = tStack_230.tv_usec;
              lVar9 = syscall(0xb2);
              lVar11 = syscall(0xb2);
              local_238 = (int)lVar9;
              snprintf(acStack_208,0x1ff,
                       "%s.%ld %04d %04d %srtk_get_fw_patch_link_list: chip_id: %d, priority:%d, length:  0x%x"
                       ,local_220,_Var5 / 1000,local_238,(int)lVar11,"goc  :",(uint)*pbVar14,
                       (uint)pbVar14[1],*(uint *)(pbVar14 + 4));
              (*func_printf_file)(acStack_208);
            }
            if (param_3 == *pbVar14) {
              cVar6 = rtk_insert_fw_patch_fragment_to_linklist(pbVar14,&local_8);
              pFVar4 = _stdout;
              if (cVar6 != '\0') {
LAB_001cc5cc:
                while (__ptr = local_8, local_8 != (undefined8 *)0x0) {
                  puVar12 = (undefined8 *)local_8[1];
                  *local_8 = 0;
                  local_8[1] = 0;
                  local_8 = puVar12;
                  free(__ptr);
                }
                return -1;
              }
              iVar7 = iVar7 + *(int *)(pbVar14 + 4);
              lVar9 = syscall(0xb2);
              iVar8 = fprintf(pFVar4,
                              "[%s-D] %04d fragment->data  %02x %02x %02x %02x %02x %02x %02x %02x%s"
                              ,"GOC",(int)lVar9,(uint)pbVar14[8],(uint)pbVar14[9],(uint)pbVar14[10],
                              (uint)pbVar14[0xb],(uint)pbVar14[0xc],(uint)pbVar14[0xd],
                              (uint)pbVar14[0xe],(uint)pbVar14[0xf],"\n");
              iVar8 = driver_get_log_level(iVar8);
              if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
                memset(acStack_208,0,0x200);
                local_220[0] = '\0';
                local_220[1] = '\0';
                local_220[2] = '\0';
                local_220[3] = '\0';
                local_220[4] = '\0';
                local_220[5] = '\0';
                local_220[6] = '\0';
                local_220[7] = '\0';
                local_220[8] = '\0';
                local_220[9] = '\0';
                local_220[10] = '\0';
                local_220[0xb] = '\0';
                local_220[0xc] = '\0';
                local_220[0xd] = '\0';
                local_220[0xe] = '\0';
                local_220[0xf] = '\0';
                local_220[0x10] = '\0';
                local_220[0x11] = '\0';
                local_220[0x12] = '\0';
                local_220[0x13] = '\0';
                gettimeofday(&tStack_230,(__timezone_ptr_t)0x0);
                ptVar10 = localtime(&tStack_230.tv_sec);
                strftime(local_220,0x14,"%Y-%m-%d %T",ptVar10);
                _Var5 = tStack_230.tv_usec;
                lVar9 = syscall(0xb2);
                lVar11 = syscall(0xb2);
                local_238 = (int)lVar9;
                snprintf(acStack_208,0x1ff,
                         "%s.%ld %04d %04d %sfragment->data  %02x %02x %02x %02x %02x %02x %02x %02x"
                         ,local_220,_Var5 / 1000,local_238,(int)lVar11,"goc  :",(uint)pbVar14[8],
                         (uint)pbVar14[9],(uint)pbVar14[10],(uint)pbVar14[0xb],(uint)pbVar14[0xc],
                         (uint)pbVar14[0xd],(uint)pbVar14[0xe],(uint)pbVar14[0xf]);
                (*func_printf_file)(acStack_208);
              }
            }
            pbVar14 = pbVar14 + (ulong)*(uint *)(pbVar14 + 4) + 8;
          }
        }
      }
      piVar15 = (int *)((long)piVar15 + (ulong)uVar1 + 8);
    }
  }
  *param_2 = local_8;
  return iVar7;
}

