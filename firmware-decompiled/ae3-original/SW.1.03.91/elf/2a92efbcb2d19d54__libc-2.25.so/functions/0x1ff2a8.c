// 功能：功能未能确认；可见对 _dl_find_dso_for_object、DataMemoryBarrier 的调用。
// rea decompile_all
// name: FUN_001ff2a8
// address: 0x1ff2a8
// body: available
// range: 0x1ff2a8-0x1ff69f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

code * FUN_001ff2a8(long param_1,code *param_2,char *param_3,undefined8 param_4,uint param_5)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  long *plVar5;
  long *plVar6;
  int *piVar7;
  size_t sVar8;
  void *pvVar9;
  void *pvVar10;
  byte bVar11;
  code *pcVar12;
  byte *pbVar13;
  uint uVar14;
  long *plVar15;
  ulong uVar16;
  byte *pbVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  undefined1 auVar21 [16];
  undefined1 auStack_e0 [8];
  undefined8 auStack_d8 [2];
  undefined8 uStack_c8;
  uint auStack_c0 [2];
  undefined8 uStack_b8;
  char local_49;
  uint *local_48;
  char *local_40;
  undefined8 local_38;
  long *local_30;
  code *local_28;
  undefined8 local_20;
  uint local_18;
  uint **local_8;
  
  local_48 = (uint *)0x0;
  plVar5 = (long *)_dl_find_dso_for_object(param_3);
  if (plVar5 == (long *)0x0) {
    plVar5 = __rtld_global;
    plVar6 = __rtld_global;
    if (param_1 != 0) goto LAB_001ff2f0;
LAB_001ff3a0:
    lVar19 = tpidr_el0;
    if (*(int *)(lVar19 + -0x6f0) != 0) {
      local_8 = &local_48;
      local_18 = param_5 | 5;
      *(undefined4 *)(lVar19 + -0x6ec) = 1;
      DataMemoryBarrier(2,3);
      local_38 = (char *)0x0;
      local_30 = plVar5;
      local_28 = param_2;
      local_20 = param_4;
      uVar4 = _dl_catch_error(&local_40,&local_38,&local_49,FUN_001ff258,&local_30);
      piVar7 = (int *)(lVar19 + -0x6ec);
      do {
        iVar1 = *piVar7;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar3) {
          *piVar7 = 0;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 == 2) {
        CallSupervisor(0);
      }
      param_3 = local_38;
      if (local_38 != (char *)0x0) {
LAB_001ff624:
        sVar8 = strlen(param_3);
        lVar19 = -(sVar8 + 0x1f & 0xfffffffffffffff0);
        pvVar9 = memcpy((void *)((long)auStack_c0 + lVar19 + 0x10),param_3,sVar8 + 1);
        sVar8 = strlen(local_40);
        lVar18 = -(sVar8 + 0x1f & 0xfffffffffffffff0);
        pvVar10 = memcpy((void *)((long)auStack_c0 + lVar18 + lVar19 + 0x10),local_40,sVar8 + 1);
        if (local_49 != '\0') {
          free(param_3);
        }
        pbVar13 = (byte *)0x0;
        auVar21 = _dl_signal_error(uVar4,pvVar10,0,pvVar9);
        *(uint **)(auStack_e0 + lVar18 + lVar19) = auStack_c0 + 4;
        *(undefined8 *)((long)auStack_d8 + lVar18 + lVar19) = 0x1ff69c;
        bVar11 = *pbVar13;
        *(byte **)((long)auStack_d8 + lVar18 + lVar19 + 0x10) = pbVar13;
        *(undefined4 *)((long)auStack_c0 + lVar18 + lVar19 + 4) = 1;
        uVar14 = 0;
        if (bVar11 != 0) {
          uVar14 = (uint)bVar11;
          if (pbVar13[1] != 0) {
            lVar20 = (ulong)pbVar13[1] + (ulong)bVar11 * 0x10;
            uVar14 = (uint)lVar20;
            if (pbVar13[2] != 0) {
              lVar20 = (ulong)pbVar13[2] + lVar20 * 0x10;
              uVar14 = (uint)lVar20;
              if (pbVar13[3] != 0) {
                lVar20 = (ulong)pbVar13[3] + lVar20 * 0x10;
                uVar14 = (uint)lVar20;
                if (pbVar13[4] != 0) {
                  uVar16 = (ulong)pbVar13[4] + lVar20 * 0x10;
                  uVar14 = (uint)uVar16;
                  pbVar17 = pbVar13 + 5;
                  bVar11 = pbVar13[5];
                  while (bVar11 != 0) {
                    pbVar17 = pbVar17 + 1;
                    uVar16 = (ulong)bVar11 + uVar16 * 0x10;
                    uVar16 = uVar16 ^ uVar16 >> 0x18 & 0xf0;
                    uVar14 = (uint)uVar16;
                    bVar11 = *pbVar17;
                  }
                  uVar14 = uVar14 & 0xfffffff;
                }
              }
            }
          }
        }
        *(uint *)((long)auStack_c0 + lVar18 + lVar19) = uVar14;
        *(undefined8 *)((long)auStack_c0 + lVar18 + lVar19 + 8) = 0;
        pcVar12 = (code *)FUN_001ff2a8(auVar21._0_8_,auVar21._8_8_,pvVar9,
                                       (long)auStack_d8 + lVar18 + lVar19 + 0x10,0);
        return pcVar12;
      }
      plVar6 = local_30;
      goto LAB_001ff32c;
    }
    plVar15 = (long *)plVar5[0x70];
    param_5 = param_5 | 1;
    plVar6 = (long *)0x0;
  }
  else {
    plVar6 = plVar5;
    if (param_1 == 0) goto LAB_001ff3a0;
LAB_001ff2f0:
    plVar5 = plVar6;
    if (param_1 != -1) {
      plVar6 = (long *)(*_DAT_0024d0e8)(param_2,param_1,&local_48,param_1 + 0x388,param_4,0,param_5,
                                        0);
      goto LAB_001ff32c;
    }
    plVar15 = plVar6;
    if ((plVar6 == __rtld_global) &&
       (((plVar6 == (long *)0x0 || (param_3 < (char *)plVar6[0x68])) ||
        ((char *)plVar6[0x69] <= param_3)))) {
      _dl_signal_error(0,0,0,"RTLD_NEXT used in code not dynamically loaded");
      uVar4 = 0xffffffff;
      goto LAB_001ff624;
    }
    for (; (long *)plVar15[0x5b] != (long *)0x0; plVar15 = (long *)plVar15[0x5b]) {
    }
    param_5 = 0;
    plVar15 = plVar15 + 0x71;
  }
  plVar6 = (long *)(*_DAT_0024d0e8)(param_2,plVar5,&local_48,plVar15,param_4,0,param_5,plVar6);
