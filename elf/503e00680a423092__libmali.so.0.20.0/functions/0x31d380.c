// 功能：功能未能确认；可见对 egl_color_buffer_get_width、egl_color_buffer_get_height 的调用。
// rea decompile_all
// name: FUN_0031d380
// address: 0x31d380
// body: available
// range: 0x31d380-0x31d68b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0031d380(undefined8 param_1,long param_2,long *param_3)

{
  uint uVar1;
  pthread_mutex_t *__mutex;
  char cVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  uint *puVar10;
  int *piVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  undefined8 uVar15;
  uint local_10;
  uint local_c;
  long local_8;
  
  *param_3 = 0;
  uVar4 = *(uint *)(param_2 + 0x24);
  uVar1 = *(int *)(param_2 + 0x4c) + 1;
  local_8 = 0;
  uVar5 = 0;
  if (uVar4 != 0) {
    uVar5 = uVar1 / uVar4;
  }
  iVar7 = uVar1 - uVar5 * uVar4;
  *(int *)(param_2 + 0x4c) = iVar7;
  lVar13 = *(long *)(*(long *)(param_2 + 0x40) + (long)iVar7 * 8);
  uVar4 = egl_color_buffer_get_width(lVar13);
  uVar5 = egl_color_buffer_get_height(lVar13);
  FUN_0031f5c0(param_2,&local_10,&local_c);
  iVar6 = FUN_0031c3c0();
  uVar1 = local_10;
  if ((iVar6 == 0x5a) || (iVar6 == 0x10e)) {
    local_10 = local_c;
    local_c = uVar1;
  }
  if ((*(uint *)(param_2 + 0x1c) < local_10) || (*(uint *)(param_2 + 0x20) < local_c)) {
LAB_0031d428:
    lVar13 = 0;
  }
  else {
    if (((uVar4 == local_10) && (uVar5 == local_c)) || ((local_c == 0 || (local_10 == 0)))) {
      local_8 = lVar13;
      iVar7 = egl_color_buffer_get_rotation(lVar13);
      if (iVar6 != iVar7) {
        egl_color_buffer_set_age(local_8,0);
      }
      piVar11 = (int *)(param_2 + 0x80);
      do {
        iVar7 = *piVar11;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar11,0x10);
        if (bVar3) {
          *piVar11 = iVar7 + 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar7 + 1 == 1) {
        do {
          iVar7 = sem_wait((sem_t *)(param_2 + 0x88));
          if (iVar7 != -1) break;
          piVar11 = __errno_location();
        } while (*piVar11 == 4);
      }
    }
    else {
      do {
        iVar8 = sem_wait((sem_t *)(param_2 + 0x88));
        if (iVar8 != -1) break;
        piVar11 = __errno_location();
      } while (*piVar11 == 4);
      uVar4 = local_c;
      uVar1 = local_10;
      piVar11 = (int *)(param_2 + 0x80);
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar11,0x10);
        if (bVar3) {
          *piVar11 = *piVar11 + 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      uVar9 = egl_color_buffer_is_protected(lVar13);
      iVar8 = FUN_0031c4a0(param_1,param_2,&local_8,iVar7,uVar1,uVar4,uVar9);
      if (iVar8 != 0x3000) goto LAB_0031d428;
      *(uint *)(param_2 + 0x14) = (uint)**(ushort **)(param_2 + 0xd8);
      *(uint *)(param_2 + 0x18) = (uint)(*(ushort **)(param_2 + 0xd8))[1];
      egl_color_buffer_release(lVar13);
      *(long *)(*(long *)(param_2 + 0x40) + (long)iVar7 * 8) = local_8;
    }
    puVar10 = (uint *)egl_color_buffer_get_private_data(local_8);
    do {
      uVar1 = *puVar10;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar10,0x10);
      if (bVar3) {
        *puVar10 = uVar1 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (2 < uVar1 + 1) {
      do {
        iVar7 = sem_wait((sem_t *)(puVar10 + 2));
        if (iVar7 != -1) break;
        piVar11 = __errno_location();
      } while (*piVar11 == 4);
    }
    __mutex = (pthread_mutex_t *)(param_2 + 0x50);
    pthread_mutex_lock(__mutex);
    if ((*puVar10 == 2) && (iVar7 = egl_color_buffer_lock(local_8), iVar7 != 0x3000)) {
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(puVar10,0x10);
        if (bVar3) {
          *puVar10 = *puVar10 - 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      lVar13 = 0;
      pthread_mutex_unlock(__mutex);
    }
    else {
      pthread_mutex_unlock(__mutex);
      egl_color_buffer_set_rotation(local_8,iVar6);
      lVar13 = local_8;
      if (local_8 != 0) {
        uVar15 = 0x3000;
        egl_color_buffer_retain(local_8);
        *param_3 = lVar13;
        goto LAB_0031d430;
      }
    }
  }
  uVar15 = 0x3003;
LAB_0031d430:
  uVar12 = 0;
  if (*(int *)(param_2 + 0x24) != 0) {
    do {
      lVar14 = *(long *)(*(long *)(param_2 + 0x40) + uVar12 * 8);
      uVar1 = (int)uVar12 + 1;
      uVar12 = (ulong)uVar1;
      iVar7 = egl_color_buffer_get_age(lVar14);
      if ((lVar14 != lVar13) && (0 < iVar7)) {
        egl_color_buffer_increment_age(lVar14);
      }
    } while (uVar1 < *(uint *)(param_2 + 0x24));
  }
  return uVar15;
}

