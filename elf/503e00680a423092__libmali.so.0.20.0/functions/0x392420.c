// 功能：功能未能确认；可见对 pthread_mutex_init、DataMemoryBarrier 的调用。
// rea decompile_all
// name: FUN_00392420
// address: 0x392420
// body: available
// range: 0x392420-0x392777 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00392420(long param_1,undefined4 param_2,long *param_3)

{
  int *piVar1;
  undefined8 uVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined8 *puVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  undefined1 local_41;
  undefined8 local_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  lVar12 = *(long *)(param_1 + 0x18);
  lVar11 = *(long *)(param_1 + 0x10);
  puVar9 = (undefined8 *)FUN_003a4300(lVar12 + 0x84d68);
  if (puVar9 == (undefined8 *)0x0) {
    *param_3 = 0;
    return 2;
  }
  local_40 = 0;
  iVar5 = FUN_003a1f40(&local_40,lVar12,*(undefined8 *)(param_1 + 0x60));
  if (iVar5 == 0) {
    iVar5 = FUN_00391d80(puVar9,lVar12,param_2,*(undefined8 *)(lVar11 + 0x40),local_40,
                         &PTR_FUN_0134ba40,FUN_00391f20);
    if (iVar5 == 0) {
      iVar5 = pthread_mutex_init((pthread_mutex_t *)(puVar9 + 0xd),(pthread_mutexattr_t *)0x0);
      if (iVar5 != 0) {
        iVar5 = 3;
        FUN_003a4360(puVar9);
LAB_003926f4:
        *param_3 = 0;
        return iVar5;
      }
      puVar9[10] = *(undefined8 *)(lVar11 + 0x50);
      *(undefined4 *)(puVar9 + 0xb) = *(undefined4 *)(lVar11 + 0x58);
      *(undefined4 *)((long)puVar9 + 0x5c) = *(undefined4 *)(lVar11 + 0x5c);
      *(undefined4 *)(puVar9 + 0xc) = *(undefined4 *)(lVar11 + 0x60);
      *(undefined4 *)(puVar9 + 0x13) = 2;
      puVar9[0x28] = 0;
      *(undefined1 *)((long)puVar9 + 0x9c) = 0;
      puVar9[0x2d] = 0;
      puVar9[0x2e] = 0;
      *(undefined1 *)((long)puVar9 + 0x9d) = *(undefined1 *)(lVar11 + 0x9d);
      *(undefined4 *)((long)puVar9 + 0x18c) = *(undefined4 *)(lVar11 + 0x18c);
      *(undefined4 *)(puVar9 + 0x31) = 0;
      uVar6 = FUN_00397440(lVar11 + 0x50);
      local_18 = *(undefined8 *)(lVar11 + 0xb0);
      iVar5 = FUN_003a3620(local_40,&local_28,local_18,*(undefined1 *)(lVar11 + 0x9d));
      if (iVar5 == 0) {
        if (uVar6 != 0) {
          uVar2 = *(undefined8 *)(lVar11 + 0xa8);
          puVar9[0x14] = *(undefined8 *)(lVar11 + 0xa0);
          puVar9[0x15] = uVar2;
          uVar2 = *(undefined8 *)(lVar11 + 0xb8);
          puVar9[0x16] = *(undefined8 *)(lVar11 + 0xb0);
          puVar9[0x17] = uVar2;
          puVar9[0x18] = *(undefined8 *)(lVar11 + 0xc0);
          puVar9[0x14] = local_28;
          puVar9[0x15] = uStack_20;
          puVar9[0x16] = local_18;
          if (1 < uVar6) {
            uVar2 = *(undefined8 *)(lVar11 + 0xd0);
            puVar9[0x19] = *(undefined8 *)(lVar11 + 200);
            puVar9[0x1a] = uVar2;
            uVar2 = *(undefined8 *)(lVar11 + 0xe0);
            puVar9[0x1b] = *(undefined8 *)(lVar11 + 0xd8);
            puVar9[0x1c] = uVar2;
            puVar9[0x1d] = *(undefined8 *)(lVar11 + 0xe8);
            puVar9[0x19] = local_28;
            puVar9[0x1a] = uStack_20;
            puVar9[0x1b] = local_18;
            if (uVar6 != 2) {
              uVar2 = *(undefined8 *)(lVar11 + 0xf8);
              puVar9[0x1e] = *(undefined8 *)(lVar11 + 0xf0);
              puVar9[0x1f] = uVar2;
              uVar2 = *(undefined8 *)(lVar11 + 0x108);
              puVar9[0x20] = *(undefined8 *)(lVar11 + 0x100);
              puVar9[0x21] = uVar2;
              puVar9[0x22] = *(undefined8 *)(lVar11 + 0x110);
              puVar9[0x1e] = local_28;
              puVar9[0x1f] = uStack_20;
              puVar9[0x20] = local_18;
              if (uVar6 != 3) {
                uVar2 = *(undefined8 *)(lVar11 + 0x120);
                puVar9[0x23] = *(undefined8 *)(lVar11 + 0x118);
                puVar9[0x24] = uVar2;
                uVar2 = *(undefined8 *)(lVar11 + 0x130);
                puVar9[0x25] = *(undefined8 *)(lVar11 + 0x128);
                puVar9[0x26] = uVar2;
                puVar9[0x27] = *(undefined8 *)(lVar11 + 0x138);
                puVar9[0x23] = local_28;
                puVar9[0x24] = uStack_20;
                puVar9[0x25] = local_18;
              }
            }
          }
        }
        FUN_0053b320(*(undefined8 *)(lVar12 + 0x88f28),local_18);
        iVar7 = FUN_00397440(puVar9 + 10);
        if (iVar7 != 0) {
          iVar10 = 0;
          iVar8 = 0;
          do {
            while (cVar4 = FUN_003978c0(puVar9 + 10,iVar10,&local_41), iVar5 = iVar8, cVar4 == '\0')
            {
LAB_00392648:
              iVar10 = iVar10 + 1;
              iVar8 = iVar5;
              if (iVar10 == iVar7) goto LAB_003926c0;
            }
            local_40 = 0;
            uStack_38 = 0;
            uStack_34 = (undefined4)puVar9[0xb];
            local_30 = (undefined4)((ulong)puVar9[0xb] >> 0x20);
            uStack_2c = *(undefined4 *)(puVar9 + 0xc);
            iVar8 = FUN_00391fe0(puVar9,iVar10,&local_40,&local_28);
            iVar5 = iVar8;
            if (iVar8 != 0) goto LAB_00392648;
            iVar10 = iVar10 + 1;
            FUN_003906e0(&local_28,local_41);
            FUN_00390600(&local_28);
            iVar5 = 0;
          } while (iVar10 != iVar7);
LAB_003926c0:
          if (iVar5 != 0) {
            piVar1 = (int *)(puVar9 + 1);
            do {
              iVar7 = *piVar1;
              cVar4 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar3) {
                *piVar1 = iVar7 + -1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            if (iVar7 + -1 == 0) {
              DataMemoryBarrier(3,3);
              (*(code *)*puVar9)(puVar9);
              *param_3 = 0;
              return iVar5;
            }
            goto LAB_003926f4;
          }
        }
        *param_3 = (long)puVar9;
        return 0;
      }
      pthread_mutex_destroy((pthread_mutex_t *)(puVar9 + 0xd));
    }
  }
  FUN_003a4360(puVar9);
  *param_3 = 0;
  return iVar5;
}

