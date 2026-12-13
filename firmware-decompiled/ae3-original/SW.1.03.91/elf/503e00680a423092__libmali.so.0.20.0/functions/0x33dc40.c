// 功能：功能未能确认；可见对 LZCOUNT、DataMemoryBarrier 的调用。
// rea decompile_all
// name: FUN_0033dc40
// address: 0x33dc40
// body: available
// range: 0x33dc40-0x33dfff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0033dc40(undefined8 *param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  bool bVar6;
  uint uVar7;
  long lVar8;
  ulong uVar9;
  uint uVar10;
  uint uVar11;
  pthread_mutex_t *ppVar12;
  ulong uVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  undefined4 local_18;
  
  if (param_2 < 10000) {
    param_2 = 10000;
  }
  bVar3 = *(byte *)((long)param_1 + 0x661);
  uVar9 = 1L << ((ulong)(0x20 - (int)LZCOUNT((int)((((ulong)param_2 + 0x11) / 0x12) * 0x200 + 0xfff
                                                  >> 0xc) + 0x1f)) & 0x3f);
  bVar4 = *(byte *)(param_1 + 0xcc);
  lVar8 = FUN_003aec00(*param_1);
  if ((bVar4 < (bVar3 ^ 1)) && (*(byte *)(lVar8 + 0x94) < 0x24)) {
    iVar2 = (int)((((ulong)*(uint *)(param_1 + 0xa6) *
                    param_1[(ulong)*(uint *)(param_1 + 0xb6) + 0xae] + 0x11) / 0x12) * 0x200 + 0xfff
                 >> 0xc);
    if ((iVar2 + 0x20U < 2) ||
       (uVar13 = 1L << ((ulong)(0x20 - (int)LZCOUNT(iVar2 + 0x1f)) & 0x3f), uVar13 < 0xe6)) {
      uVar7 = 0x100;
    }
    else {
      uVar7 = 0x800;
      if (((0x732 < uVar13) && (uVar7 = 0x2000, 0x1ccb < uVar13)) &&
         (uVar7 = 0x4000, 0x3998 < uVar13)) {
        uVar7 = 0x8000;
      }
    }
  }
  else {
    uVar7 = 0x8000;
  }
  uVar10 = *(uint *)((long)param_1 + 0x544);
  lVar8 = param_1[0xa9];
  local_18 = (undefined4)uVar9;
  FUN_0034d240(param_1,lVar8 + (ulong)uVar10 * 8,uVar7,uVar9 & 0xffffffff);
  puVar14 = *(undefined8 **)(lVar8 + (ulong)uVar10 * 8);
  if (puVar14 == (undefined8 *)0x0) {
    return (undefined8 *)0x0;
  }
  piVar1 = (int *)(puVar14 + 1);
  do {
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar6) {
      *piVar1 = *piVar1 + 1;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  if (*(int *)(puVar14 + 3) == 0) {
    *(uint *)((long)puVar14 + 0x1c) = uVar7;
    uVar10 = 0;
  }
  else {
    uVar11 = 0;
    do {
      while( true ) {
        uVar10 = uVar11;
        uVar13 = (ulong)uVar10;
        uVar11 = 1;
        ppVar12 = (pthread_mutex_t *)(puVar14 + uVar13 * 9 + 6);
        if (((*(uint *)((long)param_1 + 0x554) & 1) == 0) &&
           (uVar11 = *(uint *)(puVar14 + uVar13 * 9 + 0xe), uVar11 == 0)) {
          uVar11 = 1;
        }
        uVar15 = *param_1;
        pthread_mutex_lock(ppVar12);
        if (puVar14[uVar13 * 9 + 0xd] != 0) break;
        if (uVar7 < uVar11) {
          uVar11 = uVar7;
        }
        lVar8 = FUN_00323700(uVar15,uVar11,uVar7);
        puVar14[uVar13 * 9 + 0xd] = lVar8;
        if (lVar8 == 0) {
          uVar10 = uVar10 + 1;
          pthread_mutex_unlock(ppVar12);
          *(uint *)((long)puVar14 + 0x1c) = uVar7;
          goto LAB_0033df10;
        }
        *(undefined4 *)(puVar14 + uVar13 * 9 + 0xc) = 1;
        pthread_mutex_unlock(ppVar12);
        uVar11 = uVar10 + 1;
        if (*(uint *)(puVar14 + 3) <= uVar10 + 1) goto LAB_0033de58;
      }
      *(int *)(puVar14 + uVar13 * 9 + 0xc) = *(int *)(puVar14 + uVar13 * 9 + 0xc) + 1;
      pthread_mutex_unlock(ppVar12);
      uVar11 = uVar10 + 1;
    } while (uVar10 + 1 < *(uint *)(puVar14 + 3));
LAB_0033de58:
    uVar10 = uVar10 + 1;
    *(uint *)((long)puVar14 + 0x1c) = uVar7;
  }
  ppVar12 = (pthread_mutex_t *)puVar14[4];
  uVar15 = *param_1;
  iVar2 = *(int *)((long)ppVar12 + 0x40);
  pthread_mutex_lock(ppVar12);
  if (*(long *)((long)ppVar12 + 0x38) == 0) {
    if (iVar2 == 0) {
      iVar2 = 1;
    }
    lVar8 = FUN_00323700(uVar15,iVar2,uVar9 & 0xffffffff);
    *(long *)((long)ppVar12 + 0x38) = lVar8;
    if (lVar8 == 0) {
      pthread_mutex_unlock(ppVar12);
      *(undefined4 *)(puVar14 + 5) = local_18;
LAB_0033df10:
      if (1 < uVar10) {
        ppVar12 = (pthread_mutex_t *)(puVar14 + 6);
        do {
          pthread_mutex_lock(ppVar12);
          iVar2 = *(int *)((long)ppVar12 + 0x30) + -1;
          if ((*(int *)((long)ppVar12 + 0x30) == 0) ||
             (*(int *)((long)ppVar12 + 0x30) = iVar2, iVar2 != 0)) {
            pthread_mutex_unlock(ppVar12);
          }
          else {
            lVar8 = *(long *)((long)ppVar12 + 0x38);
            *(undefined8 *)((long)ppVar12 + 0x38) = 0;
            pthread_mutex_unlock(ppVar12);
            if (lVar8 != 0) {
              FUN_00323880(lVar8);
            }
          }
          ppVar12 = (pthread_mutex_t *)((long)ppVar12 + 0x48);
        } while (ppVar12 != (pthread_mutex_t *)(puVar14 + (ulong)(uVar10 - 2) * 9 + 0xf));
      }
      do {
        iVar2 = *piVar1;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar6) {
          *piVar1 = iVar2 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar2 + -1 == 0) {
        DataMemoryBarrier(3,3);
        (*(code *)*puVar14)(puVar14);
        return (undefined8 *)0x0;
      }
      return (undefined8 *)0x0;
    }
    *(undefined4 *)((long)ppVar12 + 0x30) = 1;
  }
  else {
    *(int *)((long)ppVar12 + 0x30) = *(int *)((long)ppVar12 + 0x30) + 1;
  }
  pthread_mutex_unlock(ppVar12);
  *(undefined4 *)(puVar14 + 5) = local_18;
  uVar10 = *(uint *)(param_1 + 0xa8);
  uVar7 = *(int *)((long)param_1 + 0x544) + 1;
  uVar11 = 0;
  if (uVar10 != 0) {
    uVar11 = uVar7 / uVar10;
  }
  *(uint *)((long)param_1 + 0x544) = uVar7 - uVar11 * uVar10;
  return puVar14;
}

