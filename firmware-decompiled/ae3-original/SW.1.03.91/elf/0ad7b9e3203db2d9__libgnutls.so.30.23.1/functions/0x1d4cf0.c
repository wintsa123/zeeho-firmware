// 功能：功能未能确认；可见对 _gnutls13_psk_ext_parser_init、_gnutls13_psk_ext_iter_next_identity 的调用。
// rea decompile_all
// name: FUN_001d4cf0
// address: 0x1d4cf0
// body: available
// range: 0x1d4cf0-0x1d532f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1d516c to 0x131410 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001d4cf0(long param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  int iVar1;
  void *pvVar2;
  char *pcVar3;
  size_t __n;
  undefined8 uVar4;
  ushort uVar5;
  ulong __n_00;
  ushort uVar6;
  long lVar7;
  uint uVar8;
  char cVar9;
  undefined1 auStack_2a8 [16];
  void *local_298;
  uint local_290;
  undefined8 local_288;
  undefined4 local_280;
  undefined8 local_278;
  undefined8 uStack_270;
  void *local_268;
  uint local_260;
  int local_258;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined8 local_240;
  undefined8 local_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined1 auStack_210 [136];
  undefined1 auStack_188 [16];
  undefined8 local_178;
  undefined8 uStack_170;
  uint local_168;
  int local_164;
  long local_58;
  
  local_298 = (void *)0x0;
  local_290 = 0;
  local_288 = 0;
  local_280 = 0;
  local_278 = 0;
  uStack_270 = 0;
  iVar1 = _gnutls13_psk_ext_parser_init(&local_250);
  if (iVar1 < 0) {
    if (iVar1 == -0x38) {
      return 0;
    }
    if (_gnutls_log_level < 3) {
      return iVar1;
    }
    uVar4 = 0x1f0;
  }
  else {
    local_230 = local_250;
    uStack_228 = uStack_248;
    local_220 = local_240;
    uStack_218 = local_238;
    uVar8 = 0xffffffff;
    uVar6 = 0;
    while (iVar1 = _gnutls13_psk_ext_iter_next_identity(&local_230,&local_268), -1 < iVar1) {
      if (((uint)*(undefined8 *)(param_1 + 0x820) >> 10 & 1) == 0) {
        iVar1 = FUN_00179ca8(param_1,&local_268,auStack_188);
        lVar7 = local_58;
        if (iVar1 != 0) goto LAB_001d4f74;
        *(undefined1 *)(param_1 + 0x1b1) = 1;
        uVar8 = local_258 - local_164;
        if (uVar8 / 1000 <= local_168) {
          iVar1 = FUN_001d47e4(auStack_188,&local_288);
          if (iVar1 < 0) {
            if (2 < _gnutls_log_level) {
              uVar4 = 0x20f;
              goto LAB_001d4e74;
            }
            goto LAB_001d4e90;
          }
          cVar9 = '\x01';
          local_278 = local_178;
          uStack_270 = uStack_170;
          FUN_001d4c9c(auStack_188);
          goto LAB_001d4ee8;
        }
        if (2 < _gnutls_log_level) {
          uVar4 = 0x208;
LAB_001d4e74:
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pre_shared_key.c","server_recv_params",uVar4);
        }
LAB_001d4e90:
        FUN_001d4c9c(auStack_188);
      }
      else {
LAB_001d4f74:
        if (((param_4 != 0) && (local_258 == 0)) && (local_260 - 1 < 0x80)) {
          __n_00 = (ulong)local_260;
          lVar7 = *(long *)(param_4 + 0x30);
          pvVar2 = memcpy(auStack_210,local_268,__n_00);
          *(undefined1 *)((long)pvVar2 + __n_00) = 0;
          iVar1 = FUN_001df580(param_1,pvVar2,&local_288);
          if (-1 < iVar1) {
            cVar9 = '\0';
LAB_001d4ee8:
            local_230 = local_250;
            uStack_228 = uStack_248;
            uVar5 = 0;
            local_220 = local_240;
            uStack_218 = local_238;
            goto LAB_001d4f00;
          }
          if (_gnutls_log_level < 3) {
            return iVar1;
          }
          uVar4 = 0x22b;
          goto LAB_001d4d64;
        }
      }
      uVar6 = uVar6 + 1;
    }
    if (iVar1 == -0x38) {
      return 0;
    }
    if (_gnutls_log_level < 3) {
      return iVar1;
    }
    uVar4 = 0x1fa;
  }
