// 功能：功能未能确认；可见对 collection_init、__sigsetjmp 的调用。
// rea decompile_all
// name: FUN_001a89e8
// address: 0x1a89e8
// body: available
// range: 0x1a89e8-0x1a8f17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * FUN_001a89e8(undefined8 param_1)

{
  undefined8 uVar1;
  uint uVar2;
  undefined1 uVar3;
  uint uVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 *puVar9;
  uint *puVar10;
  uint *extraout_x0;
  long lVar11;
  uint *puVar12;
  void *__ptr;
  int local_fc;
  uint *local_f8;
  uint local_f0 [2];
  int local_e8;
  __pthread_unwind_buf_t a_Stack_e0 [2];
  
  collection_init(&DAT_0035d4e8);
  iVar6 = __sigsetjmp(a_Stack_e0,0);
  if (iVar6 != 0) {
    FUN_001a7db0(0);
    __pthread_unwind_next(a_Stack_e0);
    if (extraout_x0 == (uint *)0x0) {
      puVar12 = (uint *)0x0;
    }
    else {
      puVar12 = malloc(0x34);
      if (puVar12 == (uint *)0x0) {
        if (0 < DAT_0035d4f8) {
          fprintf(_stderr,"%s: Out of memory!\n","device_info_from_device_record");
        }
        fflush(_stderr);
      }
      else {
        uVar4 = extraout_x0[1];
        uVar2 = *extraout_x0;
        *puVar12 = uVar2;
        puVar12[1] = (uint)(ushort)uVar4;
        uVar1 = *(undefined8 *)((long)extraout_x0 + 0xe);
        *(undefined8 *)(puVar12 + 2) = *(undefined8 *)((long)extraout_x0 + 6);
        *(undefined8 *)(puVar12 + 4) = uVar1;
        uVar1 = *(undefined8 *)((long)extraout_x0 + 0x1e);
        *(undefined8 *)(puVar12 + 6) = *(undefined8 *)((long)extraout_x0 + 0x16);
        *(undefined8 *)(puVar12 + 8) = uVar1;
        uVar3 = *(undefined1 *)((long)extraout_x0 + 0x2e);
        *(undefined8 *)(puVar12 + 10) = *(undefined8 *)((long)extraout_x0 + 0x26);
        *(undefined1 *)(puVar12 + 0xc) = uVar3;
        iVar6 = strcasecmp((char *)(puVar12 + 2),"ffffffffffffffffffffffffffffffffffffffff");
        if (iVar6 == 0) {
          sprintf((char *)(puVar12 + 10),"%08x",(ulong)uVar2);
          return puVar12;
        }
      }
    }
    return puVar12;
  }
  __pthread_register_cancel(a_Stack_e0);
LAB_001a8a58:
joined_r0x001a8a64:
  if (DAT_0035d500 == 0) {
    __pthread_unregister_cancel(a_Stack_e0);
    FUN_001a7db0(0);
    return (uint *)0x0;
  }
  local_fc = -1;
  do {
    iVar6 = socket_connect_unix_abstract("com.carbit.usbmuxd");
    if (iVar6 < 0) {
      while( true ) {
        if (DAT_0035d500 == 0) {
          if (0 < DAT_0035d4f8) {
            fprintf(_stderr,"%s: ERROR: usbmuxd was supposed to be running here...\n",
                    "usbmuxd_listen");
          }
          fflush(_stderr);
          goto LAB_001a8bf4;
        }
        iVar6 = socket_connect_unix_abstract("com.carbit.usbmuxd");
        if (-1 < iVar6) break;
        sleep(1);
      }
      iVar7 = DAT_0035d508 + 1;
      DAT_0035d508 = iVar7;
      iVar8 = FUN_001a8918(iVar6,iVar7);
    }
    else {
      iVar7 = DAT_0035d508 + 1;
      DAT_0035d508 = iVar7;
      iVar8 = FUN_001a8918(iVar6,iVar7);
    }
    if (iVar8 < 1) {
      if (0 < DAT_0035d4f8) {
        fprintf(_stderr,"%s: ERROR: could not send listen packet\n","usbmuxd_listen");
      }
      fflush(_stderr);
      socket_close(iVar6);
      DAT_00355b30 = -1;
      goto joined_r0x001a8a64;
    }
    iVar7 = FUN_001a8628(iVar6,iVar7,&local_fc,0);
    if ((iVar7 != 1) || (local_fc == 0)) {
LAB_001a8bf4:
      DAT_00355b30 = iVar6;
      if (iVar6 < 0) goto joined_r0x001a8a64;
      break;
    }
    socket_close(iVar6);
    if ((local_fc != 6) || (DAT_00355b34 != 1)) goto LAB_001a8e34;
    DAT_00355b34 = 0;
  } while( true );
LAB_001a8c08:
  lVar5 = DAT_0035d500;
  if (DAT_0035d500 != 0) {
    local_f8 = (uint *)0x0;
    iVar6 = FUN_001a8230(DAT_00355b30,local_f0,&local_f8,0);
    puVar12 = local_f8;
    if (iVar6 < 0) {
      if (0 < DAT_0035d4f0) {
        lVar11 = 0;
        iVar6 = 0;
        do {
          __ptr = *(void **)((long)DAT_0035d4e8 + lVar11);
          if (__ptr != (void *)0x0) {
            FUN_001a8998(lVar5,__ptr,2,param_1);
            collection_remove(&DAT_0035d4e8,__ptr);
            free(__ptr);
          }
          iVar6 = iVar6 + 1;
          lVar11 = lVar11 + 8;
        } while (iVar6 < DAT_0035d4f0);
      }
      goto LAB_001a8a58;
    }
    if ((0x10 < local_f0[0]) && (local_f8 == (uint *)0x0)) {
      if (0 < DAT_0035d4f8) {
        fprintf(_stderr,"%s: Invalid packet received, payload is missing!\n","get_next_event");
      }
      fflush(_stderr);
      goto LAB_001a8a58;
    }
    if (local_e8 == 4) {
      puVar10 = malloc(0x34);
      if (puVar10 == (uint *)0x0) {
        if (0 < DAT_0035d4f8) {
          fprintf(_stderr,"%s: Out of memory!\n","get_next_event");
        }
        fflush(_stderr);
        free(local_f8);
        goto LAB_001a8a58;
      }
      uVar2 = *puVar12;
      uVar4 = puVar12[1];
      *puVar10 = uVar2;
      puVar10[1] = (uint)(ushort)uVar4;
      puVar10[2] = 0;
      puVar10[3] = 0;
      puVar10[4] = 0;
      puVar10[5] = 0;
      puVar10[6] = 0;
      puVar10[7] = 0;
      puVar10[8] = 0;
      puVar10[9] = 0;
      puVar10[10] = 0;
      puVar10[0xb] = 0;
      *(undefined1 *)(puVar10 + 0xc) = 0;
      uVar1 = *(undefined8 *)((long)puVar12 + 0xe);
      *(undefined8 *)(puVar10 + 2) = *(undefined8 *)((long)puVar12 + 6);
      *(undefined8 *)(puVar10 + 4) = uVar1;
      uVar1 = *(undefined8 *)((long)puVar12 + 0x1e);
      *(undefined8 *)(puVar10 + 6) = *(undefined8 *)((long)puVar12 + 0x16);
      *(undefined8 *)(puVar10 + 8) = uVar1;
      *(undefined8 *)(puVar10 + 10) = *(undefined8 *)((long)puVar12 + 0x26);
      *(undefined1 *)(puVar10 + 0xc) = *(undefined1 *)((long)puVar12 + 0x2e);
      iVar6 = strcasecmp((char *)(puVar10 + 2),"ffffffffffffffffffffffffffffffffffffffff");
      if (iVar6 == 0) {
        sprintf((char *)(puVar10 + 10),"%08x",(ulong)uVar2);
      }
      collection_add(&DAT_0035d4e8,puVar10);
      FUN_001a8998(lVar5,puVar10,1,param_1);
    }
    else {
      if (local_e8 == 5) {
        if (0 < DAT_0035d4f0) {
          puVar9 = DAT_0035d4e8;
          do {
            puVar12 = (uint *)*puVar9;
            if ((puVar12 != (uint *)0x0) && (*local_f8 == *puVar12)) {
              FUN_001a8998(lVar5,puVar12,2,param_1);
              collection_remove(&DAT_0035d4e8,puVar12);
              free(puVar12);
              goto LAB_001a8c78;
            }
            puVar9 = puVar9 + 1;
          } while (DAT_0035d4e8 + (ulong)(DAT_0035d4f0 - 1) + 1 != puVar9);
        }
        if (0 < DAT_0035d4f8) {
          fprintf(_stderr,
                  "%s: WARNING: got device remove message for handle %d, but couldn\'t find the corresponding handle in the device list. This event will be ignored.\n"
                  ,"get_next_event",*local_f8);
        }
      }
      else {
        if (local_f0[0] == 0) goto LAB_001a8c78;
        if (0 < DAT_0035d4f8) {
          fprintf(_stderr,"%s: Unexpected message type %d length %d received!\n","get_next_event",
                  local_e8,local_f0[0]);
        }
      }
      fflush(_stderr);
    }
LAB_001a8c78:
    if (local_f8 != (uint *)0x0) {
      free(local_f8);
    }
    goto LAB_001a8c08;
  }
  goto joined_r0x001a8a64;
LAB_001a8e34:
  if (0 < DAT_0035d4f8) {
    fprintf(_stderr,"%s: ERROR: did not get OK but %d\n","usbmuxd_listen",local_fc);
  }
  fflush(_stderr);
  DAT_00355b30 = -1;
  goto joined_r0x001a8a64;
}

