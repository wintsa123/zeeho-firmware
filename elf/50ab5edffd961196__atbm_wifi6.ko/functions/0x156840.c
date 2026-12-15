// 功能：功能未能确认；可见对 _mcount、__wake_up 的调用。
// rea decompile_all
// name: wsm_handle_rx
// address: 0x156840
// body: available
// range: 0x156840-0x1568eb inclusive
// range: 0x1568f0-0x156923 inclusive
// range: 0x156928-0x1569eb inclusive
// range: 0x1569f0-0x156a93 inclusive
// range: 0x156a98-0x156b63 inclusive
// range: 0x156b68-0x156b7b inclusive
// range: 0x156b80-0x156ba3 inclusive
// range: 0x156ba8-0x156ccb inclusive
// range: 0x156cd0-0x156d5b inclusive
// range: 0x156d60-0x156d9b inclusive
// range: 0x156da4-0x1570af inclusive
// range: 0x1570b8-0x157163 inclusive
// range: 0x157170-0x1571c7 inclusive
// range: 0x1571d0-0x157217 inclusive
// range: 0x157220-0x157223 inclusive
// range: 0x15722c-0x15722f inclusive
// range: 0x157238-0x1572db inclusive
// range: 0x1572e0-0x15736b inclusive
// range: 0x157374-0x1573b7 inclusive
// range: 0x1573bc-0x1573eb inclusive
// range: 0x1573f4-0x1573f7 inclusive
// range: 0x1573fc-0x1573ff inclusive
// range: 0x157408-0x15740b inclusive
// range: 0x157414-0x157417 inclusive
// range: 0x157420-0x157423 inclusive
// range: 0x15742c-0x15744b inclusive
// range: 0x157458-0x157553 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int wsm_handle_rx(long param_1,ulong param_2,ushort *param_3,long *param_4)

