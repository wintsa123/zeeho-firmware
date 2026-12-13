// 功能：功能未能确认；可见对 sendto、poll 的调用。
// rea decompile_all
// name: FUN_001f332c
// address: 0x1f332c
// body: available
// range: 0x1f332c-0x1f3a3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001f332c(long *param_1,undefined8 param_2,code *param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,long param_7,ulong param_8)

{
  XDR *pXVar1;
  ulong *puVar2;
  ulong *puVar3;
  long lVar4;
  long lVar5;
  undefined *puVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  u_int __size;
  bool_t bVar10;
  int iVar11;
  size_t sVar12;
  ssize_t sVar13;
  ulong *__ptr;
  short *psVar14;
  ulong *puVar15;
  code *pcVar16;
  int *piVar17;
  long lVar18;
  long lVar19;
  undefined8 unaff_x27;
  long lVar20;
  undefined8 unaff_x28;
  long lVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  int local_158;
  undefined8 local_118 [2];
  socklen_t local_104;
  pollfd local_100;
  sockaddr sStack_f8;
  short local_e8;
  short local_e6;
  int local_e4;
  iovec local_d8;
  XDR XStack_c8;
  msghdr local_98;
  undefined1 auStack_60 [96];
  
  auVar23._8_8_ = unaff_x28;
  auVar23._0_8_ = unaff_x27;
  piVar17 = (int *)param_1[2];
  local_118[0] = param_2;
  auVar22 = FUN_001e4a48();
  if (param_3 == (code *)0x0) {
    if (*(long *)(piVar17 + 8) < 0 || 999999 < *(ulong *)(piVar17 + 10)) goto LAB_001f3584;
LAB_001f3408:
    lVar21 = auVar23._8_8_;
    lVar20 = auVar23._0_8_;
    puVar6 = PTR_00246e40;
    lVar5 = tpidr_el0;
    pXVar1 = (XDR *)(piVar17 + 0x16);
    iVar8 = 0;
    local_158 = 3;
LAB_001f343c:
    if (param_3 == (code *)0x0) goto LAB_001f34f4;
    iVar8 = piVar17[0x22];
    pcVar16 = *(code **)(*(long *)(piVar17 + 0x18) + 0x28);
    pXVar1->x_op = XDR_ENCODE;
    (*pcVar16)(pXVar1,iVar8);
    pcVar16 = *(code **)(*(long *)(piVar17 + 0x18) + 8);
    **(int **)(piVar17 + 0x24) = **(int **)(piVar17 + 0x24) + 1;
    iVar8 = (*pcVar16)(pXVar1,local_118);
    if (((iVar8 != 0) &&
        (iVar8 = (**(code **)(*(long *)(*param_1 + 0x38) + 8))(*param_1,pXVar1), iVar8 != 0)) &&
       (iVar8 = (*param_3)(pXVar1,param_4), iVar8 != 0)) {
      iVar8 = (**(code **)(*(long *)(piVar17 + 0x18) + 0x20))(pXVar1);
LAB_001f34c0:
      sVar12 = sendto(*piVar17,*(void **)(piVar17 + 0x24),(long)iVar8,0,(sockaddr *)(piVar17 + 2),
                      piVar17[6]);
      if (sVar12 != (long)iVar8) {
        puVar6 = PTR_00246e40;
        lVar5 = tpidr_el0;
        piVar17[0x10] = 3;
        piVar17[0x12] = *(int *)(puVar6 + lVar5);
        return 3;
      }
      auVar22 = FUN_001e4a48();
LAB_001f34f4:
      auVar24 = FUN_001e4ad0(auVar22._0_8_,auVar22._8_8_,*(undefined8 *)(piVar17 + 8),
                             *(undefined8 *)(piVar17 + 10));
      auVar24._8_8_ = auVar24._8_8_;
      auVar24._0_8_ = auVar24._0_8_;
      auStack_60._24_8_ = _null_auth;
      auStack_60._32_8_ = DAT_0024b7a8;
      local_100.fd = *piVar17;
      bVar7 = false;
      local_100.events = 1;
      auStack_60._40_8_ = DAT_0024b7b0;
      auStack_60._56_8_ = param_6;
      auStack_60._64_8_ = param_5;
      do {
        lVar19 = auVar22._8_8_;
        lVar18 = auVar22._0_8_;
        if (param_3 == (code *)0x0) {
          iVar9 = FUN_001e4b68(lVar18,lVar19,auVar24._0_8_,auVar24._8_8_);
          if (iVar9 == 0) {
            piVar17[0x10] = 3;
            return 3;
          }
        }
        else {
          if ((-1 < lVar21) && ((lVar20 < lVar18 || (lVar21 <= lVar19 && lVar18 == lVar20))))
          goto LAB_001f3584;
          auVar24 = auVar23;
          if (-1 < auVar24._8_8_ && auVar24._0_8_ <= lVar20) {
            lVar4 = lVar21;
            if (lVar20 != auVar24._0_8_ || auVar24._8_8_ <= lVar21) {
              lVar4 = auVar24._8_8_;
            }
            auVar24._8_8_ = lVar4;
            auVar24._0_8_ = auVar24._0_8_;
          }
          iVar9 = FUN_001e4b68(lVar18,lVar19,auVar24._0_8_,auVar24._8_8_);
          if (iVar9 == 0) goto LAB_001f34c0;
        }
        iVar9 = poll(&local_100,1,iVar9);
        if (iVar9 == -1) {
          iVar9 = *(int *)(puVar6 + lVar5);
          if (iVar9 != 4) goto LAB_001f3638;
        }
        else if (iVar9 == 0) {
          if (!bVar7) {
            iVar9 = getifaddrs(&local_98);
            if (iVar9 != 0) {
LAB_001f3868:
              piVar17[0x10] = 4;
              return 4;
            }
            if (local_98.msg_name == (short *)0x0) {
LAB_001f3864:
              freeifaddrs(local_98.msg_name);
              goto LAB_001f3868;
            }
            psVar14 = local_98.msg_name;
            while ((((*(uint *)(psVar14 + 8) & 1) == 0 ||
                    (*(short **)(psVar14 + 0xc) == (short *)0x0)) ||
                   (**(short **)(psVar14 + 0xc) != 2))) {
              psVar14 = *(short **)psVar14;
              if (psVar14 == (short *)0x0) goto LAB_001f3864;
            }
            freeifaddrs(local_98.msg_name);
          }
          bVar7 = true;
        }
        else {
          if (((ushort)local_100.revents >> 3 & 1) != 0) {
            __ptr = malloc((long)(iVar8 + 0x100));
            if (__ptr == (ulong *)0x0) {
              puVar6 = PTR_00246e40;
              lVar5 = tpidr_el0;
              piVar17[0x10] = 4;
              piVar17[0x12] = *(int *)(puVar6 + lVar5);
              return 4;
            }
            local_d8.iov_len = (size_t)iVar8;
            local_98.msg_name = &local_e8;
            local_98.msg_namelen = 0x10;
            local_98.msg_iov = &local_d8;
            local_98.msg_iovlen = 1;
            local_98.msg_controllen = 0x100;
            local_98.msg_flags = 0;
            local_d8.iov_base = __ptr + 0x20;
            local_98.msg_control = __ptr;
            sVar13 = recvmsg(*piVar17,&local_98,0x2000);
            iVar9 = (int)sVar13;
            if (((-1 < iVar9) &&
                (iVar11 = bcmp(__ptr + 0x20,*(void **)(piVar17 + 0x24),(long)iVar9), iVar11 == 0))
               && (((uint)local_98.msg_flags >> 0xd & 1) != 0)) {
              if (local_98.msg_namelen == 0) {
                if (0xb < iVar9) goto LAB_001f38e0;
              }
              else if (((local_98.msg_namelen == 0x10) && (local_e8 == 2)) &&
                      ((local_e4 == piVar17[3] && (local_e6 == *(short *)((long)piVar17 + 10))))) {
LAB_001f38e0:
                if ((0xf < local_98.msg_controllen) && (local_98.msg_control != (ulong *)0x0)) {
                  puVar15 = local_98.msg_control;
                  if (*(ulong *)((long)local_98.msg_control + 8) == 0xb00000000) {
LAB_001f396c:
                    piVar17[0x12] = (int)puVar15[2];
                    free(__ptr);
                    piVar17[0x10] = 4;
                    return 4;
                  }
                  if (0xf < *(ulong *)local_98.msg_control) {
                    puVar2 = (ulong *)((long)local_98.msg_control + local_98.msg_controllen);
                    puVar15 = (ulong *)((long)local_98.msg_control +
                                       (*(ulong *)local_98.msg_control + 7 & 0xfffffffffffffff8));
                    if (puVar15 + 2 <= puVar2) {
                      while( true ) {
                        puVar3 = (ulong *)((long)puVar15 + (*puVar15 + 7 & 0xfffffffffffffff8));
                        if (puVar2 < puVar3) break;
                        if (puVar15[1] == 0xb00000000) goto LAB_001f396c;
                        if ((*puVar15 < 0x10) || (puVar15 = puVar3, puVar2 < puVar3 + 2)) break;
                      }
                    }
                  }
                }
              }
            }
            free(__ptr);
          }
          do {
            local_104 = 0x10;
            sVar13 = recvfrom(*piVar17,piVar17 + 0x27,(long)piVar17[0x26],0x40,&sStack_f8,&local_104
                             );
            __size = (u_int)sVar13;
            if (-1 < (int)__size) {
              if (((int)__size < 4) ||
                 ((param_3 != (code *)0x0 && (**(int **)(piVar17 + 0x24) != piVar17[0x27]))))
              goto LAB_001f35bc;
              xdrmem_create(&XStack_c8,(caddr_t)(piVar17 + 0x27),__size,XDR_DECODE);
              bVar10 = xdr_replymsg(&XStack_c8,(rpc_msg *)auStack_60);
              if (bVar10 == 0) {
                piVar17[0x10] = 2;
                return 2;
              }
              _seterr_reply((rpc_msg *)auStack_60,(rpc_err *)(piVar17 + 0x10));
              if (piVar17[0x10] == 0) {
                iVar8 = (**(code **)(*(long *)(*param_1 + 0x38) + 0x10))(*param_1,auStack_60 + 0x18)
                ;
                if (iVar8 == 0) {
                  piVar17[0x10] = 7;
                  piVar17[0x12] = 6;
                }
                if (auStack_60._32_8_ != 0) {
                  piVar17[0x16] = 2;
                  xdr_opaque_auth(pXVar1,(opaque_auth *)(auStack_60 + 0x18));
                  return piVar17[0x10];
                }
              }
              else {
                local_158 = local_158 + -1;
                if (local_158 == 0) {
                  return piVar17[0x10];
                }
                iVar9 = (**(code **)(*(long *)(*param_1 + 0x38) + 0x18))(*param_1);
                if (iVar9 != 0) goto LAB_001f343c;
              }
              return piVar17[0x10];
            }
            iVar9 = *(int *)(puVar6 + lVar5);
          } while (iVar9 == 4);
          if (iVar9 != 0xb) {
LAB_001f3638:
            piVar17[0x10] = 4;
            piVar17[0x12] = iVar9;
            return 4;
          }
        }
LAB_001f35bc:
        auVar22 = FUN_001e4a48();
      } while( true );
    }
    iVar8 = 1;
    piVar17[0x10] = 1;
  }
  else {
    if (*(ulong *)(piVar17 + 0xe) == 0xffffffffffffffff) {
      if (-1 < param_7 && param_8 < 1000000) goto LAB_001f33d8;
    }
    else if (-1 < *(long *)(piVar17 + 0xc) && *(ulong *)(piVar17 + 0xe) < 1000000) {
LAB_001f33d8:
      auVar23 = FUN_001e4ad0(auVar22._0_8_,auVar22._8_8_);
      if (*(long *)(piVar17 + 8) < 0 || 999999 < *(ulong *)(piVar17 + 10)) {
LAB_001f3584:
        piVar17[0x10] = 5;
        return 5;
      }
      goto LAB_001f3408;
    }
    iVar8 = 5;
    piVar17[0x10] = 5;
  }
  return iVar8;
}

