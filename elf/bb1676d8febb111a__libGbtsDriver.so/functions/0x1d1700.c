// 功能：功能未能确认；可见对 driver_get_module、driver_CsrPmemAlloc 的调用。
// rea decompile_all
// name: CsrH4MsgSend
// address: 0x1d1700
// body: available
// range: 0x1d1700-0x1d248b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 CsrH4MsgSend(long param_1,long param_2,uint param_3)

{
  ushort uVar1;
  uint uVar2;
  FILE *pFVar3;
  int iVar4;
  undefined1 *puVar5;
  long lVar6;
  tm *ptVar7;
  long lVar8;
  ulong uVar9;
  timeval tStack_228;
  char local_218 [24];
  char acStack_200 [512];
  
  iVar4 = driver_get_module();
  if (iVar4 == 0x820b) {
LAB_001d19c0:
    iVar4 = 3;
    goto LAB_001d1a0c;
  }
  if (iVar4 < 0x820c) {
    if (iVar4 == 0x80f1) goto LAB_001d19d0;
    if (iVar4 < 0x80f2) {
      if (0x800a < iVar4) {
        if (iVar4 == 0x800f) goto LAB_001d1a08;
        if (iVar4 < 0x8010) {
          if (0x800b < iVar4) goto LAB_001d1998;
        }
        else if (iVar4 == 0x8010) goto LAB_001d1998;
        goto LAB_001d1a00;
      }
      if (0x8008 < iVar4) {
        iVar4 = 4;
        goto LAB_001d1a0c;
      }
      if (iVar4 < 0x8003) {
        if (0x8000 < iVar4) {
LAB_001d1998:
          iVar4 = 1;
          goto LAB_001d1a0c;
        }
        if (iVar4 == 0x8000) goto LAB_001d19c0;
      }
      else if (0x8006 < iVar4) goto LAB_001d1998;
      goto LAB_001d1a00;
    }
    if (iVar4 == 0x8203) goto LAB_001d19a0;
    if (iVar4 < 0x8204) {
      if (iVar4 == 0x8103) {
        iVar4 = 8;
      }
      else {
        if (0x8103 < iVar4) {
          if (iVar4 == 0x8201) goto LAB_001d19b8;
          if (iVar4 == 0x8202) goto LAB_001d19a8;
          goto LAB_001d1a00;
        }
        if (iVar4 == 0x8101) {
          iVar4 = 6;
        }
        else {
          if (iVar4 != 0x8102) goto LAB_001d1a00;
          iVar4 = 7;
        }
      }
    }
    else if (iVar4 < 0x8208) {
      if ((iVar4 < 0x8206) && (iVar4 != 0x8204)) {
        if (iVar4 == 0x8205) goto LAB_001d19b8;
        goto LAB_001d1a00;
      }
LAB_001d19a8:
      iVar4 = 2;
    }
    else {
      if (iVar4 != 0x8208) {
        if (iVar4 == 0x820a) goto LAB_001d19a0;
        goto LAB_001d1a00;
      }
LAB_001d19b8:
      iVar4 = 2;
    }
  }
  else if (iVar4 == 0x8702) {
LAB_001d19a0:
    iVar4 = 3;
  }
  else if (iVar4 < 0x8703) {
    if (iVar4 < 0x8413) {
      if (iVar4 < 0x8410) {
        if (iVar4 == 0x820d) goto LAB_001d1a08;
        if (iVar4 < 0x820d) goto LAB_001d19a8;
        uVar2 = iVar4 - 0x8301;
joined_r0x001d18d4:
        if (2 < uVar2) {
LAB_001d1a00:
          iVar4 = -1;
          goto LAB_001d1a0c;
        }
      }
    }
    else if (iVar4 != 0x8418) {
      if (0x8418 < iVar4) {
        if (iVar4 != 0x8601) {
          if (iVar4 == 0x8701) goto LAB_001d19d0;
          if (iVar4 != 0x8501) goto LAB_001d1a00;
        }
        goto LAB_001d1a08;
      }
      uVar2 = iVar4 - 0x8414;
      goto joined_r0x001d18d4;
    }
LAB_001d19d0:
    iVar4 = 6;
  }
  else if (iVar4 < 0x8a03) {
    if (iVar4 < 0x8a01) {
      if (iVar4 == 0x8704) goto LAB_001d19a0;
      if (iVar4 < 0x8704) goto LAB_001d19d0;
      if (iVar4 != 0x8801) {
        if (iVar4 != 0x8901) goto LAB_001d1a00;
        goto LAB_001d1a08;
      }
      iVar4 = 6;
    }
    else {
      iVar4 = 6;
    }
  }
  else if (iVar4 < 0x8c04) {
    if (iVar4 < 0x8c01) {
      if (iVar4 == 0x8b01) goto LAB_001d19a8;
      goto LAB_001d1a00;
    }
LAB_001d1a08:
    iVar4 = 5;
  }
  else {
    if (iVar4 != 0x8d02) {
      if ((iVar4 == 0x8e01) || (iVar4 == 0x8d01)) goto LAB_001d1a08;
      goto LAB_001d1a00;
    }
    iVar4 = 8;
  }
LAB_001d1a0c:
  if (iVar4 == 8) goto LAB_001d1d00;
  iVar4 = driver_get_module();
  if (iVar4 == 0x820b) {
LAB_001d1cac:
    iVar4 = 3;
    goto LAB_001d1cf8;
  }
  if (iVar4 < 0x820c) {
    if (iVar4 == 0x80f1) goto LAB_001d1cbc;
    if (iVar4 < 0x80f2) {
      if (0x800a < iVar4) {
        if (iVar4 == 0x800f) goto LAB_001d1cf4;
        if (iVar4 < 0x8010) {
          if (0x800b < iVar4) goto LAB_001d1c84;
        }
        else if (iVar4 == 0x8010) goto LAB_001d1c84;
        goto LAB_001d1cec;
      }
      if (0x8008 < iVar4) {
        iVar4 = 4;
        goto LAB_001d1cf8;
      }
      if (iVar4 < 0x8003) {
        if (0x8000 < iVar4) {
LAB_001d1c84:
          iVar4 = 1;
          goto LAB_001d1cf8;
        }
        if (iVar4 == 0x8000) goto LAB_001d1cac;
      }
      else if (0x8006 < iVar4) goto LAB_001d1c84;
      goto LAB_001d1cec;
    }
    if (iVar4 == 0x8203) goto LAB_001d1c8c;
    if (iVar4 < 0x8204) {
      if (iVar4 == 0x8103) {
        iVar4 = 8;
      }
      else {
        if (0x8103 < iVar4) {
          if (iVar4 == 0x8201) goto LAB_001d1ca4;
          if (iVar4 == 0x8202) goto LAB_001d1c94;
          goto LAB_001d1cec;
        }
        if (iVar4 == 0x8101) {
          iVar4 = 6;
        }
        else {
          if (iVar4 != 0x8102) goto LAB_001d1cec;
          iVar4 = 7;
        }
      }
    }
    else if (iVar4 < 0x8208) {
      if ((iVar4 < 0x8206) && (iVar4 != 0x8204)) {
        if (iVar4 == 0x8205) goto LAB_001d1ca4;
        goto LAB_001d1cec;
      }
LAB_001d1c94:
      iVar4 = 2;
    }
    else {
      if (iVar4 != 0x8208) {
        if (iVar4 == 0x820a) goto LAB_001d1c8c;
        goto LAB_001d1cec;
      }
LAB_001d1ca4:
      iVar4 = 2;
    }
  }
  else if (iVar4 == 0x8702) {
LAB_001d1c8c:
    iVar4 = 3;
  }
  else if (iVar4 < 0x8703) {
    if (iVar4 < 0x8413) {
      if (iVar4 < 0x8410) {
        if (iVar4 == 0x820d) goto LAB_001d1cf4;
        if (iVar4 < 0x820d) goto LAB_001d1c94;
        uVar2 = iVar4 - 0x8301;
joined_r0x001d1bc0:
        if (2 < uVar2) {
LAB_001d1cec:
          iVar4 = -1;
          goto LAB_001d1cf8;
        }
      }
    }
    else if (iVar4 != 0x8418) {
      if (0x8418 < iVar4) {
        if (iVar4 != 0x8601) {
          if (iVar4 == 0x8701) goto LAB_001d1cbc;
          if (iVar4 != 0x8501) goto LAB_001d1cec;
        }
        goto LAB_001d1cf4;
      }
      uVar2 = iVar4 - 0x8414;
      goto joined_r0x001d1bc0;
    }
LAB_001d1cbc:
    iVar4 = 6;
  }
  else if (iVar4 < 0x8a03) {
    if (iVar4 < 0x8a01) {
      if (iVar4 == 0x8704) goto LAB_001d1c8c;
      if (iVar4 < 0x8704) goto LAB_001d1cbc;
      if (iVar4 != 0x8801) {
        if (iVar4 != 0x8901) goto LAB_001d1cec;
        goto LAB_001d1cf4;
      }
      iVar4 = 6;
    }
    else {
      iVar4 = 6;
    }
  }
  else if (iVar4 < 0x8c04) {
    if (iVar4 < 0x8c01) {
      if (iVar4 == 0x8b01) goto LAB_001d1c94;
      goto LAB_001d1cec;
    }
LAB_001d1cf4:
    iVar4 = 5;
  }
  else {
    if (iVar4 != 0x8d02) {
      if ((iVar4 == 0x8e01) || (iVar4 == 0x8d01)) goto LAB_001d1cf4;
      goto LAB_001d1cec;
    }
    iVar4 = 8;
  }
LAB_001d1cf8:
  if (iVar4 == 4) {
LAB_001d1d00:
    pFVar3 = _stderr;
    if (param_3 == 5) {
      puVar5 = (undefined1 *)driver_CsrPmemAlloc(*(int *)(param_2 + 0x10) + 1);
      memcpy(puVar5 + 1,*(void **)(param_2 + 8),(ulong)*(uint *)(param_2 + 0x10));
      *puVar5 = 1;
      CsrH4UartBytesSend(puVar5,*(int *)(param_2 + 0x10) + 1);
      driver_CsrPmemFree(puVar5);
      if (param_2 != 0) {
        if (*(long *)(param_2 + 8) != 0) {
          driver_CsrPmemFree();
          *(undefined8 *)(param_2 + 8) = 0;
        }
        driver_CsrPmemFree(param_2);
      }
    }
    else if (param_3 == 6) {
      puVar5 = (undefined1 *)driver_CsrPmemAlloc(*(int *)(param_2 + 0x10) + 1);
      memcpy(puVar5 + 1,*(void **)(param_2 + 8),(ulong)*(uint *)(param_2 + 0x10));
      *puVar5 = 2;
      CsrH4UartBytesSend(puVar5,*(int *)(param_2 + 0x10) + 1);
      driver_CsrPmemFree(puVar5);
      if (param_2 != 0) {
        if (*(long *)(param_2 + 8) != 0) {
          driver_CsrPmemFree();
          *(undefined8 *)(param_2 + 8) = 0;
        }
        driver_CsrPmemFree(param_2);
      }
    }
    else {
      lVar6 = syscall(0xb2);
      iVar4 = fprintf(pFVar3,"[%s-E] %04d chan:0x%x%s","GOC",(int)lVar6,param_3,"\n");
      iVar4 = driver_get_log_level(iVar4);
      if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
        memset(acStack_200,0,0x200);
        local_218[0] = '\0';
        local_218[1] = '\0';
        local_218[2] = '\0';
        local_218[3] = '\0';
        local_218[4] = '\0';
        local_218[5] = '\0';
        local_218[6] = '\0';
        local_218[7] = '\0';
        local_218[8] = '\0';
        local_218[9] = '\0';
        local_218[10] = '\0';
        local_218[0xb] = '\0';
        local_218[0xc] = '\0';
        local_218[0xd] = '\0';
        local_218[0xe] = '\0';
        local_218[0xf] = '\0';
        local_218[0x10] = '\0';
        local_218[0x11] = '\0';
        local_218[0x12] = '\0';
        local_218[0x13] = '\0';
        gettimeofday(&tStack_228,(__timezone_ptr_t)0x0);
        ptVar7 = localtime(&tStack_228.tv_sec);
        strftime(local_218,0x14,"%Y-%m-%d %T",ptVar7);
        lVar6 = syscall(0xb2);
        lVar8 = syscall(0xb2);
        snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %schan:0x%x",local_218,
                 tStack_228.tv_usec / 1000,(int)lVar6,(int)lVar8,"goc  :",param_3);
        (*func_printf_file)(acStack_200);
      }
    }
    return 1;
  }
  iVar4 = driver_get_module();
  pFVar3 = _stderr;
  if (iVar4 == 0x820b) {
LAB_001d2198:
    iVar4 = 3;
    goto LAB_001d21e4;
  }
  if (iVar4 < 0x820c) {
    if (iVar4 == 0x80f1) goto LAB_001d21a8;
    if (0x80f1 < iVar4) {
      if (iVar4 == 0x8203) goto LAB_001d2178;
      if (iVar4 < 0x8204) {
        if (iVar4 == 0x8103) {
          iVar4 = 8;
          goto LAB_001d21e4;
        }
        if (iVar4 < 0x8104) {
          if (iVar4 == 0x8101) {
            iVar4 = 6;
            goto LAB_001d21e4;
          }
          if (iVar4 == 0x8102) {
            iVar4 = 7;
            goto LAB_001d21e4;
          }
        }
        else {
          if (iVar4 == 0x8201) goto LAB_001d2190;
          if (iVar4 == 0x8202) goto LAB_001d2180;
        }
      }
      else if (iVar4 < 0x8208) {
        if ((0x8205 < iVar4) || (iVar4 == 0x8204)) {
LAB_001d2180:
          iVar4 = 2;
          goto LAB_001d21e4;
        }
        if (iVar4 == 0x8205) goto LAB_001d2190;
      }
      else {
        if (iVar4 == 0x8208) {
LAB_001d2190:
          iVar4 = 2;
          goto LAB_001d21e4;
        }
        if (iVar4 == 0x820a) goto LAB_001d2178;
      }
      goto LAB_001d21d8;
    }
    if (0x800a < iVar4) {
      if (iVar4 == 0x800f) goto LAB_001d21e0;
      if (iVar4 < 0x8010) {
        if (0x800b < iVar4) goto LAB_001d2170;
      }
      else if (iVar4 == 0x8010) goto LAB_001d2170;
      goto LAB_001d21d8;
    }
    if (0x8008 < iVar4) {
      iVar4 = 4;
      goto LAB_001d21e4;
    }
    if (iVar4 < 0x8003) {
      if (0x8000 < iVar4) {
LAB_001d2170:
        iVar4 = 1;
        goto LAB_001d21e4;
      }
      if (iVar4 == 0x8000) goto LAB_001d2198;
    }
    else if (0x8006 < iVar4) goto LAB_001d2170;
    goto LAB_001d21d8;
  }
  if (iVar4 == 0x8702) {
LAB_001d2178:
    iVar4 = 3;
    goto LAB_001d21e4;
  }
  if (iVar4 < 0x8703) {
    if (iVar4 < 0x8413) {
      if (iVar4 < 0x8410) {
        if (iVar4 == 0x820d) goto LAB_001d21e0;
        if (iVar4 < 0x820d) goto LAB_001d2180;
        uVar2 = iVar4 - 0x8301;
joined_r0x001d20ac:
        if (2 < uVar2) goto LAB_001d21d8;
      }
    }
    else if (iVar4 != 0x8418) {
      if (0x8418 < iVar4) {
        if (iVar4 != 0x8601) {
          if (iVar4 == 0x8701) goto LAB_001d21a8;
          if (iVar4 != 0x8501) goto LAB_001d21d8;
        }
        goto LAB_001d21e0;
      }
      uVar2 = iVar4 - 0x8414;
      goto joined_r0x001d20ac;
    }
LAB_001d21a8:
    iVar4 = 6;
  }
  else {
    if (iVar4 < 0x8a03) {
      if (0x8a00 < iVar4) {
        iVar4 = 6;
        goto LAB_001d21e4;
      }
      if (iVar4 == 0x8704) goto LAB_001d2178;
      if (iVar4 < 0x8704) goto LAB_001d21a8;
      if (iVar4 == 0x8801) {
        iVar4 = 6;
        goto LAB_001d21e4;
      }
      if (iVar4 != 0x8901) goto LAB_001d21d8;
LAB_001d21e0:
      iVar4 = 5;
      goto LAB_001d21e4;
    }
    if (iVar4 < 0x8c04) {
      if (0x8c00 < iVar4) goto LAB_001d21e0;
      if (iVar4 == 0x8b01) goto LAB_001d2180;
    }
    else {
      if (iVar4 == 0x8d02) {
        iVar4 = 8;
        goto LAB_001d21e4;
      }
      if ((iVar4 == 0x8e01) || (iVar4 == 0x8d01)) goto LAB_001d21e0;
    }
LAB_001d21d8:
    iVar4 = -1;
  }
