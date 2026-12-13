// 功能：功能未能确认；可见执行内存屏障的操作。
// rea decompile_all
// name: FUN_00327b00
// address: 0x327b00
// body: available
// range: 0x327b00-0x327e7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00327b00(long *param_1,long param_2,undefined4 param_3,uint param_4,undefined8 param_5)

{
  long *plVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  char cVar5;
  bool bVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  long *plVar13;
  undefined8 *puVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  int iVar18;
  char *pcVar19;
  char *pcVar20;
  int iVar21;
  
  pcVar20 = (char *)0x0;
  if (param_4 < *(uint *)(param_1 + 0x51fa)) {
    pcVar20 = (char *)(param_1[0x51fb] + (ulong)param_4 * 0xe0);
  }
  bVar6 = *(char *)(param_2 + 0x314) != '\0';
  uVar7 = 0xf;
  if (bVar6) {
    uVar7 = 0xd;
  }
  uVar15 = 0xb;
  if (bVar6) {
    uVar15 = 9;
  }
  uVar16 = 7;
  if (bVar6) {
    uVar16 = 5;
  }
  uVar17 = 3;
  if (bVar6) {
    uVar17 = 1;
  }
  if (*(uint *)(param_1 + 0xb) < 0x21) {
    lVar10 = 0;
    uVar3 = param_4;
  }
  else {
    lVar10 = (ulong)(param_4 >> 5) << 2;
    uVar3 = param_4 & 0x1f;
  }
  uVar3 = *(uint *)((long)param_1 + lVar10 + 0x38) >> (ulong)(uVar3 & 0x1f) & 1;
  uVar4 = uVar7;
  if (uVar3 == 0) {
    uVar16 = uVar17;
    uVar4 = uVar15;
  }
  if (*(char *)((long)param_1 + 0x2da2d) == '\0') {
    uVar4 = uVar16;
  }
  lVar10 = FUN_0033fde0(*param_1,3,uVar7,uVar3,uVar16,uVar17,uVar15);
  if (lVar10 == 0) {
    iVar8 = 2;
  }
  else {
    plVar1 = param_1 + 0x90;
    iVar8 = FUN_00341200(plVar1,param_4,uVar4,param_2,param_3,param_1 + 0x12,lVar10,param_5);
    if (iVar8 == 0) {
      iVar8 = FUN_00349640(plVar1,param_1);
      if (*(char *)(param_2 + 0x314) != '\0') {
        return iVar8;
      }
      if (iVar8 == 0) {
        lVar10 = 0;
        uVar11 = FUN_00341180(plVar1,param_4);
        if (param_4 < *(uint *)(param_1 + 0x51fa)) {
          lVar10 = param_1[0x51fb] + (ulong)param_4 * 0xe0;
        }
        iVar8 = 2;
        puVar12 = (undefined8 *)FUN_0034e660(uVar11,param_3);
        plVar13 = (long *)FUN_003a4720(*param_1 + 0x148,0x90);
        if (plVar13 != (long *)0x0) {
          FUN_0034e040(plVar13,param_1 + 0x9d,puVar12);
          thunk_FUN_00342660(plVar13,lVar10,param_2,param_3);
          lVar10 = FUN_0033fde0(*param_1,3);
          if (lVar10 != 0) {
            iVar18 = 0;
            iVar8 = FUN_00353d00(lVar10,FUN_0034dac0,plVar13,0);
            pcVar19 = pcVar20;
            if (iVar8 == 0) {
              do {
                if (*pcVar19 != '\0') {
                  iVar21 = 0;
                  if (iVar18 < 3) {
                    if (iVar18 != 0) goto LAB_00327cd4;
                    iVar21 = 0;
                    iVar9 = 0;
                  }
                  else {
                    iVar21 = iVar18 + -2;
LAB_00327cd4:
                    iVar9 = iVar18;
                    if (2 < iVar18) {
                      iVar9 = 2;
                    }
                  }
                  uVar11 = FUN_00341180(plVar1,param_4);
                  pthread_mutex_lock((pthread_mutex_t *)(param_1[0x9d] + 0x18));
                  thunk_FUN_00342300(uVar11,iVar9,iVar21,(int)param_1[0x9c]);
                  pthread_mutex_unlock((pthread_mutex_t *)(param_1[0x9d] + 0x18));
                }
                iVar18 = iVar18 + 1;
                pcVar19 = pcVar19 + 0x20;
              } while (iVar18 != 6);
              goto LAB_00327da8;
            }
          }
          FUN_003a5b80(puVar12);
          *puVar12 = 0;
          FUN_0034d7a0(plVar13);
          puVar14 = (undefined8 *)*plVar13;
          piVar2 = (int *)(puVar14 + 1);
          do {
            iVar18 = *piVar2;
            cVar5 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar6) {
              *piVar2 = iVar18 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (iVar18 + -1 == 0) {
            DataMemoryBarrier(3,3);
            (*(code *)*puVar14)();
          }
          *plVar13 = 0;
          puVar12[4] = 0;
        }
      }
      goto LAB_00327da8;
    }
  }
  if (*(char *)(param_2 + 0x314) != '\0') {
    return iVar8;
  }
LAB_00327da8:
  pcVar20[1] = '\0';
  pcVar20[0x21] = '\0';
  pcVar20[0x41] = '\0';
  pcVar20[0x61] = '\0';
  pcVar20[0x81] = '\0';
  pcVar20[0xa1] = '\0';
  if (*(uint *)((long)param_1 + 0x99b4) <= *(uint *)(param_1 + 0x1336)) {
    return iVar8;
  }
  if ((int)param_1[0x51fa] == 0) {
    lVar10 = 0;
  }
  else {
    lVar10 = param_1[0x51fb];
  }
  *(undefined8 *)(lVar10 + 0xc0) = 0;
  *(undefined8 *)(lVar10 + 200) = 0;
  *(undefined8 *)(lVar10 + 0xd0) = 0;
  *(undefined8 *)(lVar10 + 0xd8) = 0;
  *(undefined1 *)(lVar10 + 0x10) = 0;
  *(undefined1 *)(lVar10 + 0x11) = 0;
  *(undefined1 *)(lVar10 + 0x30) = 0;
  *(undefined1 *)(lVar10 + 0x31) = 0;
  *(undefined1 *)(lVar10 + 0x50) = 0;
  *(undefined1 *)(lVar10 + 0x51) = 0;
  *(undefined1 *)(lVar10 + 0x70) = 0;
  *(undefined1 *)(lVar10 + 0x71) = 0;
  *(undefined1 *)(lVar10 + 0x90) = 0;
  *(undefined1 *)(lVar10 + 0x91) = 0;
  *(undefined1 *)(lVar10 + 0xb0) = 0;
  *(undefined1 *)(lVar10 + 0xb1) = 0;
  return iVar8;
}