LAB_001ff32c:
  if (local_48 == (uint *)0x0) {
    local_28 = (code *)0x0;
  }
  else {
    pcVar12 = *(code **)(local_48 + 2);
    bVar11 = (byte)local_48[1] & 0xf;
    if (bVar11 == 6) {
      local_30 = (long *)plVar6[0x88];
      local_28 = pcVar12;
      pcVar12 = (code *)__tls_get_addr(&local_30);
      bVar11 = (byte)local_48[1] & 0xf;
    }
    else if (plVar6 != (long *)0x0) {
      pcVar12 = pcVar12 + *plVar6;
    }
    if (bVar11 == 10) {
      pcVar12 = (code *)(*pcVar12)(_DAT_0024d068);
    }
    local_28 = pcVar12;
    if ((_DAT_0024d120 != 0) &&
       ((*(byte *)((long)plVar5 + 0x315) >> 4 & 1) != 0 ||
        (*(byte *)((long)plVar6 + 0x315) >> 4 & 1) != 0)) {
      uVar14 = _DAT_0024d120 - 1;
      local_30 = *(long **)local_48;
      lVar20 = (long)local_48 - *(long *)(plVar6[0xe] + 8);
      lVar18 = *(long *)(plVar6[0xd] + 8);
      plVar15 = plVar5 + 0x8d;
      local_20 = *(undefined8 *)(local_48 + 4);
      plVar6 = plVar6 + 0x8d;
      uVar4 = 0;
      lVar19 = _DAT_0024d118;
      do {
        if ((*(code **)(lVar19 + 0x20) != (code *)0x0) &&
           (((*(uint *)(plVar15 + 1) >> 1 & 1) != 0 || ((*(uint *)(plVar6 + 1) & 1) != 0)))) {
          local_38 = (char *)(CONCAT44(local_38._4_4_,uVar4) | 8);
          pcVar12 = (code *)(**(code **)(lVar19 + 0x20))
                                      (&local_30,(int)(lVar20 >> 3) * -0x55555555,plVar15,plVar6,
                                       &local_38,lVar18 + (ulong)*local_48);
          if (local_28 != pcVar12) {
            uVar4 = 0x10;
            local_28 = pcVar12;
          }
        }
        plVar15 = plVar15 + 2;
        plVar6 = plVar6 + 2;
        lVar19 = *(long *)(lVar19 + 0x40);
      } while (plVar5 + (ulong)uVar14 * 2 + 0x8f != plVar15);
    }
  }
  return local_28;
}

