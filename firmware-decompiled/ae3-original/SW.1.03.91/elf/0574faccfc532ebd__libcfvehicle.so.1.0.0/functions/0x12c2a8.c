// 功能：功能未能确认；可见对 std::__throw_length_error、_M_default_append 的调用。
// rea decompile_all
// name: std::vector<unsigned_char,std::allocator<unsigned_char>>::_M_default_append
// address: 0x12c2a8
// body: available
// range: 0x12c2a8-0x12c3cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: dbf6e270db08ac1fba7524aaccafd4397790872c4c943adbc489390d35ee3d79
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0012c66c) */
/* WARNING: Removing unreachable block (ram,0x0012c68c) */
/* WARNING: Removing unreachable block (ram,0x0012c67c) */
/* WARNING: Removing unreachable block (ram,0x0012c69c) */
/* std::vector<unsigned char, std::allocator<unsigned char> >::_M_default_append(unsigned long) */

void * std::vector<unsigned_char,std::allocator<unsigned_char>>::_M_default_append(ulong param_1)

{
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var1;
  long *plVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  void *pvVar6;
  void *extraout_x0;
  VehicleInfoManagerService *this;
  ulong in_x1;
  undefined8 *puVar7;
  uint in_w2;
  undefined8 uVar8;
  ulong *in_x4;
  ulong uVar9;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this_00;
  void *pvVar10;
  ulong uVar11;
  VehicleInfoManagerService *pVVar12;
  void *pvVar13;
  ulong __n;
  long lVar14;
  undefined1 auVar15 [16];
  
  if (in_x1 == 0) {
    return (void *)param_1;
  }
  pvVar10 = *(void **)(param_1 + 8);
  if (in_x1 <= (ulong)(*(long *)(param_1 + 0x10) - (long)pvVar10)) {
    pvVar13 = memset(pvVar10,0,in_x1);
    *(ulong *)(param_1 + 8) = (long)pvVar10 + in_x1;
    return pvVar13;
  }
  pvVar13 = *(void **)param_1;
  uVar9 = (long)pvVar10 - (long)pvVar13;
  if (~uVar9 < in_x1) {
    auVar15 = std::__throw_length_error("vector::_M_default_append");
    this = auVar15._0_8_;
    if (in_w2 == 0x67) {
      plVar2 = (long *)*in_x4;
      this_00 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)in_x4[1];
      if (this_00 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        p_Var1 = this_00 + 8;
        do {
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
          if (bVar4) {
            *(int *)p_Var1 = *(int *)p_Var1 + 1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
      }
      pVVar12 = this + 0xf0;
      uVar9 = plVar2[1] - *plVar2;
      if (uVar9 < 0xc) {
        _M_default_append((ulong)plVar2);
      }
      else if (uVar9 != 0xc) {
        plVar2[1] = *plVar2 + 0xc;
      }
      do {
        iVar5 = pthread_rwlock_rdlock((pthread_rwlock_t *)(this + 0xa0));
      } while (iVar5 == 0xb);
      if (iVar5 == 0x23) {
                    /* WARNING: Subroutine does not return */
        std::__throw_system_error(0x23);
      }
      uVar8 = *(undefined8 *)(this + 0xf0);
      puVar7 = (undefined8 *)*plVar2;
    }
    else {
      if (0x67 < in_w2) {
        if (in_w2 != 0x6c) {
          if (in_w2 == 0x6d) {
            mmi::vehicle::VehicleInfoManagerService::handleRefreshData(this,auVar15._8_8_);
            return (void *)0x0;
          }
          return (void *)0xffffffea;
        }
        plVar2 = (long *)*in_x4;
        this_00 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)in_x4[1];
        if (this_00 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          p_Var1 = this_00 + 8;
          do {
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
            if (bVar4) {
              *(int *)p_Var1 = *(int *)p_Var1 + 1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
        }
        uVar9 = plVar2[1] - *plVar2;
        if (uVar9 < 0x10) {
          _M_default_append((ulong)plVar2);
        }
        else if (uVar9 != 0x10) {
          plVar2[1] = *plVar2 + 0x10;
        }
        do {
          iVar5 = pthread_rwlock_rdlock((pthread_rwlock_t *)(this + 0xa0));
        } while (iVar5 == 0xb);
        if (iVar5 == 0x23) {
                    /* WARNING: Subroutine does not return */
          std::__throw_system_error(0x23);
        }
        puVar7 = (undefined8 *)*plVar2;
        uVar8 = *(undefined8 *)(this + 0x104);
        *puVar7 = *(undefined8 *)(this + 0xfc);
        puVar7[1] = uVar8;
        pthread_rwlock_unlock((pthread_rwlock_t *)(this + 0xa0));
        goto joined_r0x0012c48c;
      }
      if (in_w2 == 0x65) {
        plVar2 = (long *)*in_x4;
        this_00 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)in_x4[1];
        if (this_00 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          p_Var1 = this_00 + 8;
          do {
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
            if (bVar4) {
              *(int *)p_Var1 = *(int *)p_Var1 + 1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
        }
        pVVar12 = this + 0xd8;
        uVar9 = plVar2[1] - *plVar2;
        if (uVar9 < 0xc) {
          _M_default_append((ulong)plVar2);
        }
        else if (uVar9 != 0xc) {
          plVar2[1] = *plVar2 + 0xc;
        }
        do {
          iVar5 = pthread_rwlock_rdlock((pthread_rwlock_t *)(this + 0xa0));
        } while (iVar5 == 0xb);
        if (iVar5 == 0x23) {
                    /* WARNING: Subroutine does not return */
          std::__throw_system_error(0x23);
        }
        uVar8 = *(undefined8 *)(this + 0xd8);
        puVar7 = (undefined8 *)*plVar2;
      }
      else {
        if (in_w2 != 0x66) {
          return (void *)0xffffffea;
        }
        plVar2 = (long *)*in_x4;
        this_00 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)in_x4[1];
        if (this_00 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          p_Var1 = this_00 + 8;
          do {
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
            if (bVar4) {
              *(int *)p_Var1 = *(int *)p_Var1 + 1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
        }
        pVVar12 = this + 0xe4;
        uVar9 = plVar2[1] - *plVar2;
        if (uVar9 < 0xc) {
          _M_default_append((ulong)plVar2);
        }
        else if (uVar9 != 0xc) {
          plVar2[1] = *plVar2 + 0xc;
        }
        do {
          iVar5 = pthread_rwlock_rdlock((pthread_rwlock_t *)(this + 0xa0));
        } while (iVar5 == 0xb);
        if (iVar5 == 0x23) {
                    /* WARNING: Subroutine does not return */
          std::__throw_system_error(0x23);
        }
        uVar8 = *(undefined8 *)(this + 0xe4);
        puVar7 = (undefined8 *)*plVar2;
      }
    }
    *puVar7 = uVar8;
    *(undefined4 *)(puVar7 + 1) = *(undefined4 *)(pVVar12 + 8);
    pthread_rwlock_unlock((pthread_rwlock_t *)(this + 0xa0));
joined_r0x0012c48c:
    if (this_00 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this_00);
    }
    return (void *)0x0;
  }
  uVar11 = in_x1;
  if (in_x1 < uVar9) {
    uVar11 = uVar9;
  }
  uVar11 = uVar11 + uVar9;
  if (uVar11 < uVar9) {
    uVar11 = 0xffffffffffffffff;
LAB_0012c3a8:
    pvVar10 = operator_new(uVar11);
    pvVar13 = *(void **)param_1;
    lVar14 = (long)pvVar10 + uVar11;
    __n = *(long *)(param_1 + 8) - (long)pvVar13;
  }
  else {
    lVar14 = 0;
    pvVar10 = (void *)0x0;
    __n = uVar9;
    if (uVar11 != 0) goto LAB_0012c3a8;
  }
  pvVar6 = memset((void *)((long)pvVar10 + uVar9),0,in_x1);
  if (__n == 0) {
    if (pvVar13 == (void *)0x0) goto LAB_0012c330;
  }
  else {
    memmove(pvVar10,pvVar13,__n);
  }
  operator_delete(pvVar13);
  pvVar6 = extraout_x0;
LAB_0012c330:
  *(void **)param_1 = pvVar10;
  *(ulong *)(param_1 + 8) = (long)pvVar10 + in_x1 + uVar9;
  *(long *)(param_1 + 0x10) = lVar14;
  return pvVar6;
}

