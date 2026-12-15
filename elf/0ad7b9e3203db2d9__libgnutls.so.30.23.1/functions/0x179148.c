// 功能：功能未能确认；可见对 _gnutls_buffer_init、_gnutls_log 的调用。
// rea decompile_all
// name: FUN_00179148
// address: 0x179148
// body: available
// range: 0x179148-0x179a47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1799b4 to 0x131410 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00179148(int *param_1,int param_2,int param_3)

{
  long lVar1;
  size_t __n;
  uint uVar2;
  uint uVar3;
  void *pvVar4;
  ulong uVar5;
  undefined8 uVar6;
  ulong uVar7;
  int iVar8;
  undefined8 *puVar9;
  uint uVar10;
  int iVar11;
  long lVar12;
  uint local_378;
  ushort *local_360;
  int local_358;
  long local_350;
  undefined8 local_348;
  void *local_340;
  uint local_338;
  undefined1 auStack_330 [8];
  undefined8 *local_328;
  ulong local_318;
  undefined1 auStack_310 [32];
  uint local_2f0;
  uint local_2ec;
  undefined1 auStack_2e8 [256];
  size_t local_1e8;
  long local_1e0;
  undefined8 local_198;
  undefined4 local_190;
  long local_178;
  undefined8 local_170;
  uint local_168;
  uint local_164;
  undefined1 auStack_160 [256];
  size_t local_60;
  long local_58;
  undefined1 auStack_50 [80];
  
  if (*param_1 == 2) {
    uVar7 = 0xffffffc5;
    if (_gnutls_log_level < 3) {
      return 0xffffffc5;
    }
    uVar6 = 0x118;
  }
  else if (((uint)*(undefined8 *)(param_1 + 0x208) >> 10 & 1) == 0) {
    if (((uint)param_1[0x1da] >> 0xd & 1) == 0) {
      if (param_3 == 0) {
        for (iVar11 = 0; iVar11 != param_2; iVar11 = iVar11 + 1) {
          memset(auStack_310,0,0x188);
          lVar1 = 4;
          if (param_1[0x1a5] == 1) {
            lVar1 = 0xc;
          }
          _gnutls_buffer_init(auStack_330);
          uVar2 = FUN_0015cf9c(auStack_330,lVar1 + 0x50U);
          uVar7 = (ulong)uVar2;
          if ((int)uVar2 < 0) {
            if (2 < _gnutls_log_level) {
              _gnutls_log(3,"ASSERT: %s[%s]:%d\n","./mbuffers.h","_gnutls_buffer_init_mbuffer",0x80)
              ;
            }
            if (_gnutls_log_level < 3) {
              return uVar7;
            }
            uVar6 = 0x12d;
            goto LAB_00179198;
          }
          local_360 = (ushort *)0x0;
          local_358 = 0;
          *(int *)(local_328 + 6) = (int)lVar1;
          local_318 = lVar1 + 0x50U;
          (*DAT_00282fc8)(&local_350);
          uVar2 = (uint)*(long *)(param_1 + 0x16c);
          if ((char)param_1[0x6c] != '\0') {
            if (local_350 < *(long *)(param_1 + 0x2e) + *(long *)(param_1 + 0x16c)) {
              local_2f0 = ((int)*(long *)(param_1 + 0x2e) + uVar2) - (int)local_350;
              goto LAB_00179368;
            }
LAB_001793cc:
            if (2 < _gnutls_log_level) {
              _gnutls_log(3,"ASSERT: %s[%s]:%d\n","tls13/session_ticket.c",
                          "_gnutls13_send_session_ticket",0x132);
            }
            puVar9 = (undefined8 *)0x0;
            uVar7 = 0;
LAB_0017971c:
            FUN_00178c60(&local_198);
            if (puVar9 != (undefined8 *)0x0) {
              (*(code *)gnutls_free)(puVar9);
            }
            FUN_0015ce04(auStack_330);
            return uVar7;
          }
          local_2f0 = uVar2;
LAB_00179368:
          local_1e8 = 4;
          uVar2 = gnutls_rnd(0,auStack_2e8,4);
          uVar7 = (ulong)uVar2;
          if ((int)uVar2 < 0) {
            if (_gnutls_log_level < 3) goto LAB_001793c4;
            uVar6 = 0xde;
LAB_001793a0:
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","tls13/session_ticket.c","generate_session_ticket",
                        uVar6);
LAB_001793c4:
            if ((int)uVar7 != -0x4e3) {
              puVar9 = (undefined8 *)0x0;
              if (_gnutls_log_level < 3) goto LAB_0017971c;
              uVar6 = 0x135;
LAB_001796f8:
              _gnutls_log(3,"ASSERT: %s[%s]:%d\n","tls13/session_ticket.c",
                          "_gnutls13_send_session_ticket",uVar6);
              goto LAB_0017971c;
            }
            goto LAB_001793cc;
          }
          uVar3 = gnutls_rnd(0,&local_2ec,4);
          __n = local_1e8;
          uVar10 = local_2ec;
          uVar2 = local_2f0;
          uVar6 = local_348;
          lVar1 = local_350;
          uVar7 = (ulong)uVar3;
          if ((int)uVar3 < 0) {
            if (2 < _gnutls_log_level) {
              uVar6 = 0xe1;
              goto LAB_001793a0;
            }
            goto LAB_001793c4;
          }
          lVar12 = *(long *)(param_1 + 6);
          local_168 = local_2f0;
          local_170 = local_348;
          local_178 = local_350;
          local_164 = local_2ec;
          local_1e0 = lVar12;
          memcpy(auStack_160,auStack_2e8,local_1e8);
          local_60 = __n;
          local_58 = lVar12;
          memcpy(auStack_50,param_1 + 0x573,(ulong)*(uint *)(lVar12 + 0x1c));
          uVar3 = FUN_0014e038(param_1,&local_340);
          uVar7 = (ulong)uVar3;
          if ((int)uVar3 < 0) {
            if (2 < _gnutls_log_level) {
              _gnutls_log(3,"ASSERT: %s[%s]:%d\n","tls13/session_ticket.c","pack_ticket",0x2d);
            }
LAB_00179504:
            if (2 < _gnutls_log_level) {
              uVar6 = 0xf3;
              goto LAB_001793a0;
            }
            goto LAB_001793c4;
          }
          local_358 = *(int *)(lVar12 + 0x1c) + (int)__n + local_338 + 0x1a;
          local_360 = (ushort *)(*(code *)gnutls_malloc)();
          if (local_360 == (ushort *)0x0) {
            uVar7 = 0xffffffe7;
            if (2 < _gnutls_log_level) {
              _gnutls_log(3,"ASSERT: %s[%s]:%d\n","tls13/session_ticket.c","pack_ticket",0x35);
            }
          }
          else {
            uVar3 = *(uint *)(lVar12 + 0x18);
            uVar10 = (uVar10 & 0xff00ff00) >> 8 | (uVar10 & 0xff00ff) << 8;
            *(uint *)(local_360 + 1) = uVar10 >> 0x10 | uVar10 << 0x10;
            *local_360 = (ushort)(uVar3 >> 8) & 0xff | (ushort)((uVar3 & 0xff00ff) << 8);
            uVar7 = 0;
            uVar2 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
            *(uint *)(local_360 + 3) = uVar2 >> 0x10 | uVar2 << 0x10;
            *(char *)(local_360 + 5) = (char)*(undefined4 *)(lVar12 + 0x1c);
            pvVar4 = memcpy((void *)((long)local_360 + 0xb),auStack_50,
                            (ulong)*(uint *)(lVar12 + 0x1c));
            uVar2 = *(uint *)(lVar12 + 0x1c);
            *(char *)((long)pvVar4 + (ulong)uVar2) = (char)__n;
            pvVar4 = memcpy((void *)((long)pvVar4 + (ulong)uVar2 + 1),auStack_160,__n);
            *(ushort *)((long)pvVar4 + __n) =
                 (ushort)(local_338 >> 8) & 0xff | (ushort)((local_338 & 0xff00ff) << 8);
            pvVar4 = memcpy((void *)((long)pvVar4 + __n + 2),local_340,(ulong)local_338);
            uVar5 = (ulong)local_338;
            uVar2 = (uint)((ulong)lVar1 >> 0x20);
            uVar2 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
            uVar10 = (uint)lVar1;
            uVar10 = (uVar10 & 0xff00ff00) >> 8 | (uVar10 & 0xff00ff) << 8;
            *(uint *)((long)pvVar4 + uVar5) = uVar2 >> 0x10 | uVar2 << 0x10;
            local_378 = (uint)uVar6;
            uVar2 = (local_378 & 0xff00ff00) >> 8 | (local_378 & 0xff00ff) << 8;
            *(uint *)((long)pvVar4 + uVar5 + 4) = uVar10 >> 0x10 | uVar10 << 0x10;
            *(uint *)((long)pvVar4 + uVar5 + 8) = uVar2 >> 0x10 | uVar2 << 0x10;
          }
          (*(code *)gnutls_free)(local_340);
          if ((int)uVar7 != 0) goto LAB_00179504;
          uVar2 = FUN_001cf9b4(param_1,&local_360,&local_198);
          uVar7 = (ulong)uVar2;
          FUN_00178c60(&local_360);
          if ((int)uVar2 < 0) {
            if (2 < _gnutls_log_level) {
              uVar6 = 0xf8;
              goto LAB_001793a0;
            }
            goto LAB_001793c4;
          }
          uVar2 = FUN_0015ddac(auStack_330,0x20,local_2f0);
          uVar7 = (ulong)uVar2;
          if ((int)uVar2 < 0) {
            puVar9 = (undefined8 *)0x0;
            if (_gnutls_log_level < 3) goto LAB_0017971c;
            uVar6 = 0x13b;
            goto LAB_001796f8;
          }
          uVar2 = FUN_0015ddac(auStack_330,0x20,local_2ec);
          uVar7 = (ulong)uVar2;
          if ((int)uVar2 < 0) {
            puVar9 = (undefined8 *)0x0;
            if (_gnutls_log_level < 3) goto LAB_0017971c;
            uVar6 = 0x141;
            goto LAB_001796f8;
          }
          uVar2 = FUN_0015e31c(auStack_330,8,auStack_2e8,local_1e8);
          uVar7 = (ulong)uVar2;
          if ((int)uVar2 < 0) {
            puVar9 = (undefined8 *)0x0;
            if (_gnutls_log_level < 3) goto LAB_0017971c;
            uVar6 = 0x148;
            goto LAB_001796f8;
          }
          uVar2 = FUN_0015e31c(auStack_330,0x10,local_198,local_190);
          uVar7 = (ulong)uVar2;
          if ((int)uVar2 < 0) {
            puVar9 = (undefined8 *)0x0;
            if (_gnutls_log_level < 3) goto LAB_0017971c;
            uVar6 = 0x14f;
            goto LAB_001796f8;
          }
          FUN_00178c60(&local_198);
          uVar5 = local_318;
          uVar2 = FUN_0015ddac(auStack_330,0x10,0);
          uVar7 = (ulong)uVar2;
          if ((int)uVar2 < 0) {
            if (2 < _gnutls_log_level) {
              _gnutls_log(3,"ASSERT: %s[%s]:%d\n",&DAT_0020d7ff,"_gnutls_extv_append_init",0x2e);
            }
LAB_00179858:
            puVar9 = (undefined8 *)0x0;
            if (_gnutls_log_level < 3) goto LAB_0017971c;
            uVar6 = 0x158;
            goto LAB_001796f8;
          }
          iVar8 = (int)uVar5;
          if (iVar8 < 0) {
            uVar7 = uVar5 & 0xffffffff;
            goto LAB_00179858;
          }
          uVar2 = FUN_0017420c(auStack_330,0x2a,param_1,FUN_00179038);
          puVar9 = local_328;
          uVar7 = (ulong)uVar2;
          if ((int)uVar2 < 0) {
            puVar9 = (undefined8 *)0x0;
            if (_gnutls_log_level < 3) goto LAB_0017971c;
            uVar6 = 0x160;
            goto LAB_001796f8;
          }
          uVar2 = ((int)local_318 + -2) - iVar8;
          if (0xffff < uVar2) {
            if (2 < _gnutls_log_level) {
              _gnutls_log(3,"ASSERT: %s[%s]:%d\n",&DAT_0020d7ff,"_gnutls_extv_append_final",0x3c);
            }
            if (2 < _gnutls_log_level) {
              _gnutls_log(3,"ASSERT: %s[%s]:%d\n","tls13/session_ticket.c",
                          "_gnutls13_send_session_ticket",0x166);
            }
            puVar9 = (undefined8 *)0x0;
            uVar7 = 0xffffff2e;
            goto LAB_0017971c;
          }
          if (uVar2 != 0) {
            *(ushort *)((long)local_328 + (long)iVar8) =
                 (ushort)(uVar2 >> 8) & 0xff | (ushort)((uVar2 & 0xff00ff) << 8);
          }
          uVar2 = *(uint *)(local_328 + 6);
          if (local_318 < (ulong)uVar2 + 0x50) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("buf->length >= sizeof(mbuffer_st)+header_size","./mbuffers.h",0x98,
                          "_gnutls_buffer_to_mbuffer");
          }
          *local_328 = 0;
          local_328[1] = 0;
          local_328[2] = 0;
          local_328[3] = 0;
          local_328[4] = 0;
          local_328[5] = 0;
          local_328[5] = local_318 - 0x50;
          local_328[3] = local_328 + 10;
          local_328[6] = 0;
          local_328[7] = 0;
          *(int *)(local_328 + 4) = (int)local_318 + -0x50 + (int)local_328[2];
          *(uint *)(local_328 + 6) = uVar2;
          local_328[8] = 0;
          local_328[9] = 0;
          _gnutls_buffer_init(auStack_330);
          uVar2 = FUN_0013d0e4(param_1,puVar9,4,1);
          uVar7 = (ulong)uVar2;
          if ((int)uVar2 < 0) {
            if (_gnutls_log_level < 3) goto LAB_0017971c;
            uVar6 = 0x16f;
            goto LAB_001796f8;
          }
          param_1[0x1da] = param_1[0x1da] | 0x40000;
        }
      }
      uVar7 = FUN_0013b560(param_1);
      return uVar7 & 0xffffffff;
    }
    uVar7 = 0;
    if (_gnutls_log_level < 3) {
      return 0;
    }
    uVar6 = 0x122;
  }
  else {
    uVar7 = 0;
    if (_gnutls_log_level < 3) {
      return 0;
    }
    uVar6 = 0x11c;
  }
LAB_00179198:
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","tls13/session_ticket.c","_gnutls13_send_session_ticket",uVar6
             );
  return uVar7;
}