LAB_001d21e4:
  if (iVar4 != 7) {
    if ((2 < param_3 - 5) || (param_2 == 0)) {
      CsrH4Event(3);
      return 0;
    }
    if (param_3 - 5 < 2) {
      driver_CsrQueueMsgStore(param_1 + 0x10,param_2);
    }
    else if (param_3 == 7) {
      uVar1 = *(ushort *)(param_1 + 0x7a);
      if (1 < uVar1) {
        lVar6 = syscall(0xb2);
        iVar4 = fprintf(pFVar3,"[%s-E] %04d scoIndex overflow:%d%s","GOC",(int)lVar6,
                        (uint)*(ushort *)(param_1 + 0x7a),"\n");
        iVar4 = driver_get_log_level(iVar4);
        if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
          memset(acStack_200,0,0x200);
          local_218[0] = '\0';
          local_218[1] = '\0';
          local_218[2] = '\0';
          local_218[3] = '\0';
          local_218[4] = '\0';
          local_218[5] = '\0';
          local_218[6] = '\0';
          local_218[7] = '\0';
          local_218[8] = '\0';
          local_218[9] = '\0';
          local_218[10] = '\0';
          local_218[0xb] = '\0';
          local_218[0xc] = '\0';
          local_218[0xd] = '\0';
          local_218[0xe] = '\0';
          local_218[0xf] = '\0';
          local_218[0x10] = '\0';
          local_218[0x11] = '\0';
          local_218[0x12] = '\0';
          local_218[0x13] = '\0';
          gettimeofday(&tStack_228,(__timezone_ptr_t)0x0);
          ptVar7 = localtime(&tStack_228.tv_sec);
          strftime(local_218,0x14,"%Y-%m-%d %T",ptVar7);
          lVar6 = syscall(0xb2);
          lVar8 = syscall(0xb2);
          snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sscoIndex overflow:%d",local_218,
                   tStack_228.tv_usec / 1000,(int)lVar6,(int)lVar8,"goc  :",
                   (uint)*(ushort *)(param_1 + 0x7a));
          (*func_printf_file)(acStack_200);
        }
        driver_CsrPmemFree(param_2);
        return 0;
      }
      if ((*(char *)(param_1 + (int)(uint)uVar1 + 0x20) != '\0') &&
         (*(long *)(param_1 + (long)(int)(uint)uVar1 * 0x28 + 0x30) != 0)) {
        driver_CsrPmemFree();
      }
      uVar9 = (ulong)*(ushort *)(param_1 + 0x7a);
      *(long *)(param_1 + uVar9 * 0x28 + 0x30) = param_2;
      *(uint *)(param_1 + uVar9 * 0x28 + 0x38) = *(byte *)(param_2 + 2) + 3;
      lVar6 = param_1 + uVar9 * 0x28;
      *(undefined1 *)(lVar6 + 0x48) = 7;
      *(undefined4 *)(lVar6 + 0x3c) = 0;
      *(undefined1 *)(param_1 + uVar9 + 0x20) = 1;
    }
    FUN_001d076c();
    return 1;
  }
  if (param_3 == 5) {
    bt_vendor_tx_mct(1,*(undefined8 *)(param_2 + 8),*(undefined2 *)(param_2 + 0x10));
    if (param_2 == 0) {
      return 1;
    }
    driver_CsrPmemFree(param_2);
    return 1;
  }
  if (param_3 != 6) {
    return 1;
  }
  bt_vendor_tx_mct(2,*(undefined8 *)(param_2 + 8),*(undefined2 *)(param_2 + 0x10));
  if (param_2 == 0) {
    return 1;
  }
  driver_CsrPmemFree(param_2);
  return 1;
}

