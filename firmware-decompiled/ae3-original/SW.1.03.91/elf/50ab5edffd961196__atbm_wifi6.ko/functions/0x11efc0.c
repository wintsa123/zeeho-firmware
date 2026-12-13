// 功能：功能未能确认；可见对 _mcount、kfree_skb 的调用。
// rea decompile_all
// name: ieee80211_rx
// address: 0x11efc0
// body: available
// range: 0x11efc0-0x11f20b inclusive
// range: 0x11f210-0x11f233 inclusive
// range: 0x11f238-0x11f263 inclusive
// range: 0x11f268-0x11f503 inclusive
// range: 0x11f508-0x11f57b inclusive
// range: 0x11f580-0x11f5b3 inclusive
// range: 0x11f5b8-0x11f5fb inclusive
// range: 0x11f600-0x11f61b inclusive
// range: 0x11f620-0x11f623 inclusive
// range: 0x11f628-0x11f63f inclusive
// range: 0x11f648-0x11f65b inclusive
// range: 0x11f660-0x11f693 inclusive
// range: 0x11f698-0x11f6c3 inclusive
// range: 0x11f6c8-0x11f6cb inclusive
// range: 0x11f6d0-0x11f6d7 inclusive
// range: 0x11f6e4-0x11f70b inclusive
// range: 0x11f710-0x11f72b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0011f71c) */
/* WARNING: Removing unreachable block (ram,0x0011f724) */

void ieee80211_rx(long param_1,long param_2)

