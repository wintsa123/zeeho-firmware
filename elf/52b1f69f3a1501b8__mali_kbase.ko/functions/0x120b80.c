// 功能：功能未能确认；可见对 _mcount、CARRY8 的调用。
// rea decompile_all
// name: FUN_00120b80
// address: 0x120b80
// body: available
// range: 0x120b80-0x120e4b inclusive
// range: 0x120e50-0x120f9b inclusive
// range: 0x120fa0-0x121033 inclusive
// range: 0x121038-0x121253 inclusive
// range: 0x121258-0x121323 inclusive
// range: 0x121328-0x121333 inclusive
// range: 0x12133c-0x12141b inclusive
// range: 0x121420-0x1218ab inclusive
// range: 0x1218b0-0x121973 inclusive
// range: 0x121978-0x121c63 inclusive
// range: 0x121c68-0x12246b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

long FUN_00120b80(long param_1,uint param_2,ulong param_3)

{
  uint *puVar1;
  long *plVar2;
  long lVar3;
  ulong uVar4;
  ulong *puVar5;
  code *pcVar6;
  bool bVar7;
  char cVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  long lVar12;
  size_t sVar13;
  undefined8 uVar14;
  ulong __n;
  undefined8 *puVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  long *plVar19;
  long lVar20;
  ulong local_80;
  ulong local_78;
  ulong local_70;
  ulong local_68;
  undefined8 local_60;
  byte local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  ulong local_38;
  undefined1 auStack_30 [48];
  
  _mcount();
  plVar19 = *(long **)(param_1 + 200);
  if (param_2 == 0x40048001) {
    lVar12 = sp_el0;
    bVar7 = 0xfffffffffffffffb < param_3;
    uVar17 = param_3 + 4;
    uVar4 = 0;
    if (!bVar7 || uVar17 == 0) {
      uVar4 = *(ulong *)(lVar12 + 8);
    }
    if (bVar7) {
      uVar17 = 0xffffffffffffffff;
    }
    if ((CARRY8(uVar17,~uVar4) || CARRY8(uVar17 + ~uVar4,(ulong)bVar7)) && uVar17 != uVar4 + !bVar7)
    {
      return -0xe;
    }
    sVar13 = __arch_copy_from_user(&local_50,param_3,4);
    if ((sVar13 != 0) && (memset(auStack_30 + (-0x1c - sVar13),0,sVar13), (int)sVar13 != 0)) {
      return -0xe;
    }
    uVar17 = FUN_0011edb0(plVar19);
    if ((local_50 & 0xffffff85) != 0) {
      return -0x16;
    }
    if (0xb00eff < uVar17) {
      iVar9 = FUN_0011f040(plVar19);
      return (long)iVar9;
    }
    lVar12 = FUN_0011ed40();
    if (lVar12 == 0) {
      return -1;
    }
    mutex_lock(lVar12 + 0x390);
    uVar14 = _raw_spin_lock_irqsave(*(long *)(lVar12 + 8) + 0x2fb0);
    if (((uint)local_50 >> 1 & 1) == 0) {
      puVar1 = (uint *)(lVar12 + 0xd8);
      Hint_Prefetch(puVar1,2,0,1);
      do {
        cVar8 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(puVar1,0x10);
        if (bVar7) {
          *puVar1 = *puVar1 & 0xffffffbf;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
    }
    _raw_spin_unlock_irqrestore(*(long *)(lVar12 + 8) + 0x2fb0,uVar14);
    mutex_unlock(lVar12 + 0x390);
    return 0;
  }
  if (param_2 == 0xc0048000) {
    lVar12 = sp_el0;
    bVar7 = 0xfffffffffffffffb < param_3;
    uVar17 = param_3 + 4;
    uVar4 = 0;
    if (!bVar7 || uVar17 == 0) {
      uVar4 = *(ulong *)(lVar12 + 8);
    }
    if (bVar7) {
      uVar17 = 0xffffffffffffffff;
    }
    if ((CARRY8(uVar17,~uVar4) || CARRY8(uVar17 + ~uVar4,(ulong)bVar7)) && uVar17 != uVar4 + !bVar7)
    {
      return -0xe;
    }
    sVar13 = __arch_copy_from_user(&local_50,param_3,4);
    if ((sVar13 != 0) && (memset(auStack_30 + (-0x1c - sVar13),0,sVar13), (int)sVar13 != 0)) {
      return -0xe;
    }
    if ((short)local_50 == 0xb) {
      if (0x11 < local_50._2_2_) {
        local_50._2_2_ = 0x11;
      }
      uVar11 = (uint)local_50._2_2_;
      local_50._0_4_ = CONCAT22(local_50._2_2_,0xb);
    }
    else {
      uVar11 = 0x11;
      local_50 = CONCAT44(local_50._4_4_,0x11000b);
    }
    if (plVar19 == (long *)0x0) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(0x800,0x121334);
      (*pcVar6)();
    }
    plVar2 = plVar19 + 4;
    Hint_Prefetch(plVar2,2,0,1);
    do {
      iVar9 = (int)*plVar2;
      if (iVar9 != 0) goto LAB_00120f18;
      cVar8 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(plVar2,0x10);
      if (bVar7) {
        *(int *)plVar2 = 1;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    DataMemoryBarrier(2,3);
    iVar9 = 0;
LAB_00120f18:
    if (iVar9 == 0) {
      lVar12 = 0;
      *(undefined4 *)(plVar19 + 4) = 2;
      plVar19[3] = (long)(int)(uVar11 << 8 | 0xb00000);
      uVar17 = FUN_0011edb0(plVar19);
      if (uVar17 < 0xb00f00) {
        iVar9 = FUN_0011f040(plVar19,2);
        lVar12 = (long)iVar9;
      }
    }
    else {
      lVar12 = -1;
    }
    lVar20 = sp_el0;
    bVar7 = 0xfffffffffffffffb < param_3;
    uVar17 = param_3 + 4;
    uVar4 = 0;
    if (!bVar7 || uVar17 == 0) {
      uVar4 = *(ulong *)(lVar20 + 8);
    }
    if (bVar7) {
      uVar17 = 0xffffffffffffffff;
    }
    if ((CARRY8(uVar17,~uVar4) || CARRY8(uVar17 + ~uVar4,(ulong)bVar7)) && uVar17 != uVar4 + !bVar7)
    {
      return -0xe;
    }
    iVar9 = __arch_copy_to_user(param_3,&local_50,4);
    goto joined_r0x00120f94;
  }
  lVar20 = *plVar19;
  lVar12 = FUN_0011ed40(plVar19);
  if (lVar12 == 0) {
    return -1;
  }
  if (param_2 == 0x4010801c) {
    lVar20 = sp_el0;
    bVar7 = 0xffffffffffffffef < param_3;
    uVar17 = param_3 + 0x10;
    uVar4 = 0;
    if (!bVar7 || uVar17 == 0) {
      uVar4 = *(ulong *)(lVar20 + 8);
    }
    if (bVar7) {
      uVar17 = 0xffffffffffffffff;
    }
    if (!((CARRY8(uVar17,~uVar4) || CARRY8(uVar17 + ~uVar4,(ulong)bVar7)) &&
         uVar17 != uVar4 + !bVar7)) {
      sVar13 = __arch_copy_from_user(&local_50,param_3,0x10);
      if ((sVar13 != 0) && (memset(auStack_30 + (-0x10 - sVar13),0,sVar13), (int)sVar13 != 0)) {
        return -0xe;
      }
      if (local_48._4_4_ == 0) {
        iVar9 = kbase_soft_event_update(lVar12,local_50,local_48 & 0xff);
        return (long)iVar9;
      }
      return -0x16;
    }
    return -0xe;
  }
  if (param_2 < 0x4010801d) {
    if (param_2 == 0x4008800e) {
      lVar20 = sp_el0;
      bVar7 = 0xfffffffffffffff7 < param_3;
      uVar17 = param_3 + 8;
      uVar4 = 0;
      if (!bVar7 || uVar17 == 0) {
        uVar4 = *(ulong *)(lVar20 + 8);
      }
      if (bVar7) {
        uVar17 = 0xffffffffffffffff;
      }
      if (!((CARRY8(uVar17,~uVar4) || CARRY8(uVar17 + ~uVar4,(ulong)bVar7)) &&
           uVar17 != uVar4 + !bVar7)) {
        sVar13 = __arch_copy_from_user(&local_50,param_3,8);
        if ((sVar13 == 0) || (memset(auStack_30 + (-0x18 - sVar13),0,sVar13), (int)sVar13 == 0)) {
          *(undefined1 *)(lVar12 + 0x2081a) = 1;
          iVar9 = kbase_region_tracker_init_jit(lVar12,local_50,0xffffffff,0,0);
          return (long)iVar9;
        }
        return -0xe;
      }
      return -0xe;
    }
    if (param_2 < 0x4008800f) {
      if (param_2 == 0x8013) {
        kbase_timeline_streams_flush(*(undefined8 *)(*(long *)(lVar12 + 8) + 0x2ad0));
        return 0;
      }
      if (param_2 < 0x8014) {
        if (param_2 == 0x800a) {
          mutex_lock(lVar12 + 0x1fea8);
          iVar9 = kbase_hwcnt_legacy_client_dump(*(undefined8 *)(lVar12 + 0x1fea0));
          lVar20 = (long)iVar9;
          goto LAB_001216b4;
        }
        if (param_2 == 0x800b) {
          mutex_lock(lVar12 + 0x1fea8);
          iVar9 = kbase_hwcnt_legacy_client_clear(*(undefined8 *)(lVar12 + 0x1fea0));
          mutex_unlock(lVar12 + 0x1fea8);
          return (long)iVar9;
        }
        if (param_2 == 0x8004) {
          kbase_event_close(lVar12);
          return 0;
        }
      }
      else {
        if (param_2 == 0x40048019) {
          lVar12 = sp_el0;
          bVar7 = 0xfffffffffffffffb < param_3;
          uVar17 = param_3 + 4;
          uVar4 = 0;
          if (!bVar7 || uVar17 == 0) {
            uVar4 = *(ulong *)(lVar12 + 8);
          }
          if (bVar7) {
            uVar17 = 0xffffffffffffffff;
          }
          if ((CARRY8(uVar17,~uVar4) || CARRY8(uVar17 + ~uVar4,(ulong)bVar7)) &&
              uVar17 != uVar4 + !bVar7) {
            return -0xe;
          }
          lVar12 = __arch_copy_from_user(&local_50,param_3,4);
joined_r0x001215ac:
          if (lVar12 == 0) {
            return -2;
          }
          lVar20 = -0xe;
          if ((int)lVar12 == 0) {
            lVar20 = -2;
          }
          return lVar20;
        }
        if (param_2 == 0x40088007) {
          lVar20 = sp_el0;
          bVar7 = 0xfffffffffffffff7 < param_3;
          uVar17 = param_3 + 8;
          uVar4 = 0;
          if (!bVar7 || uVar17 == 0) {
            uVar4 = *(ulong *)(lVar20 + 8);
          }
          if (bVar7) {
            uVar17 = 0xffffffffffffffff;
          }
          if (!((CARRY8(uVar17,~uVar4) || CARRY8(uVar17 + ~uVar4,(ulong)bVar7)) &&
               uVar17 != uVar4 + !bVar7)) {
            sVar13 = __arch_copy_from_user(&local_50,param_3,8);
            if ((sVar13 == 0) || (memset(auStack_30 + (-0x18 - sVar13),0,sVar13), (int)sVar13 == 0))
            {
              iVar9 = kbase_mem_free(lVar12,local_50);
              return (long)iVar9;
            }
            return -0xe;
          }
          return -0xe;
        }
        if (param_2 == 0x40048012) {
          lVar20 = sp_el0;
          bVar7 = 0xfffffffffffffffb < param_3;
          uVar17 = param_3 + 4;
          uVar4 = 0;
          if (!bVar7 || uVar17 == 0) {
            uVar4 = *(ulong *)(lVar20 + 8);
          }
          if (bVar7) {
            uVar17 = 0xffffffffffffffff;
          }
          if (!((CARRY8(uVar17,~uVar4) || CARRY8(uVar17 + ~uVar4,(ulong)bVar7)) &&
               uVar17 != uVar4 + !bVar7)) {
            sVar13 = __arch_copy_from_user(&local_50,param_3,4);
            if ((sVar13 == 0) || (memset(auStack_30 + (-0x1c - sVar13),0,sVar13), (int)sVar13 == 0))
            {
              iVar9 = kbase_timeline_io_acquire(*(undefined8 *)(lVar12 + 8),local_50 & 0xffffffff);
              return (long)iVar9;
            }
            return -0xe;
          }
          return -0xe;
        }
      }
    }
    else {
      if (param_2 == 0x4010800d) {
        lVar12 = sp_el0;
        bVar7 = 0xffffffffffffffef < param_3;
        uVar17 = param_3 + 0x10;
        uVar4 = 0;
        if (!bVar7 || uVar17 == 0) {
          uVar4 = *(ulong *)(lVar12 + 8);
        }
        if (bVar7) {
          uVar17 = 0xffffffffffffffff;
        }
        if ((CARRY8(uVar17,~uVar4) || CARRY8(uVar17 + ~uVar4,(ulong)bVar7)) &&
            uVar17 != uVar4 + !bVar7) {
          return -0xe;
        }
        sVar13 = __arch_copy_from_user(&local_50,param_3,0x10);
        if ((sVar13 != 0) && (memset(auStack_30 + (-0x10 - sVar13),0,sVar13), (int)sVar13 != 0)) {
          return -0xe;
        }
        if (local_50 == 0) {
          return 0x14;
        }
        if ((uint)local_48 < 0x14) {
          return -0x4b;
        }
        lVar12 = sp_el0;
        bVar7 = 0xffffffffffffffeb < local_50;
        uVar17 = local_50 + 0x14;
        uVar4 = 0;
        if (!bVar7 || uVar17 == 0) {
          uVar4 = *(ulong *)(lVar12 + 8);
        }
        if (bVar7) {
          uVar17 = 0xffffffffffffffff;
        }
        if (!((CARRY8(uVar17,~uVar4) || CARRY8(uVar17 + ~uVar4,(ulong)bVar7)) &&
             uVar17 != uVar4 + !bVar7)) {
          iVar9 = __arch_copy_to_user(local_50,"K:r20p0-01rel0(GPL)",0x14);
          if (iVar9 == 0) {
            return 0x14;
          }
          return -0xe;
        }
        return -0xe;
      }
      if (param_2 < 0x4010800e) {
        if (param_2 == 0x40108002) {
          lVar20 = sp_el0;
          bVar7 = 0xffffffffffffffef < param_3;
          uVar17 = param_3 + 0x10;
          uVar4 = 0;
          if (!bVar7 || uVar17 == 0) {
            uVar4 = *(ulong *)(lVar20 + 8);
          }
          if (bVar7) {
            uVar17 = 0xffffffffffffffff;
          }
          if (!((CARRY8(uVar17,~uVar4) || CARRY8(uVar17 + ~uVar4,(ulong)bVar7)) &&
               uVar17 != uVar4 + !bVar7)) {
            sVar13 = __arch_copy_from_user(&local_50,param_3,0x10);
            if ((sVar13 == 0) || (memset(auStack_30 + (-0x10 - sVar13),0,sVar13), (int)sVar13 == 0))
            {
              iVar9 = kbase_jd_submit(lVar12,local_50,local_48 & 0xffffffff,local_48._4_4_,0);
              return (long)iVar9;
            }
            return -0xe;
          }
          return -0xe;
        }
        if (param_2 == 0x40108003) {
          lVar20 = sp_el0;
          bVar7 = 0xffffffffffffffef < param_3;
          uVar17 = param_3 + 0x10;
          uVar4 = 0;
          if (!bVar7 || uVar17 == 0) {
            uVar4 = *(ulong *)(lVar20 + 8);
          }
          if (bVar7) {
            uVar17 = 0xffffffffffffffff;
          }
          if ((CARRY8(uVar17,~uVar4) || CARRY8(uVar17 + ~uVar4,(ulong)bVar7)) &&
              uVar17 != uVar4 + !bVar7) {
            return -0xe;
          }
          sVar13 = __arch_copy_from_user(&local_50,param_3,0x10);
          if ((sVar13 != 0) && (memset(auStack_30 + (-0x10 - sVar13),0,sVar13), (int)sVar13 != 0)) {
            return -0xe;
          }
          lVar12 = *(long *)(lVar12 + 8);
          if (local_48._4_4_ != 0) {
            dev_err(*(undefined8 *)(lVar12 + 0x20),"Unsupported flags to get_gpuprops");
            return -0x16;
          }
          if ((uint)local_48 != 0) {
            uVar11 = *(uint *)(lVar12 + 0x29b0);
            if ((uint)local_48 < uVar11) {
              return -0x16;
            }
            lVar20 = sp_el0;
            bVar7 = CARRY8(local_50,(ulong)uVar11);
            uVar17 = local_50 + uVar11;
            uVar4 = 0;
            if (!bVar7 || uVar17 == 0) {
              uVar4 = *(ulong *)(lVar20 + 8);
            }
            if (bVar7) {
              uVar17 = 0xffffffffffffffff;
            }
            if (!CARRY8(uVar17,~uVar4) && !CARRY8(uVar17 + ~uVar4,(ulong)bVar7) ||
                uVar17 == uVar4 + !bVar7) {
              uVar11 = __arch_copy_to_user(local_50,*(undefined8 *)(lVar12 + 0x29b8));
            }
            if (uVar11 != 0) {
              return -0xe;
            }
          }
          return (long)*(int *)(lVar12 + 0x29b0);
        }
        if (param_2 == 0x40088026) {
          lVar20 = sp_el0;
          bVar7 = 0xfffffffffffffff7 < param_3;
          uVar17 = param_3 + 8;
          uVar4 = 0;
          if (!bVar7 || uVar17 == 0) {
            uVar4 = *(ulong *)(lVar20 + 8);
          }
          if (bVar7) {
            uVar17 = 0xffffffffffffffff;
          }
          if (!((CARRY8(uVar17,~uVar4) || CARRY8(uVar17 + ~uVar4,(ulong)bVar7)) &&
               uVar17 != uVar4 + !bVar7)) {
            sVar13 = __arch_copy_from_user(&local_50,param_3,8);
            if ((sVar13 == 0) || (memset(auStack_30 + (-0x18 - sVar13),0,sVar13), (int)sVar13 == 0))
            {
              iVar9 = kbase_region_tracker_init_exec(lVar12,local_50);
              return (long)iVar9;
            }
            return -0xe;
          }
          return -0xe;
        }
      }
      else {
        if (param_2 == 0x40108014) {
          lVar20 = sp_el0;
          bVar7 = 0xffffffffffffffef < param_3;
          uVar17 = param_3 + 0x10;
          uVar4 = 0;
          if (!bVar7 || uVar17 == 0) {
            uVar4 = *(ulong *)(lVar20 + 8);
          }
          if (bVar7) {
            uVar17 = 0xffffffffffffffff;
          }
          if (!((CARRY8(uVar17,~uVar4) || CARRY8(uVar17 + ~uVar4,(ulong)bVar7)) &&
               uVar17 != uVar4 + !bVar7)) {
            sVar13 = __arch_copy_from_user(&local_50,param_3,0x10);
            if ((sVar13 == 0) || (memset(auStack_30 + (-0x10 - sVar13),0,sVar13), (int)sVar13 == 0))
            {
              iVar9 = kbase_mem_commit(lVar12,local_50,local_48);
              return (long)iVar9;
            }
            return -0xe;
          }
          return -0xe;
        }
        if (param_2 == 0x4010801b) {
          lVar20 = sp_el0;
          bVar7 = 0xffffffffffffffef < param_3;
          uVar17 = param_3 + 0x10;
          uVar4 = 0;
          if (!bVar7 || uVar17 == 0) {
            uVar4 = *(ulong *)(lVar20 + 8);
          }
          if (bVar7) {
            uVar17 = 0xffffffffffffffff;
          }
          if ((CARRY8(uVar17,~uVar4) || CARRY8(uVar17 + ~uVar4,(ulong)bVar7)) &&
              uVar17 != uVar4 + !bVar7) {
            return -0xe;
          }
          sVar13 = __arch_copy_from_user(&local_50,param_3,0x10);
          if ((sVar13 != 0) && (memset(auStack_30 + (-0x10 - sVar13),0,sVar13), (int)sVar13 != 0)) {
            return -0xe;
          }
          if (0x2cc18 < (uint)local_48) {
            dev_err(*(undefined8 *)(*(long *)(lVar12 + 8) + 0x20),
                    "mem_profile_add: buffer too big\n");
            return -0x16;
          }
          uVar17 = __kmalloc(local_48 & 0xffffffff,0x24000c0);
          if (uVar17 < 0x11) {
            return -0xc;
          }
          lVar20 = sp_el0;
          uVar16 = local_48 & 0xffffffff;
          bVar7 = CARRY8(local_50,uVar16);
          uVar4 = local_50 + uVar16;
          uVar18 = 0;
          if (!bVar7 || uVar4 == 0) {
            uVar18 = *(ulong *)(lVar20 + 8);
          }
          if (bVar7) {
            uVar4 = 0xffffffffffffffff;
          }
          __n = uVar16;
          if (!CARRY8(uVar4,~uVar18) && !CARRY8(uVar4 + ~uVar18,(ulong)bVar7) ||
              uVar4 == uVar18 + !bVar7) {
            __n = __arch_copy_from_user(uVar17,local_50,uVar16);
          }
          if ((__n == 0) || (memset((void *)(uVar17 + (uVar16 - __n)),0,__n), (int)__n == 0)) {
            iVar9 = kbasep_mem_profile_debugfs_insert(lVar12,uVar17,local_48 & 0xffffffff);
            return (long)iVar9;
          }
          kfree(uVar17);
          return -0xe;
        }
        if (param_2 == 0x4010800e) {
          lVar20 = sp_el0;
          bVar7 = 0xffffffffffffffef < param_3;
          uVar17 = param_3 + 0x10;
          uVar4 = 0;
          if (!bVar7 || uVar17 == 0) {
            uVar4 = *(ulong *)(lVar20 + 8);
          }
          if (bVar7) {
            uVar17 = 0xffffffffffffffff;
          }
          if (!((CARRY8(uVar17,~uVar4) || CARRY8(uVar17 + ~uVar4,(ulong)bVar7)) &&
               uVar17 != uVar4 + !bVar7)) {
            sVar13 = __arch_copy_from_user(&local_50,param_3,0x10);
            if ((sVar13 != 0) && (memset(auStack_30 + (-0x10 - sVar13),0,sVar13), (int)sVar13 != 0))
            {
              return -0xe;
            }
            *(undefined1 *)(lVar12 + 0x2081a) = 2;
            if (local_48._3_1_ == '\0') {
              lVar20 = 0;
              while( true ) {
                lVar3 = lVar20 + 1;
                if (auStack_30[lVar20 + -0x14] != '\0') break;
                lVar20 = lVar3;
                if (lVar3 == 4) {
                  iVar9 = kbase_region_tracker_init_jit
                                    (lVar12,local_50,(undefined1)local_48,local_48._1_1_,
                                     local_48._2_1_);
                  return (long)iVar9;
                }
              }
            }
            return -0x16;
          }
          return -0xe;
        }
      }
    }
    goto LAB_00121114;
  }
  if (param_2 == 0x8004800c) {
    local_50 = (ulong)local_50._4_4_ << 0x20;
    uVar10 = kbase_disjoint_event_get(*(undefined8 *)(lVar12 + 8));
    local_50 = CONCAT44(local_50._4_4_,uVar10);
    lVar12 = sp_el0;
    bVar7 = 0xfffffffffffffffb < param_3;
    uVar17 = param_3 + 4;
    uVar4 = 0;
    if (!bVar7 || uVar17 == 0) {
      uVar4 = *(ulong *)(lVar12 + 8);
    }
    if (bVar7) {
      uVar17 = 0xffffffffffffffff;
    }
    if ((CARRY8(uVar17,~uVar4) || CARRY8(uVar17 + ~uVar4,(ulong)bVar7)) && uVar17 != uVar4 + !bVar7)
    {
      return -0xe;
    }
LAB_0012164c:
    iVar9 = __arch_copy_to_user(param_3,&local_50,4);
    if (iVar9 == 0) {
      return 0;
    }
    return -0xe;
  }
  if (0x8004800c < param_2) {
    if (param_2 == 0xc0188010) {
      lVar20 = sp_el0;
      bVar7 = 0xffffffffffffffe7 < param_3;
      uVar17 = param_3 + 0x18;
      uVar4 = 0;
      if (!bVar7 || uVar17 == 0) {
        uVar4 = *(ulong *)(lVar20 + 8);
      }
      if (bVar7) {
        uVar17 = 0xffffffffffffffff;
      }
      if ((CARRY8(uVar17,~uVar4) || CARRY8(uVar17 + ~uVar4,(ulong)bVar7)) &&
          uVar17 != uVar4 + !bVar7) {
        return -0xe;
      }
      sVar13 = __arch_copy_from_user(&local_50,param_3,0x18);
      if ((sVar13 != 0) && (memset(auStack_30 + (-8 - sVar13),0,sVar13), (int)sVar13 != 0)) {
        return -0xe;
      }
      iVar9 = kbasep_find_enclosing_cpu_mapping_offset(lVar12,local_48,local_40,&local_50);
      lVar12 = (long)iVar9;
LAB_001213e0:
      lVar20 = sp_el0;
      bVar7 = 0xffffffffffffffe7 < param_3;
      uVar17 = param_3 + 0x18;
      uVar4 = 0;
      if (!bVar7 || uVar17 == 0) {
        uVar4 = *(ulong *)(lVar20 + 8);
      }
      if (bVar7) {
        uVar17 = 0xffffffffffffffff;
      }
      if ((CARRY8(uVar17,~uVar4) || CARRY8(uVar17 + ~uVar4,(ulong)bVar7)) &&
          uVar17 != uVar4 + !bVar7) {
        return -0xe;
      }
      iVar9 = __arch_copy_to_user(param_3,&local_50,0x18);
      goto joined_r0x00120f94;
    }
    if (param_2 < 0xc0188011) {
      if (param_2 == 0xc0108006) {
        lVar20 = sp_el0;
        bVar7 = 0xffffffffffffffef < param_3;
        uVar17 = param_3 + 0x10;
        uVar4 = 0;
        if (!bVar7 || uVar17 == 0) {
          uVar4 = *(ulong *)(lVar20 + 8);
        }
        if (bVar7) {
          uVar17 = 0xffffffffffffffff;
        }
        if ((CARRY8(uVar17,~uVar4) || CARRY8(uVar17 + ~uVar4,(ulong)bVar7)) &&
            uVar17 != uVar4 + !bVar7) {
          return -0xe;
        }
        sVar13 = __arch_copy_from_user(&local_50,param_3,0x10);
        if ((sVar13 != 0) && (memset(auStack_30 + (-0x10 - sVar13),0,sVar13), (int)sVar13 != 0)) {
          return -0xe;
        }
        iVar9 = kbase_mem_query(lVar12,local_50,local_48,&local_50);
      }
      else {
        if (param_2 != 0xc010801f) {
          if (param_2 == 0x80048011) {
            lVar20 = sp_el0;
            local_50 = CONCAT44(local_50._4_4_,*(undefined4 *)(lVar12 + 0x68));
            bVar7 = 0xfffffffffffffffb < param_3;
            uVar17 = param_3 + 4;
            uVar4 = 0;
            if (!bVar7 || uVar17 == 0) {
              uVar4 = *(ulong *)(lVar20 + 8);
            }
            if (bVar7) {
              uVar17 = 0xffffffffffffffff;
            }
            if ((CARRY8(uVar17,~uVar4) || CARRY8(uVar17 + ~uVar4,(ulong)bVar7)) &&
                uVar17 != uVar4 + !bVar7) {
              return -0xe;
            }
            goto LAB_0012164c;
          }
          goto LAB_00121114;
        }
        lVar20 = sp_el0;
        bVar7 = 0xffffffffffffffef < param_3;
        uVar17 = param_3 + 0x10;
        uVar4 = 0;
        if (!bVar7 || uVar17 == 0) {
          uVar4 = *(ulong *)(lVar20 + 8);
        }
        if (bVar7) {
          uVar17 = 0xffffffffffffffff;
        }
        if ((CARRY8(uVar17,~uVar4) || CARRY8(uVar17 + ~uVar4,(ulong)bVar7)) &&
            uVar17 != uVar4 + !bVar7) {
          return -0xe;
        }
        sVar13 = __arch_copy_from_user(&local_50,param_3,0x10);
        if ((sVar13 != 0) && (memset(auStack_30 + (-0x10 - sVar13),0,sVar13), (int)sVar13 != 0)) {
          return -0xe;
        }
        iVar9 = kbasep_find_enclosing_gpu_mapping_start_and_offset
                          (lVar12,local_50,local_48,&local_50,&local_48);
      }
      lVar12 = (long)iVar9;
      lVar20 = sp_el0;
      bVar7 = 0xffffffffffffffef < param_3;
      uVar17 = param_3 + 0x10;
      uVar4 = 0;
      if (!bVar7 || uVar17 == 0) {
        uVar4 = *(ulong *)(lVar20 + 8);
      }
      if (bVar7) {
        uVar17 = 0xffffffffffffffff;
      }
      if ((CARRY8(uVar17,~uVar4) || CARRY8(uVar17 + ~uVar4,(ulong)bVar7)) &&
          uVar17 != uVar4 + !bVar7) {
        return -0xe;
      }
      iVar9 = __arch_copy_to_user(param_3,&local_50,0x10);
      goto joined_r0x00120f94;
    }
    if (param_2 == 0xc0208005) {
      lVar20 = sp_el0;
      bVar7 = 0xffffffffffffffdf < param_3;
      uVar17 = param_3 + 0x20;
      uVar4 = 0;
      if (!bVar7 || uVar17 == 0) {
        uVar4 = *(ulong *)(lVar20 + 8);
      }
      if (bVar7) {
        uVar17 = 0xffffffffffffffff;
      }
      if ((CARRY8(uVar17,~uVar4) || CARRY8(uVar17 + ~uVar4,(ulong)bVar7)) &&
          uVar17 != uVar4 + !bVar7) {
        return -0xe;
      }
      sVar13 = __arch_copy_from_user(&local_50,param_3,0x20);
      if ((sVar13 != 0) && (memset(auStack_30 + -sVar13,0,sVar13), (int)sVar13 != 0)) {
        return -0xe;
      }
      local_78 = local_38;
      __rcu_read_lock();
      lVar20 = sp_el0;
      if (*(long *)(lVar20 + 0x358) == *(long *)(lVar12 + 0x1fcd8)) {
        __rcu_read_unlock();
        if ((local_78 & 0xa0) == 0) {
          if ((((*(uint *)(lVar12 + 0xd8) & 1) == 0) && ((*(uint *)(lVar12 + 0xd8) >> 0xb & 1) != 0)
              ) && ((((uint)local_78 >> 4 & 1) == 0 ||
                    (cVar8 = kbase_has_exec_va_zone(lVar12), cVar8 == '\0')))) {
            local_78 = local_78 | 0x2000;
          }
          lVar12 = kbase_mem_alloc(lVar12,local_50,local_48,local_40,&local_78,&local_70);
          if (lVar12 != 0) {
            lVar12 = 0;
            local_50 = local_78;
            local_48 = local_70;
            goto LAB_001214dc;
          }
        }
LAB_0012211c:
        lVar12 = -0xc;
      }
      else {
        __rcu_read_unlock();
        lVar12 = -0x16;
      }
LAB_001214dc:
      lVar20 = sp_el0;
      bVar7 = 0xffffffffffffffdf < param_3;
      uVar17 = param_3 + 0x20;
      uVar4 = 0;
      if (!bVar7 || uVar17 == 0) {
        uVar4 = *(ulong *)(lVar20 + 8);
      }
      if (bVar7) {
        uVar17 = 0xffffffffffffffff;
      }
      if ((CARRY8(uVar17,~uVar4) || CARRY8(uVar17 + ~uVar4,(ulong)bVar7)) &&
          uVar17 != uVar4 + !bVar7) {
        return -0xe;
      }
      iVar9 = __arch_copy_to_user(param_3,&local_50,0x20);
joined_r0x00120f94:
      if (iVar9 == 0) {
        return lVar12;
      }
      return -0xe;
    }
    if (param_2 < 0xc0208006) {
      if (param_2 != 0xc0188016) goto LAB_00121114;
      lVar20 = sp_el0;
      bVar7 = 0xffffffffffffffe7 < param_3;
      uVar17 = param_3 + 0x18;
      uVar4 = 0;
      if (!bVar7 || uVar17 == 0) {
        uVar4 = *(ulong *)(lVar20 + 8);
      }
      if (bVar7) {
        uVar17 = 0xffffffffffffffff;
      }
      if ((CARRY8(uVar17,~uVar4) || CARRY8(uVar17 + ~uVar4,(ulong)bVar7)) &&
          uVar17 != uVar4 + !bVar7) {
        return -0xe;
      }
      sVar13 = __arch_copy_from_user(&local_50,param_3,0x18);
      if ((sVar13 != 0) && (memset(auStack_30 + (-8 - sVar13),0,sVar13), (int)sVar13 != 0)) {
        return -0xe;
      }
      local_70 = local_50;
      if ((local_50 & 0xa0) == 0) {
        iVar9 = kbase_mem_import(lVar12,local_40 & 0xffffffff,local_48,local_40._4_4_,&local_48,
                                 &local_40,&local_70);
        lVar12 = (long)iVar9;
        local_50 = local_70;
      }
      else {
        lVar12 = -0xc;
      }
      goto LAB_001213e0;
    }
    if (param_2 == 0xc0208015) {
      lVar20 = sp_el0;
      bVar7 = 0xffffffffffffffdf < param_3;
      uVar17 = param_3 + 0x20;
      uVar4 = 0;
      if (!bVar7 || uVar17 == 0) {
        uVar4 = *(ulong *)(lVar20 + 8);
      }
      if (bVar7) {
        uVar17 = 0xffffffffffffffff;
      }
      if ((CARRY8(uVar17,~uVar4) || CARRY8(uVar17 + ~uVar4,(ulong)bVar7)) &&
          uVar17 != uVar4 + !bVar7) {
        return -0xe;
      }
      sVar13 = __arch_copy_from_user(&local_50,param_3,0x20);
      if ((sVar13 != 0) && (memset(auStack_30 + -sVar13,0,sVar13), (int)sVar13 != 0)) {
        return -0xe;
      }
      if ((local_40 - 1 < 0x800) && (local_48 < 0x20000000000000)) {
        lVar20 = vmalloc(local_40 * 0x18);
        if (lVar20 == 0) goto LAB_0012211c;
        lVar3 = sp_el0;
        uVar18 = local_40 * 0x18;
        bVar7 = CARRY8(local_38,uVar18);
        uVar17 = local_38 + uVar18;
        uVar4 = 0;
        if (!bVar7 || uVar17 == 0) {
          uVar4 = *(ulong *)(lVar3 + 8);
        }
        if (bVar7) {
          uVar17 = 0xffffffffffffffff;
        }
        uVar16 = uVar18;
        if (!CARRY8(uVar17,~uVar4) && !CARRY8(uVar17 + ~uVar4,(ulong)bVar7) ||
            uVar17 == uVar4 + !bVar7) {
          uVar16 = __arch_copy_from_user(lVar20,local_38,uVar18);
        }
        if ((uVar16 == 0) ||
           (memset((void *)(lVar20 + (uVar18 - uVar16)),0,uVar16), (int)uVar16 == 0)) {
          local_70 = local_50;
          if ((local_50 & 0xa0) == 0) {
            local_48 = kbase_mem_alias(lVar12,&local_70,local_48,local_40,lVar20,&local_40);
            local_50 = local_70;
            vfree(lVar20);
            if (local_48 == 0) goto LAB_0012211c;
            lVar12 = 0;
          }
          else {
            lVar12 = -0x16;
            vfree(lVar20);
          }
        }
        else {
          lVar12 = -0xe;
          vfree(lVar20);
        }
      }
      else {
        lVar12 = -0x16;
      }
      goto LAB_001214dc;
    }
    if (param_2 != 0xc0208032) goto LAB_00121114;
    lVar20 = sp_el0;
    bVar7 = 0xffffffffffffffdf < param_3;
    uVar17 = param_3 + 0x20;
    uVar4 = 0;
    if (!bVar7 || uVar17 == 0) {
      uVar4 = *(ulong *)(lVar20 + 8);
    }
    if (bVar7) {
      uVar17 = 0xffffffffffffffff;
    }
    if ((CARRY8(uVar17,~uVar4) || CARRY8(uVar17 + ~uVar4,(ulong)bVar7)) && uVar17 != uVar4 + !bVar7)
    {
      return -0xe;
    }
    sVar13 = __arch_copy_from_user(&local_50,param_3,0x20);
    if ((sVar13 != 0) && (memset(auStack_30 + -sVar13,0,sVar13), (int)sVar13 != 0)) {
      return -0xe;
    }
    uVar17 = local_50;
    uVar11 = (uint)local_50;
    kbase_pm_context_active(*(undefined8 *)(lVar12 + 8));
    puVar5 = (ulong *)0x0;
    if ((uVar17 & 4) != 0) {
      puVar5 = &local_78;
    }
    uVar14 = *(undefined8 *)(lVar12 + 8);
    if ((uVar11 >> 1 & 1) == 0) {
      uVar11 = uVar11 & 1;
      if ((uVar17 & 1) == 0) {
        kbase_backend_get_gpu_time(uVar14,puVar5,0,0);
        if ((uVar17 & 4) == 0) goto LAB_00120ce8;
LAB_00120cd0:
        local_38 = local_78;
        goto LAB_00120cd8;
      }
      uVar11 = 1;
      kbase_backend_get_gpu_time(uVar14,puVar5,0,&local_70);
      if ((uVar17 & 4) != 0) goto LAB_00120cd0;
    }
    else {
      uVar11 = uVar11 & 1;
      if ((uVar17 & 1) == 0) {
        kbase_backend_get_gpu_time(uVar14,puVar5,&local_80,0);
      }
      else {
        uVar11 = 1;
        kbase_backend_get_gpu_time(uVar14,puVar5,&local_80,&local_70);
      }
      local_40 = local_80;
      if ((uVar17 & 4) != 0) goto LAB_00120cd0;
LAB_00120cd8:
      if (uVar11 == 0) goto LAB_00120ce8;
    }
    local_50 = local_70;
    local_48 = CONCAT44(local_48._4_4_,(undefined4)local_68);
LAB_00120ce8:
    kbase_pm_context_idle(*(undefined8 *)(lVar12 + 8));
    lVar12 = sp_el0;
    bVar7 = 0xffffffffffffffdf < param_3;
    uVar17 = param_3 + 0x20;
    uVar4 = 0;
    if (!bVar7 || uVar17 == 0) {
      uVar4 = *(ulong *)(lVar12 + 8);
    }
    if (bVar7) {
      uVar17 = 0xffffffffffffffff;
    }
    if (!((CARRY8(uVar17,~uVar4) || CARRY8(uVar17 + ~uVar4,(ulong)bVar7)) &&
         uVar17 != uVar4 + !bVar7)) {
      iVar9 = __arch_copy_to_user(param_3,&local_50,0x20);
      if (iVar9 == 0) {
        return 0;
      }
      return -0xe;
    }
    return -0xe;
  }
  if (param_2 == 0x40188009) {
    lVar20 = sp_el0;
    bVar7 = 0xffffffffffffffe7 < param_3;
    uVar17 = param_3 + 0x18;
    uVar4 = 0;
    if (!bVar7 || uVar17 == 0) {
      uVar4 = *(ulong *)(lVar20 + 8);
    }
    if (bVar7) {
      uVar17 = 0xffffffffffffffff;
    }
    if ((CARRY8(uVar17,~uVar4) || CARRY8(uVar17 + ~uVar4,(ulong)bVar7)) && uVar17 != uVar4 + !bVar7)
    {
      return -0xe;
    }
    sVar13 = __arch_copy_from_user(&local_50,param_3,0x18);
    if ((sVar13 != 0) && (memset(auStack_30 + (-8 - sVar13),0,sVar13), (int)sVar13 != 0)) {
      return -0xe;
    }
    mutex_lock(lVar12 + 0x1fea8);
    if (local_50 == 0) {
      if (*(long *)(lVar12 + 0x1fea0) == 0) {
        lVar20 = -0x16;
      }
      else {
        kbase_hwcnt_legacy_client_destroy();
        lVar20 = 0;
        *(undefined8 *)(lVar12 + 0x1fea0) = 0;
      }
    }
    else if (*(long *)(lVar12 + 0x1fea0) == 0) {
      iVar9 = kbase_hwcnt_legacy_client_create
                        (*(undefined8 *)(*(long *)(lVar12 + 8) + 0x2ab8),&local_50,lVar12 + 0x1fea0)
      ;
      lVar20 = (long)iVar9;
    }
    else {
      lVar20 = -0x10;
    }
LAB_001216b4:
    mutex_unlock(lVar12 + 0x1fea8);
    return lVar20;
  }
  if (0x40188009 < param_2) {
    if (param_2 == 0x4020800f) {
      lVar20 = sp_el0;
      bVar7 = 0xffffffffffffffdf < param_3;
      uVar17 = param_3 + 0x20;
      uVar4 = 0;
      if (!bVar7 || uVar17 == 0) {
        uVar4 = *(ulong *)(lVar20 + 8);
      }
      if (bVar7) {
        uVar17 = 0xffffffffffffffff;
      }
      if (!((CARRY8(uVar17,~uVar4) || CARRY8(uVar17 + ~uVar4,(ulong)bVar7)) &&
           uVar17 != uVar4 + !bVar7)) {
        sVar13 = __arch_copy_from_user(&local_70,param_3,0x20);
        if ((sVar13 == 0) || (memset(auStack_30 + (-0x20 - sVar13),0,sVar13), (int)sVar13 == 0)) {
          local_38 = (ulong)local_58;
          local_50 = local_70;
          local_48 = local_68;
          local_40 = local_60;
          iVar9 = kbase_sync_now(lVar12,&local_50);
          return (long)iVar9;
        }
        return -0xe;
      }
      return -0xe;
    }
    if (param_2 == 0x40208018) {
      lVar12 = sp_el0;
      bVar7 = 0xffffffffffffffdf < param_3;
      uVar17 = param_3 + 0x20;
      uVar4 = 0;
      if (!bVar7 || uVar17 == 0) {
        uVar4 = *(ulong *)(lVar12 + 8);
      }
      if (bVar7) {
        uVar17 = 0xffffffffffffffff;
      }
      if ((CARRY8(uVar17,~uVar4) || CARRY8(uVar17 + ~uVar4,(ulong)bVar7)) &&
          uVar17 != uVar4 + !bVar7) {
        return -0xe;
      }
      lVar12 = __arch_copy_from_user(&local_50,param_3,0x20);
      goto joined_r0x001215ac;
    }
    if (param_2 == 0x40188017) {
      lVar20 = sp_el0;
      bVar7 = 0xffffffffffffffe7 < param_3;
      uVar17 = param_3 + 0x18;
      uVar4 = 0;
      if (!bVar7 || uVar17 == 0) {
        uVar4 = *(ulong *)(lVar20 + 8);
      }
      if (bVar7) {
        uVar17 = 0xffffffffffffffff;
      }
      if (!((CARRY8(uVar17,~uVar4) || CARRY8(uVar17 + ~uVar4,(ulong)bVar7)) &&
           uVar17 != uVar4 + !bVar7)) {
        sVar13 = __arch_copy_from_user(&local_50,param_3,0x18);
        if ((sVar13 != 0) && (memset(auStack_30 + (-8 - sVar13),0,sVar13), (int)sVar13 != 0)) {
          return -0xe;
        }
        if ((local_48 & 0xa0) == 0) {
          iVar9 = kbase_mem_flags_change(lVar12,local_50,local_48,local_40 & 0xffffffff);
          return (long)iVar9;
        }
        return -0xc;
      }
      return -0xe;
    }
LAB_00121114:
    dev_warn(*(undefined8 *)(lVar20 + 0x20),"Unknown ioctl 0x%x nr:%d",param_2,param_2 & 0xff);
    return -0x203;
  }
  if (param_2 == 0x4010801e) {
    lVar20 = sp_el0;
    bVar7 = 0xffffffffffffffef < param_3;
    uVar17 = param_3 + 0x10;
    uVar4 = 0;
    if (!bVar7 || uVar17 == 0) {
      uVar4 = *(ulong *)(lVar20 + 8);
    }
    if (bVar7) {
      uVar17 = 0xffffffffffffffff;
    }
    if ((CARRY8(uVar17,~uVar4) || CARRY8(uVar17 + ~uVar4,(ulong)bVar7)) && uVar17 != uVar4 + !bVar7)
    {
      return -0xe;
    }
    sVar13 = __arch_copy_from_user(&local_70,param_3,0x10);
    if ((sVar13 != 0) && (memset(auStack_30 + (-0x30 - sVar13),0,sVar13), (int)sVar13 != 0)) {
      return -0xe;
    }
    if (9 < local_70 - 1) {
      return -0x4b;
    }
    uVar18 = local_70 * 8;
    lVar20 = sp_el0;
    bVar7 = CARRY8(local_68,uVar18);
    uVar17 = local_68 + uVar18;
    uVar4 = 0;
    if (!bVar7 || uVar17 == 0) {
      uVar4 = *(ulong *)(lVar20 + 8);
    }
    if (bVar7) {
      uVar17 = 0xffffffffffffffff;
    }
    puVar15 = &local_50;
    uVar16 = uVar18;
    if (!CARRY8(uVar17,~uVar4) && !CARRY8(uVar17 + ~uVar4,(ulong)bVar7) || uVar17 == uVar4 + !bVar7)
    {
      uVar16 = __arch_copy_from_user(&local_50,local_68,uVar18);
      if (uVar16 == 0) goto LAB_00121e78;
      puVar15 = (undefined8 *)((long)&local_50 + (uVar18 - uVar16));
    }
    memset(puVar15,0,uVar16);
    if ((int)uVar16 != 0) {
      return -0xe;
    }
LAB_00121e78:
    iVar9 = 0;
    uVar17 = 0;
    kbase_gpu_vm_lock(lVar12);
    if (local_70 != 0) {
      do {
        puVar15 = &local_50 + uVar17;
        uVar17 = uVar17 + 1;
        cVar8 = kbase_sticky_resource_release(lVar12,0,*puVar15);
        if (cVar8 == '\0') {
          iVar9 = -0x16;
        }
      } while (uVar17 < local_70);
    }
    kbase_gpu_vm_unlock(lVar12);
    return (long)iVar9;
  }
  if (0x4010801d < param_2) {
    if (param_2 == 0x40148008) {
      lVar20 = sp_el0;
      bVar7 = 0xffffffffffffffeb < param_3;
      uVar17 = param_3 + 0x14;
      uVar4 = 0;
      if (!bVar7 || uVar17 == 0) {
        uVar4 = *(ulong *)(lVar20 + 8);
      }
      if (bVar7) {
        uVar17 = 0xffffffffffffffff;
      }
      if (!((CARRY8(uVar17,~uVar4) || CARRY8(uVar17 + ~uVar4,(ulong)bVar7)) &&
           uVar17 != uVar4 + !bVar7)) {
        sVar13 = __arch_copy_from_user(&local_50,param_3,0x14);
        if ((sVar13 == 0) || (memset(auStack_30 + (-0xc - sVar13),0,sVar13), (int)sVar13 == 0)) {
          iVar9 = kbase_vinstr_hwcnt_reader_setup
                            (*(undefined8 *)(*(long *)(lVar12 + 8) + 0x2ac0),&local_50);
          return (long)iVar9;
        }
        return -0xe;
      }
      return -0xe;
    }
    goto LAB_00121114;
  }
  lVar20 = sp_el0;
  bVar7 = 0xffffffffffffffef < param_3;
  uVar17 = param_3 + 0x10;
  uVar4 = 0;
  if (!bVar7 || uVar17 == 0) {
    uVar4 = *(ulong *)(lVar20 + 8);
  }
  if (bVar7) {
    uVar17 = 0xffffffffffffffff;
  }
  if ((CARRY8(uVar17,~uVar4) || CARRY8(uVar17 + ~uVar4,(ulong)bVar7)) && uVar17 != uVar4 + !bVar7) {
    return -0xe;
  }
  sVar13 = __arch_copy_from_user(&local_70,param_3,0x10);
  if ((sVar13 != 0) && (memset(auStack_30 + (-0x30 - sVar13),0,sVar13), (int)sVar13 != 0)) {
    return -0xe;
  }
  if (9 < local_70 - 1) {
    return -0x4b;
  }
  uVar18 = local_70 * 8;
  lVar20 = sp_el0;
  bVar7 = CARRY8(local_68,uVar18);
  uVar17 = local_68 + uVar18;
  uVar4 = 0;
  if (!bVar7 || uVar17 == 0) {
    uVar4 = *(ulong *)(lVar20 + 8);
  }
  if (bVar7) {
    uVar17 = 0xffffffffffffffff;
  }
  puVar15 = &local_50;
  uVar16 = uVar18;
  if ((CARRY8(uVar17,~uVar4) || CARRY8(uVar17 + ~uVar4,(ulong)bVar7)) && uVar17 != uVar4 + !bVar7) {
LAB_00121c3c:
    memset(puVar15,0,uVar16);
    if ((int)uVar16 != 0) {
      return -0xe;
    }
  }
  else {
    uVar16 = __arch_copy_from_user(&local_50,local_68,uVar18);
    if (uVar16 != 0) {
      puVar15 = (undefined8 *)((long)&local_50 + (uVar18 - uVar16));
      goto LAB_00121c3c;
    }
  }
  uVar17 = 0;
  kbase_gpu_vm_lock(lVar12);
  if (local_70 != 0) {
    do {
      lVar20 = kbase_sticky_resource_acquire(lVar12,(&local_50)[uVar17]);
      if (lVar20 == 0) goto LAB_00121c88;
      uVar17 = uVar17 + 1;
    } while (uVar17 < local_70);
  }
  lVar20 = 0;
LAB_0012201c:
  kbase_gpu_vm_unlock(lVar12);
  return lVar20;
LAB_00121c88:
  while (uVar17 != 0) {
    uVar17 = uVar17 - 1;
    kbase_sticky_resource_release(lVar12,0,(&local_50)[uVar17]);
  }
  lVar20 = -0x16;
  goto LAB_0012201c;
}