LAB_001d4d64:
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pre_shared_key.c","server_recv_params",uVar4);
  return iVar1;
  while (uVar5 = uVar5 + 1, uVar5 <= uVar6) {
LAB_001d4f00:
    iVar1 = _gnutls13_psk_ext_iter_next_binder(&local_230,&local_298);
    if (iVar1 < 0) {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pre_shared_key.c","server_recv_params",0x236);
      }
      if (iVar1 != -0x38) goto LAB_001d4f5c;
      goto LAB_001d4f58;
    }
  }
  iVar1 = FUN_0014c8e8(param_1,auStack_2a8);
  if (iVar1 == 0) {
    iVar1 = -0x3b;
    if (_gnutls_log_level < 3) goto LAB_001d4f5c;
    uVar4 = 0x241;
  }
  else {
    iVar1 = FUN_001d4928(param_1,lVar7,(int)local_238 + 2,0,0,&local_288,auStack_2a8,cVar9,
                         auStack_210);
    if (iVar1 < 0) {
      if (_gnutls_log_level < 3) goto LAB_001d4f5c;
      uVar4 = 0x24a;
    }
    else {
      if (lVar7 == 0) {
        __n = 0;
      }
      else {
        __n = (size_t)*(uint *)(lVar7 + 0x1c);
      }
      if ((local_290 != __n) ||
         ((__n != 0 && (iVar1 = memcmp(auStack_210,local_298,__n), iVar1 != 0)))) {
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pre_shared_key.c","server_recv_params",0x250);
        }
LAB_001d4f58:
        iVar1 = -0x37;
        goto LAB_001d4f5c;
      }
      iVar1 = _gnutls_log_level;
      if ((*(uint *)(param_1 + 0x768) >> 0xe & 1) == 0) {
        *(undefined8 *)(param_1 + 0xcc8) = 0;
        *(undefined8 *)(param_1 + 0xcd0) = 0;
        *(undefined8 *)(param_1 + 0xcd8) = 0;
        if (3 < iVar1) {
          pcVar3 = "EXT[%p]: selected PSK mode\n";
          goto LAB_001d5134;
        }
      }
      else if (3 < _gnutls_log_level) {
        pcVar3 = "EXT[%p]: selected DHE-PSK mode\n";
LAB_001d5134:
        _gnutls_log(4,pcVar3,param_1);
      }
      if (cVar9 != '\0') {
        if ((*(uint *)(param_1 + 0x768) >> 0x17 & 1) != 0) {
          if (*(long *)(param_1 + 0xe78) == 0) {
            if (3 < _gnutls_log_level) {
              _gnutls_log(4,"EXT[%p]: anti-replay is not enabled; rejecting early data\n",param_1);
            }
            *(uint *)(param_1 + 0x768) = *(uint *)(param_1 + 0x768) & 0xff7fffff;
          }
          else {
            iVar1 = _gnutls_anti_replay_check
                              (*(long *)(param_1 + 0xe78),uVar8,&local_278,&local_298);
            if ((iVar1 < 0) &&
               (*(uint *)(param_1 + 0x768) = *(uint *)(param_1 + 0x768) & 0xff7fffff,
               3 < _gnutls_log_level)) {
              _gnutls_log(4,"EXT[%p]: replay detected; rejecting early data\n",param_1);
            }
          }
        }
        *(undefined1 *)(param_1 + 0x1b0) = 1;
        if (3 < _gnutls_log_level) {
          _gnutls_log(4,"EXT[%p]: selected resumption PSK identity (%d)\n",param_1,uVar6);
        }
LAB_001d5244:
        *(uint *)(param_1 + 0x768) = *(uint *)(param_1 + 0x768) | 0x8000;
        *(undefined8 *)(param_1 + 0x1830) = local_288;
        *(undefined4 *)(param_1 + 0x1838) = local_280;
        *(char *)(param_1 + 0x1840) = (char)uVar6;
        *(long *)(param_1 + 0x1828) = lVar7;
        *(char *)(param_1 + 0x1841) = cVar9;
        return 0;
      }
      if (0x80 < local_260) {
        pcVar3 = "psk.identity.size < sizeof(info->username)";
        uVar8 = 0x25f;
LAB_001d516c:
                    /* WARNING: Subroutine does not return */
        __assert_fail(pcVar3,"pre_shared_key.c",uVar8,"server_recv_params");
      }
      iVar1 = FUN_0014d850(param_1,4,0x148,1);
      if (-1 < iVar1) {
        if ((*(int *)(param_1 + 0x1940) == 4) && (*(void **)(param_1 + 0x1938) != (void *)0x0)) {
          pvVar2 = memcpy(*(void **)(param_1 + 0x1938),local_268,(ulong)local_260);
          *(undefined1 *)((long)pvVar2 + (ulong)local_260) = 0;
          if (3 < _gnutls_log_level) {
            _gnutls_log(4,"EXT[%p]: selected PSK identity: %s (%d)\n",param_1,pvVar2,uVar6);
          }
          goto LAB_001d5244;
        }
        pcVar3 = "info != NULL";
        uVar8 = 0x268;
        goto LAB_001d516c;
      }
      if (_gnutls_log_level < 3) goto LAB_001d4f5c;
      uVar4 = 0x263;
    }
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pre_shared_key.c","server_recv_params",uVar4);
LAB_001d4f5c:
  (*(code *)gnutls_free)(local_288);
  return iVar1;
}