{
  undefined2 *puVar1;
  ushort *puVar2;
  ushort uVar3;
  ushort uVar4;
  byte bVar5;
  long lVar6;
  code *pcVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  void *__s;
  undefined1 *puVar13;
  long *plVar14;
  long lVar15;
  uint uVar16;
  long *plVar17;
  ushort *puVar18;
  uint *puVar19;
  long lVar20;
  long local_48;
  long lStack_40;
  long *local_38;
  long lStack_30;
  undefined8 local_28;
  long lStack_20;
  ulong local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  _mcount();
  lVar11 = sp_el0;
  if (((*(uint *)(lVar11 + 0x10) & 0xff00) == 0) && (DAT_002d099f == '\0')) {
    DAT_002d099f = 1;
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(0x800,0x11f640);
    (*pcVar7)();
  }
  if (1 < *(byte *)(param_2 + 0x30)) {
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(0x800,0x11f624);
    (*pcVar7)();
  }
  lVar11 = *(long *)(*(long *)(param_1 + 0x20) + (long)(int)(uint)*(byte *)(param_2 + 0x30) * 8 +
                    0xf8);
  if (lVar11 == 0) {
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(0x800,0x11f65c);
    (*pcVar7)();
  }
  if ((*(char *)(param_1 + 0x283) != '\0') || (*(char *)(param_1 + 0x281) != '\0')) {
    kfree_skb(param_2);
    return;
  }
  if (*(char *)(param_1 + 0x284) == '\0') {
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(0x800,0x11f214);
    (*pcVar7)();
  }
  if ((*(uint *)(param_2 + 0x3c) & 0xb00200) == 0) {
    if (*(int *)(lVar11 + 0x18) <= (int)(uint)*(byte *)(param_2 + 0x32)) {
                    /* WARNING: Does not return */
      pcVar7 = (code *)SoftwareBreakpoint(0x800,0x11f6cc);
      (*pcVar7)();
    }
    puVar19 = (uint *)(*(long *)(lVar11 + 8) + (ulong)*(byte *)(param_2 + 0x32) * 0xc);
  }
  else {
    puVar19 = (uint *)0x0;
  }
  *(undefined4 *)(param_2 + 0x40) = 0;
  __rcu_read_lock();
  uVar16 = *(uint *)(param_2 + 0x78) - *(int *)(param_2 + 0x7c);
  iVar10 = (*(uint *)(param_1 + 0x58) >> 1 & 1) * 4;
  if ((uVar16 < 2) &&
     ((*(uint *)(param_2 + 0x78) < 2 || (lVar11 = __pskb_pull_tail(param_2,2 - uVar16), lVar11 == 0)
      ))) {
LAB_0011f4a0:
    consume_skb(param_2);
    __rcu_read_unlock();
    return;
  }
  if (*(int *)(param_1 + 0x240) == 0) {
    if ((((*(uint *)(param_2 + 0x3c) & 0x60) != 0) || (*(uint *)(param_2 + 0x78) < iVar10 + 0x10U))
       || (((**(ushort **)(param_2 + 200) & 0xc) == 4 &&
           ((**(ushort **)(param_2 + 200) & 0xdc) != 0x84)))) goto LAB_0011f4a0;
    lVar12 = FUN_0011b7d8(*(undefined4 *)(param_1 + 0x58),param_2);
  }
  else {
    if ((((*(uint *)(param_2 + 0x3c) & 0x60) == 0) && (iVar10 + 0x10U <= *(uint *)(param_2 + 0x78)))
       && (((**(ushort **)(param_2 + 200) & 0xc) != 4 ||
           ((**(ushort **)(param_2 + 200) & 0xdc) == 0x84)))) {
      lVar11 = skb_copy(param_2,0x2080020);
      lVar12 = FUN_0011b7d8(*(undefined4 *)(param_1 + 0x58),param_2);
      if (lVar11 == 0) goto LAB_0011f0cc;
    }
    else {
      lVar12 = 0;
      lVar11 = param_2;
    }
    for (plVar14 = *(long **)(param_1 + 0xdf8); (long *)(param_1 + 0xdf8) != plVar14;
        plVar14 = (long *)*plVar14) {
      if (*(int *)(plVar14 + 0x18e) == 6) {
        if ((*(uint *)(plVar14 + 0x90) >> 5 & 1) == 0) {
          if ((plVar14[0x2e] & 1U) != 0) {
            lVar20 = plVar14[0x2b];
            *(long *)(lVar20 + 0x130) = *(long *)(lVar20 + 0x130) + 1;
            *(ulong *)(plVar14[0x2b] + 0x140) =
                 *(long *)(plVar14[0x2b] + 0x140) + (ulong)*(uint *)(lVar11 + 0x78);
            if (lVar20 != 0) {
              *(long *)(lVar11 + 0x20) = lVar20;
              if (*(short *)(lVar20 + 0x244) != 0x323) {
                    /* WARNING: Does not return */
                pcVar7 = (code *)SoftwareBreakpoint(0x800,0x11f70c);
                (*pcVar7)();
              }
              if ((*(uint *)(lVar11 + 0x3c) >> 9 & 1) == 0) {
                uVar16 = 0x12;
                iVar10 = 0x12;
              }
              else {
                uVar16 = 0x15;
                iVar10 = 0x15;
              }
              if ((uVar16 <= (uint)((int)*(undefined8 *)(lVar11 + 200) -
                                   (int)*(undefined8 *)(lVar11 + 0xc0))) ||
                 (iVar9 = pskb_expand_head(lVar11,iVar10,0,0x2080020), iVar9 == 0)) {
                __s = (void *)skb_push(lVar11,uVar16);
                memset(__s,0,(long)iVar10);
                *(short *)((long)__s + 2) = (short)iVar10;
                *(undefined4 *)((long)__s + 4) = 0x480a;
                if ((*(uint *)(param_1 + 0x58) >> 1 & 1) != 0) {
                  *(byte *)((long)__s + 8) = *(byte *)((long)__s + 8) | 0x10;
                }
                uVar16 = *(uint *)(lVar11 + 0x3c);
                if ((uVar16 & 0x60) != 0) {
                  *(byte *)((long)__s + 8) = *(byte *)((long)__s + 8) | 0x40;
                  uVar16 = *(uint *)(lVar11 + 0x3c);
                }
                if ((uVar16 >> 8 & 1) != 0) {
                  *(byte *)((long)__s + 8) = *(byte *)((long)__s + 8) | 2;
                }
                if ((puVar19 == (uint *)0x0) || ((*(uint *)(lVar11 + 0x3c) >> 9 & 1) != 0)) {
                  *(undefined1 *)((long)__s + 9) = 0;
                }
                else {
                  *(undefined4 *)((long)__s + 4) = 0x480e;
                  *(char *)((long)__s + 9) = (char)((ulong)(ushort)puVar19[1] / 5);
                }
                *(short *)((long)__s + 10) = (short)*(undefined4 *)(lVar11 + 0x34);
                if (*(char *)(lVar11 + 0x30) == '\x01') {
                  *(undefined2 *)((long)__s + 0xc) = 0x140;
                }
                else if ((*(uint *)(lVar11 + 0x3c) >> 9 & 1) == 0) {
                  if (puVar19 == (uint *)0x0) {
                    *(undefined2 *)((long)__s + 0xc) = 0x80;
                  }
                  else if ((*puVar19 >> 4 & 1) == 0) {
                    *(undefined2 *)((long)__s + 0xc) = 0xa0;
                  }
                  else {
                    *(undefined2 *)((long)__s + 0xc) = 0xc0;
                  }
                }
                else {
                  *(undefined2 *)((long)__s + 0xc) = 0x480;
                }
                if ((*(uint *)(param_1 + 0x58) >> 6 & 1) == 0) {
                  puVar13 = (undefined1 *)((long)__s + 0xe);
                }
                else {
                  puVar13 = (undefined1 *)((long)__s + 0xf);
                  *(char *)((long)__s + 0xe) = (char)*(undefined4 *)(lVar11 + 0x38);
                  *(uint *)((long)__s + 4) = *(uint *)((long)__s + 4) | 0x20;
                }
                *puVar13 = *(undefined1 *)(lVar11 + 0x31);
                puVar1 = (undefined2 *)(puVar13 + 1);
                if (((long)(puVar13 + 1) - (long)__s & 1U) != 0) {
                  puVar1 = (undefined2 *)(puVar13 + 2);
                }
                *puVar1 = (short)((*(uint *)(lVar11 + 0x3c) >> 6 & 1) << 1);
                if ((*(uint *)(lVar11 + 0x3c) >> 9 & 1) != 0) {
                  *(uint *)((long)__s + 4) = *(uint *)((long)__s + 4) | 0x80000;
                  *(undefined1 *)((long)puVar1 + 3) = 0;
                  *(undefined1 *)(puVar1 + 1) = 7;
                  bVar5 = (byte)((*(uint *)(lVar11 + 0x3c) >> 0xb & 1) << 2);
                  *(byte *)((long)puVar1 + 3) = bVar5;
                  if ((*(uint *)(lVar11 + 0x3c) >> 10 & 1) != 0) {
                    *(byte *)((long)puVar1 + 3) = bVar5 | 1;
                  }
                  *(undefined1 *)(puVar1 + 2) = *(undefined1 *)(lVar11 + 0x32);
                }
                *(byte *)(lVar11 + 0x89) = *(byte *)(lVar11 + 0x89) & 0xfc | 1;
                *(byte *)(lVar11 + 0x88) = *(byte *)(lVar11 + 0x88) & 0xf8 | 3;
                *(undefined2 *)(lVar11 + 0xb0) = 0x400;
                *(short *)(lVar11 + 0xb6) =
                     (short)*(undefined8 *)(lVar11 + 200) - (short)*(undefined8 *)(lVar11 + 0xc0);
                netif_receive_skb(lVar11);
                if (lVar12 == 0) {
                  __rcu_read_unlock();
                  return;
                }
                goto LAB_0011f1e8;
              }
            }
            break;
          }
        }
        else if (DAT_002d09a0 == '\0') {
                    /* WARNING: Does not return */
          pcVar7 = (code *)SoftwareBreakpoint(0x800,0x11f6d8);
          (*pcVar7)();
        }
      }
    }
    consume_skb(lVar11);
  }
LAB_0011f0cc:
  if (lVar12 == 0) goto LAB_0011f1f0;
  puVar18 = *(ushort **)(lVar12 + 200);
  uVar3 = *puVar18;
  local_38 = (long *)0x0;
  lStack_30 = 0;
  local_28 = 0;
  uStack_10 = 0;
  local_8 = 0;
  if ((uVar3 >> 2 & 1) == 0) {
    *(int *)(param_1 + 0x1410) = *(int *)(param_1 + 0x1410) + 1;
    puVar18 = *(ushort **)(lVar12 + 200);
  }
  if ((((uint)*(undefined8 *)(param_1 + 0xe88) >> 1 & 1) != 0) ||
     (((uint)*(undefined8 *)(param_1 + 0xe88) >> 2 & 1) != 0)) {
    *(uint *)(lVar12 + 0x40) = *(uint *)(lVar12 + 0x40) | 1;
  }
  uVar4 = *puVar18;
  if ((uVar4 & 0x8c) == 0x88) {
    puVar2 = puVar18 + 0xc;
    if ((uVar4 & 0x300) == 0x300) {
      puVar2 = puVar18 + 0xf;
    }
    uVar16 = (byte)*puVar2 & 0xf;
    if ((char)(byte)*puVar2 < '\0') {
      *(uint *)(lVar12 + 0x40) = *(uint *)(lVar12 + 0x40) | 8;
    }
    lStack_20 = (ulong)uVar16 << 0x20;
    local_18 = (ulong)uVar16;
    if (7 < uVar16) {
      uVar16 = 0;
    }
  }
  else {
    uVar16 = 0;
    lStack_20 = 0x1000000000;
    local_18 = (ulong)((uVar4 & 0xc) == 0) << 4;
  }
  *(uint *)(lVar12 + 0x90) = uVar16;
  local_48 = lVar12;
  lStack_40 = param_1;
  if (((uVar3 & 0xc) == 8) &&
     (lVar11 = *(long *)(param_1 + ((ulong)*(byte *)((long)puVar18 + 0xf) + 0x6c) * 8 + 8),
     lVar11 != 0)) {
    lVar20 = 0;
    lVar6 = *(long *)(lVar11 + 0x10);
    while( true ) {
      lVar15 = lVar6;
      iVar10 = memcmp((void *)(lVar11 + 0x1008),puVar18 + 5,6);
      lVar6 = lVar20;
      if (iVar10 == 0) {
        lVar6 = lVar11;
        if (lVar20 != 0) {
          local_38 = *(long **)(lVar20 + 0x20);
          lStack_30 = lVar20;
          FUN_0011e3b8(&local_48,lVar12,0);
        }
      }
      lVar20 = lVar6;
      if (lVar15 == 0) break;
      lVar6 = *(long *)(lVar15 + 0x10);
      lVar11 = lVar15;
    }
    if (lVar20 == 0) goto LAB_0011f158;
    local_38 = *(long **)(lVar20 + 0x20);
    lStack_30 = lVar20;
    cVar8 = FUN_0011e3b8(&local_48,lVar12,1);
    if (cVar8 != '\0') {
      __rcu_read_unlock();
      return;
    }
  }
  else {
LAB_0011f158:
    plVar14 = *(long **)(param_1 + 0xdf8);
    if (plVar14 != (long *)(param_1 + 0xdf8)) {
      plVar17 = (long *)0x0;
      do {
        if (((plVar14[0x2e] & 1U) != 0) && ((*(uint *)(plVar14 + 0x18e) & 0xfffffffd) != 4)) {
          if (plVar17 == (long *)0x0) {
            plVar17 = plVar14;
          }
          else {
            lStack_30 = sta_info_get_bss_rx(plVar17,puVar18 + 5);
            local_38 = plVar17;
            FUN_0011e3b8(&local_48,lVar12,0);
            plVar17 = plVar14;
          }
        }
        plVar14 = (long *)*plVar14;
      } while ((long *)(param_1 + 0xdf8) != plVar14);
      if (plVar17 != (long *)0x0) {
        lStack_30 = sta_info_get_bss_rx(plVar17,puVar18 + 5);
        local_38 = plVar17;
        cVar8 = FUN_0011e3b8(&local_48,lVar12,1);
        if (cVar8 != '\0') goto LAB_0011f1f0;
      }
    }
  }
LAB_0011f1e8:
  consume_skb(lVar12);
LAB_0011f1f0:
  __rcu_read_unlock();
  return;
}