{
  uint *puVar1;
  uint *puVar2;
  long lVar3;
  size_t __n;
  ushort uVar4;
  long lVar5;
  code *pcVar6;
  bool bVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  uint uVar14;
  uint *puVar15;
  ulong uVar16;
  long *plVar17;
  bool bVar18;
  undefined8 uVar19;
  uint uVar20;
  byte *pbVar21;
  long lVar22;
  int iVar23;
  uint uVar24;
  ulong uVar25;
  uint *puVar26;
  long lVar27;
  ushort *local_48;
  uint *local_40;
  uint *local_38;
  uint local_30;
  byte local_2c;
  byte local_2b;
  undefined1 local_2a;
  char cStack_29;
  uint uStack_28;
  undefined2 uStack_24;
  undefined2 uStack_22;
  undefined4 uStack_20;
  uint local_1c;
  undefined2 uStack_18;
  undefined2 uStack_16;
  undefined4 local_14;
  undefined2 local_10;
  
  uVar14 = (uint)param_2;
  uVar9 = uVar14 & 0xfffffd3f;
  _mcount();
  uVar16 = (ulong)*param_3;
  local_40 = (uint *)(param_3 + 2);
  local_38 = (uint *)((long)param_3 + uVar16);
  local_48 = param_3;
  if (uVar9 == 0x404) {
    iVar8 = FUN_00150868(param_1,&local_40);
    goto joined_r0x00156938;
  }
  if (uVar9 == 0x422) {
    if (*(int *)(param_1 + 0x7d8) == 0) {
      __wake_up(param_1 + 0x798,3,1,0);
      return 0;
    }
    return 0;
  }
  if (uVar9 == 0x402) {
    return 0;
  }
  uVar25 = (param_2 & 0xffffffff) >> 6 & 0xf;
  uVar24 = (uint)uVar25;
  if (uVar9 == 0x41e) {
    puVar26 = (uint *)(param_3 + 4);
    if (local_38 < puVar26) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(0x800,0x1571c8);
      (*pcVar6)();
    }
    iVar10 = *(int *)(param_3 + 2);
    local_40 = puVar26;
    if (iVar10 < 1) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(0x800,0x156d9c);
      (*pcVar6)();
    }
    if (iVar10 == 1) {
LAB_00156a38:
      __rcu_read_lock();
      if (uVar24 < 3) {
        __rcu_read_unlock(*(undefined8 *)(param_1 + ((long)(int)uVar24 + 0xa6) * 8));
      }
      else {
        printk(&DAT_002c03c0,atbm_log,uVar25);
        __rcu_read_unlock();
      }
      iVar23 = 0;
      while (iVar8 = FUN_00150868(param_1,&local_40,local_38), iVar8 == 0) {
        iVar23 = iVar23 + 1;
        if (iVar10 == iVar23) {
          return 0;
        }
      }
    }
    else {
      iVar8 = wsm_release_tx_buffer(param_1,iVar10 + -1);
      if (-1 < iVar8) {
        if (iVar8 != 0) {
          atbm_bh_wakeup(param_1);
        }
        goto LAB_00156a38;
      }
    }
    goto LAB_0015693c;
  }
  if ((uVar14 >> 10 & 1) == 0) {
    if ((uVar14 >> 0xb & 1) == 0) {
      printk(&DAT_002c08e0,atbm_log,"wsm_handle_rx",uVar9);
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(0x800,0x15744c);
      (*pcVar6)();
    }
    switch(uVar9) {
    case 0x801:
      iVar8 = FUN_00150f00(param_1,&local_40,&local_38);
      break;
    default:
      goto switchD_00156920_caseD_802;
    case 0x804:
      if (*(long *)(param_1 + 0x970) == 0) {
        return 0;
      }
      iVar8 = FUN_001505d0(&local_40,&local_38,&local_30);
      puVar26 = local_40;
      if (iVar8 == 0) {
        if ((uStack_28 >> 0x1e & 1) != 0) {
          local_1c = uVar24;
          skb_pull(*param_4,(int)local_40 - (int)local_48);
          FUN_001501c8(*param_4 + 0x28,&local_30);
          wsm_receive_indication_8023_frame(param_1,*param_4);
          *param_4 = 0;
          return 0;
        }
        if ((*(char *)(param_1 + 0x131c) != '\0') && (*(char *)(param_1 + 0x131e) != '\0')) {
          if ((*local_40 & 0xfc) != 0x50) {
            return 0;
          }
          uVar16 = (long)local_40 - (long)local_48;
          skb_pull(*param_4,uVar16 & 0xffffffff);
          etf_v2_scan_rx(param_1,*param_4,cStack_29);
          if (*param_4 == 0) {
            return 0;
          }
          skb_push(*param_4,uVar16 & 0xffffffff);
          return 0;
        }
        if (uVar24 == 2) {
          if (*(long *)(param_1 + 0xa28) == 0) {
            uVar24 = *(uint *)(param_1 + 0xc68);
            if ((uVar24 == 0xffffffff) &&
               (uVar24 = *(uint *)(param_1 + 0xc78), uVar24 == 0xffffffff)) {
              uVar24 = *(uint *)(param_1 + 0x618);
            }
          }
          else {
            uVar24 = (uint)*(byte *)(param_1 + 0xa84);
          }
        }
        local_1c = uVar24;
        __rcu_read_lock();
        if (uVar24 == 0xffffffff || 2 < (int)uVar24) {
          printk(&DAT_002c03c0,atbm_log,uVar24);
          __rcu_read_unlock();
          return 0;
        }
        lVar11 = *(long *)(param_1 + ((long)(int)uVar24 + 0xa6) * 8);
        if (lVar11 != 0) {
          if (('\x05' < cStack_29) &&
             (uVar4 = (ushort)*puVar26 & 0xfc, uVar4 == 0x80 || uVar4 == 0x50)) {
            __rcu_read_unlock();
            printk(&DAT_002c08c8,atbm_log,(long)cStack_29);
            return 0;
          }
          uVar16 = (long)local_40 - (long)local_48;
          skb_pull(*param_4,uVar16 & 0xffffffff);
          FUN_001501c8(*param_4 + 0x28,&local_30);
          (**(code **)(param_1 + 0x970))(lVar11 + 0x170,&local_30,param_4);
          if (*param_4 != 0) {
            skb_push(*param_4,uVar16 & 0xffffffff);
          }
        }
LAB_00157158:
        __rcu_read_unlock();
        return 0;
      }
      goto LAB_00157170;
    case 0x805:
      __rcu_read_lock();
      if (uVar24 < 3) {
        lVar11 = *(long *)(param_1 + ((long)(int)uVar24 + 0xa6) * 8);
        if (lVar11 != 0) {
          uVar9 = *(uint *)(lVar11 + 0x26c);
          puVar26 = local_40;
          if ((uVar9 != 0) && (local_40 + 1 <= local_38)) {
            uVar9 = *local_40;
            puVar26 = local_40 + 1;
            if (local_40 + 2 <= local_38) {
              puVar26 = local_40 + 1;
              local_40 = local_40 + 2;
              ieee80211_event_work(*(undefined8 *)(lVar11 + 0x898),uVar9,*puVar26);
              __rcu_read_unlock();
              return 0;
            }
          }
          local_40 = puVar26;
          __rcu_read_unlock(lVar11 + 0x170,uVar9);
          iVar8 = -0x16;
          uVar16 = (ulong)*param_3;
          goto LAB_00156940;
        }
        __rcu_read_unlock();
        uVar4 = *param_3;
      }
      else {
        printk(&DAT_002c03c0,atbm_log,uVar25);
        __rcu_read_unlock();
        uVar4 = *param_3;
      }
      uVar16 = (ulong)uVar4;
      iVar8 = -0x16;
      goto LAB_00156940;
    case 0x806:
      *(undefined4 *)(param_1 + 0xa88) = 0;
      up(param_1 + 0xb88);
      if (*(code **)(param_1 + 0x960) == (code *)0x0) {
        return 0;
      }
      puVar26 = local_40;
      if (local_40 + 1 <= local_38) {
        local_30 = *local_40;
        puVar26 = local_40 + 1;
        if ((uint *)((long)local_40 + 5U) <= local_38) {
          local_2c = (byte)local_40[1];
          puVar1 = (uint *)((long)local_40 + 6);
          puVar26 = (uint *)((long)local_40 + 5U);
          if (puVar1 <= local_38) {
            local_2b = *(byte *)((long)local_40 + 5);
            if (*(char *)(param_1 + 0xa8c) == '\0') {
LAB_00156c58:
              local_40 = puVar1;
              (**(code **)(param_1 + 0x960))(param_1,&local_30);
              return 0;
            }
            puVar26 = puVar1;
            if (local_40 + 5 <= local_38) {
              uVar19 = *(undefined8 *)((long)local_40 + 6);
              local_2a = (undefined1)uVar19;
              cStack_29 = (char)((ulong)uVar19 >> 8);
              uStack_28 = (uint)((ulong)uVar19 >> 0x10);
              uVar19 = *(undefined8 *)(local_40 + 3);
              uStack_24 = (undefined2)uVar19;
              uStack_22 = (undefined2)((ulong)uVar19 >> 0x10);
              uStack_20 = (undefined4)((ulong)uVar19 >> 0x20);
              if (local_38 < (uint *)((long)local_40 + 0x22U)) {
                local_10 = 0;
                local_1c = 0;
                uStack_18 = 0;
                uStack_16 = 0;
                local_14 = 0;
                puVar1 = local_40 + 5;
              }
              else {
                local_1c = (uint)*(undefined8 *)(local_40 + 5);
                uStack_18 = (undefined2)((ulong)*(undefined8 *)(local_40 + 5) >> 0x20);
                uVar19 = *(undefined8 *)((long)local_40 + 0x1a);
                uStack_16 = (undefined2)uVar19;
                local_14 = (undefined4)((ulong)uVar19 >> 0x10);
                local_10 = (undefined2)((ulong)uVar19 >> 0x30);
                puVar1 = (uint *)((long)local_40 + 0x22U);
              }
              goto LAB_00156c58;
            }
          }
        }
      }
LAB_00157170:
      local_40 = puVar26;
      uVar16 = (ulong)*param_3;
      iVar8 = -0x16;
      goto LAB_00156940;
    case 0x809:
      _raw_spin_lock_bh(param_1 + 0xbe8);
      if (*(int *)(param_1 + 0xbec) == 1) {
        *(undefined4 *)(param_1 + 0xbec) = 0;
        del_timer(param_1 + 0xba0);
        up(param_1 + 0xb88);
        atbm_pm_stay_awake_unlock(param_1 + 0x630);
      }
      _raw_spin_unlock_bh(param_1 + 0xbe8);
      return 0;
    case 0x80c:
      if (*(long *)(param_1 + 0x998) == 0) {
        return 0;
      }
      plVar17 = (long *)(param_1 + 0x530);
      lVar11 = *plVar17;
      uStack_24 = (undefined2)uVar25;
      uStack_22 = 0;
      iVar8 = 0;
      bVar18 = false;
      bVar7 = false;
      uVar9 = local_30;
      if (lVar11 == 0) goto LAB_00156af0;
      while (!bVar7) {
        if (*(int *)(lVar11 + 0x3b0) == 5) {
          if (bVar18) {
            local_30 = uVar9;
          }
          uStack_24 = (undefined2)*(undefined4 *)(lVar11 + 0x178);
          uStack_22 = (undefined2)((uint)*(undefined4 *)(lVar11 + 0x178) >> 0x10);
          goto LAB_00156af8;
        }
        uVar9 = 0;
        bVar18 = true;
        while( true ) {
          plVar17 = plVar17 + 1;
          lVar11 = *plVar17;
          iVar8 = iVar8 + 1;
          bVar7 = iVar8 == 2;
          if (lVar11 != 0) break;
LAB_00156af0:
          if (bVar7) goto LAB_00156af4;
        }
      }
LAB_00156af4:
      if (bVar18) {
        local_30 = uVar9;
      }
LAB_00156af8:
      if (param_3 + 4 <= local_38) {
        uVar9 = *(uint *)(param_3 + 2);
        local_2b = (byte)(uVar9 >> 3) & 1;
        local_2c = (byte)uVar9 & 1 ^ 1;
        uStack_28 = uVar9 >> 1 & 3;
        iVar8 = CONCAT22(uStack_22,uStack_24);
        local_40 = (uint *)(param_3 + 4);
        __rcu_read_lock();
        if (iVar8 == -1 || 2 < iVar8) {
          printk(&DAT_002c03c0,atbm_log,iVar8);
          __rcu_read_unlock();
          return 0;
        }
        lVar11 = *(long *)(param_1 + ((long)iVar8 + 0xa6) * 8);
        if (lVar11 != 0) {
          __rcu_read_unlock();
          (**(code **)(param_1 + 0x998))(lVar11 + 0x170,&local_30);
          return 0;
        }
        goto LAB_00157158;
      }
      goto LAB_00156b74;
    case 0x80e:
      if (param_3 + 4 <= local_38) {
        return 0;
      }
LAB_00156b74:
      iVar8 = -0x16;
      goto LAB_00156940;
    case 0x810:
      iVar8 = FUN_00150e68(&local_40,local_38);
    }
joined_r0x00156938:
    if (iVar8 == 0) {
switchD_00156920_caseD_802:
      return 0;
    }
LAB_0015693c:
    uVar16 = (ulong)*param_3;
LAB_00156940:
    print_hex_dump_bytes("wsm err-->",0,param_3,uVar16);
    return iVar8;
  }
  lVar11 = param_1 + 0x8f8;
  _raw_spin_lock_bh(lVar11);
  puVar26 = *(uint **)(param_1 + 0x918);
  uVar4 = *(ushort *)(param_1 + 0x924);
  *(undefined4 *)(param_1 + 0x900) = 0xffff;
  *(undefined2 *)(param_1 + 0x924) = 0xffff;
  _raw_spin_unlock_bh(lVar11);
  if ((uVar14 & 0xfffff93f) != (uVar4 & 0xfffffd3f)) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(0x800,0x157164);
    (*pcVar6)();
  }
  switch(uVar9) {
  case 0x400:
    if (puVar26 != (uint *)0x0) {
      uVar9 = wsm_read_shmem_confirm(param_1,puVar26,&local_48);
      goto LAB_00156dc8;
    }
    break;
  case 0x401:
    if (puVar26 != (uint *)0x0) {
      uVar9 = wsm_write_shmem_confirm(param_1,puVar26,&local_48);
      goto LAB_00156dc8;
    }
    break;
  default:
    iVar8 = -1;
    printk(&DAT_002c08a8,atbm_log,"wsm_handle_rx",0xcae,uVar9);
    uVar16 = (ulong)*param_3;
    goto LAB_00156940;
  case 0x403:
    if (puVar26 != (uint *)0x0) {
      puVar1 = local_40;
      if (local_40 + 1 <= local_38) {
        puVar15 = local_40 + 2;
        uVar14 = *local_40;
        puVar1 = local_40 + 1;
        if (puVar15 <= local_38) {
          if (uVar14 == *puVar26) {
            if (local_40[1] == 0) {
              puVar1 = puVar15;
              if (local_38 < (uint *)((long)puVar15 + *(size_t *)(puVar26 + 4))) goto LAB_0015722c;
              uVar9 = 0;
              local_40 = puVar15;
              memcpy(*(void **)(puVar26 + 2),puVar15,*(size_t *)(puVar26 + 4));
              local_40 = (uint *)((long)local_40 + *(long *)(puVar26 + 4));
            }
            else {
              uVar9 = 0xffffffea;
              local_40 = puVar15;
              printk(&DAT_002c0838,atbm_log,"wsm_generic_req_confirm",uVar14);
            }
          }
          else {
            uVar9 = 0xffffffea;
            local_40 = puVar15;
            printk(&DAT_002c0818,atbm_log,"wsm_generic_req_confirm");
          }
          goto LAB_00156dc8;
        }
      }
LAB_0015722c:
      local_40 = puVar1;
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(0x800,0x157230);
      (*pcVar6)();
    }
    break;
  case 0x405:
    if (puVar26 != (uint *)0x0) {
      puVar1 = local_40 + 1;
      puVar15 = local_40;
      if (puVar1 <= local_38) {
        if (*local_40 != 0) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(0x800,0x15740c);
          local_40 = puVar1;
          (*pcVar6)();
        }
        puVar2 = (uint *)((long)local_40 + 6);
        puVar15 = puVar1;
        if (puVar2 <= local_38) {
          if ((short)*puVar26 != (short)local_40[1]) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(0x800,0x157418);
            local_40 = puVar2;
            (*pcVar6)();
          }
          puVar1 = local_40 + 2;
          puVar15 = puVar2;
          if (puVar1 <= local_38) {
            __n = *(ulong *)(puVar26 + 4) & 0xffff;
            if ((ulong)*(ushort *)((long)local_40 + 6) <= *(ulong *)(puVar26 + 4)) {
              __n = (ulong)*(ushort *)((long)local_40 + 6);
            }
            puVar15 = puVar1;
            if ((uint *)((long)puVar1 + __n) <= local_38) {
              uVar9 = 0;
              local_40 = puVar1;
              memcpy(*(void **)(puVar26 + 2),puVar1,__n);
              *(size_t *)(puVar26 + 4) = __n;
              local_40 = (uint *)((long)local_40 + __n);
              goto LAB_00156dc8;
            }
          }
        }
      }
      local_40 = puVar15;
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(0x800,0x157218);
      (*pcVar6)();
    }
    break;
  case 0x406:
    if (puVar26 != (uint *)0x0) {
      uVar9 = FUN_00150540(&local_40,local_38);
      if (uVar9 != 0) goto LAB_00156dc8;
      if (((short)*puVar26 == 0x1006) &&
         (pbVar21 = *(byte **)(puVar26 + 2), *(long *)(param_1 + 0x530) != 0)) {
        __rcu_read_lock();
        if (*(long *)(param_1 + 0x530) != 0) {
          atbm_enable_powersave(*(long *)(param_1 + 0x530) + 0x170,(*pbVar21 & 0xf) != 0);
        }
        __rcu_read_unlock();
        goto LAB_00156dc8;
      }
    }
    break;
  case 0x407:
  case 0x40a:
  case 0x40c:
  case 0x40d:
  case 0x410:
  case 0x411:
  case 0x412:
  case 0x413:
  case 0x414:
  case 0x416:
  case 0x417:
  case 0x418:
  case 0x41a:
  case 0x41b:
  case 0x41c:
  case 0x424:
  case 0x42a:
  case 0x42b:
    if (puVar26 != (uint *)0x0) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(0x800,0x1573f8);
      (*pcVar6)();
    }
    uVar9 = FUN_00150540(&local_40,local_38);
    if (uVar9 != 0) {
      printk(&DAT_002c0870,atbm_log,uVar14 & 0xfffff93f);
    }
    goto LAB_00156dc8;
  case 0x408:
    if (local_38 < local_40 + 1) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(0x800,0x1573ec);
      (*pcVar6)();
    }
    uVar9 = 0;
    local_40 = local_40 + 1;
    goto LAB_00156dc8;
  case 0x409:
    if (puVar26 != (uint *)0x0) {
      puVar26 = local_40 + 1;
      if (local_38 < puVar26) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(0x800,0x157400);
        (*pcVar6)();
      }
      uVar9 = *local_40;
      local_40 = puVar26;
      if (uVar9 != 0) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(0x800,0x1570b0);
        (*pcVar6)();
      }
    }
    break;
  case 0x40b:
    if (puVar26 != (uint *)0x0) {
      puVar1 = local_40 + 1;
      puVar15 = local_40;
      if (puVar1 <= local_38) {
        if (*local_40 != 0) {
          uVar9 = 0xffffffea;
          local_40 = puVar1;
          printk(&DAT_002c0850,atbm_log);
          goto LAB_00156dc8;
        }
        puVar15 = puVar1;
        if (local_40 + 2 <= local_38) {
          puVar26[0x13] = local_40[1];
          puVar15 = local_40 + 2;
          if (local_40 + 3 <= local_38) {
            uVar9 = 0;
            puVar26[0x14] = local_40[2];
            local_40 = local_40 + 3;
            goto LAB_00156dc8;
          }
        }
      }
      local_40 = puVar15;
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(0x800,0x157224);
      (*pcVar6)();
    }
    break;
  case 0x419:
    if (local_38 < local_40 + 1) {
      uVar9 = FUN_00151410();
    }
    else {
      uVar9 = *local_40;
      local_40 = local_40 + 1;
    }
    goto LAB_00156dc8;
  case 0x423:
    if (puVar26 != (uint *)0x0) {
      plVar17 = (long *)(param_1 + 0x530);
      lVar22 = *plVar17;
      iVar8 = 0;
      bVar7 = false;
      lVar5 = sp_el0;
      if (lVar22 == 0) goto LAB_00156f88;
      while (uVar9 = 0, !bVar7) {
        if (*(int *)(lVar22 + 0x3b0) == 5) {
          lVar12 = *(long *)(lVar22 + 0x8a0);
          puVar26 = local_40;
          if (local_38 < local_40 + 1) {
LAB_00157420:
            local_40 = puVar26;
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(0x800,0x157424);
            (*pcVar6)();
          }
          uVar9 = *local_40;
          puVar26 = local_40 + 1;
          if (local_38 < (uint *)((long)local_40 + 5U)) goto LAB_00157420;
          uVar24 = local_40[1];
          lVar3 = lVar22 + 0x7e4;
          local_40 = (uint *)((long)local_40 + 5U);
          _raw_spin_lock_bh();
          uVar14 = uVar9 ^ *(uint *)(lVar22 + 0x7d8);
          _raw_spin_unlock_bh(lVar3);
          if (uVar14 != 0) {
            lVar27 = lVar22 + 1000;
            uVar16 = 1;
            do {
              if ((*(int *)(lVar27 + -8) == 3) &&
                 (uVar20 = (uint)(1L << (uVar16 & 0x3f)), (uVar14 & uVar20) != 0)) {
                __rcu_read_lock();
                lVar13 = ieee80211_find_sta(*(undefined8 *)(lVar22 + 0x898),lVar27);
                if (lVar13 != 0) {
                  *(int *)(lVar5 + 0x10) = *(int *)(lVar5 + 0x10) + 0x200;
                  iVar10 = ieee80211_sta_ps_transition(lVar13,(uVar9 & uVar20) != 0);
                  __local_bh_enable_ip(0x157324,0x200);
                  if (iVar10 != 0) {
                    /* WARNING: Does not return */
                    pcVar6 = (code *)SoftwareBreakpoint(0x800,0x15736c);
                    (*pcVar6)();
                  }
                }
                __rcu_read_unlock();
              }
              lVar27 = lVar27 + 0x40;
              uVar16 = (ulong)((int)uVar16 + 1);
            } while (lVar27 != lVar22 + 0x7e8);
            _raw_spin_lock_bh(lVar3);
            *(uint *)(lVar22 + 0x7d8) = uVar9;
            _raw_spin_unlock_bh(lVar3);
          }
          *(undefined1 *)(lVar12 + 0x12f8) = 0;
          if (((byte)uVar24 - 1 & 0xff) != *(ushort *)(lVar12 + 0x804) - 1) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(0x800,0x1573b8);
            (*pcVar6)();
          }
        }
        while( true ) {
          plVar17 = plVar17 + 1;
          lVar22 = *plVar17;
          iVar8 = iVar8 + 1;
          bVar7 = iVar8 == 2;
          if (lVar22 != 0) break;
LAB_00156f88:
          uVar9 = 0;
          if (bVar7) goto LAB_00156dc8;
        }
      }
      goto LAB_00156dc8;
    }
  }
  uVar9 = 0;
LAB_00156dc8:
  _raw_spin_lock_bh(lVar11);
  *(undefined4 *)(param_1 + 0x8fc) = 1;
  *(uint *)(param_1 + 0x920) = uVar9;
  _raw_spin_unlock_bh(lVar11);
  __wake_up(param_1 + 0x930,3,1,0);
  return 0;
}

