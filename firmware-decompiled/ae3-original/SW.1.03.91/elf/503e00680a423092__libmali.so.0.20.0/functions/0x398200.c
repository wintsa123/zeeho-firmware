// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00398200
// address: 0x398200
// body: available
// range: 0x398200-0x398657 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00398200(long *param_1,undefined8 param_2,long *param_3,long param_4)

{
  long *plVar1;
  long *plVar2;
  int iVar3;
  bool bVar4;
  char cVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  void *__dest;
  void *pvVar11;
  void *pvVar12;
  uint uVar13;
  void *__src;
  undefined1 auStack_170 [16];
  int local_160;
  int iStack_15c;
  int local_158;
  int local_150;
  int local_14c;
  int local_148;
  uint local_144;
  uint uStack_140;
  uint local_13c;
  undefined1 local_138 [8];
  int local_130;
  uint local_124;
  void *local_120;
  void *local_118;
  long local_f0;
  int local_e8;
  int local_e4;
  int local_d0;
  char local_b8;
  long local_b0;
  long local_a8;
  void *local_90;
  void *local_88;
  long local_60;
  int local_58;
  int local_54;
  int local_40;
  char local_28;
  size_t local_20;
  long local_18;
  
  plVar1 = param_3 + 3;
  plVar2 = param_1 + 3;
  uVar7 = FUN_00397440(plVar1);
  uVar8 = FUN_00397440(plVar2);
  if ((1 < uVar8) || (1 < uVar7)) {
    return 2;
  }
  if ((*(uint *)((long)param_3 + 0x1c) >> 6 & 7) != (*(uint *)((long)param_1 + 0x1c) >> 6 & 7)) {
    return 10;
  }
  cVar5 = FUN_00394a60(plVar1);
  cVar6 = FUN_00394a60(plVar2);
  if (cVar5 != cVar6) {
    return 6;
  }
  FUN_00395a20(plVar1,0,auStack_170);
  cVar5 = FUN_00390400(param_4 + 0xc,auStack_170,&local_144,0);
  if ((cVar5 != '\0') && (cVar5 = FUN_00390400(param_4,auStack_170,&local_150,0), cVar5 != '\0')) {
    cVar5 = FUN_00390400(param_2,auStack_170,&local_160,0);
    if (cVar5 != '\0') {
      if ((((uint)param_3[3] >> 0x1b & 1) == 0) && (((uint)param_1[3] >> 0x1b & 1) == 0)) {
        iVar10 = FUN_0039d8a0(param_1,&local_160,param_3,&local_150);
        if (iVar10 == 0) {
          return 0;
        }
        cVar5 = FUN_003971e0(plVar1,plVar2);
        if (cVar5 != '\0') {
          if ((((uint)((ulong)param_3[3] >> 0x17) & 0xf) == 2) &&
             (((uint)((ulong)param_1[3] >> 0x17) & 0xf) == 2)) {
            uVar7 = FUN_00395c60(plVar1,0);
            if ((*(uint *)(param_3 + 1) == uVar7) &&
               (((*(uint *)(param_3 + 1) == *(uint *)(param_1 + 1) &&
                 ((*(uint *)((long)param_3 + 0xc) & 7) == 0)) &&
                ((*(uint *)((long)param_1 + 0xc) & 7) == 0)))) {
              uVar7 = uVar7 >> 3;
              iVar10 = (int)*(uint *)((long)param_3 + 0xc) / 8;
              iVar3 = (int)*(uint *)((long)param_1 + 0xc) / 8;
              pvVar12 = (void *)(*param_3 +
                                (long)(local_148 * (int)param_3[2]) + (long)iVar10 * (long)local_14c
                                + (long)(int)(local_150 * uVar7));
              pvVar11 = (void *)(*param_1 +
                                (long)(local_158 * (int)param_1[2]) + (long)iVar3 * (long)iStack_15c
                                + (long)(int)(local_160 * uVar7));
              for (uVar8 = 0; uVar8 < local_13c; uVar8 = uVar8 + 1) {
                uVar13 = 0;
                __dest = pvVar11;
                __src = pvVar12;
                while( true ) {
                  bVar4 = uStack_140 <= uVar13;
                  uVar13 = uVar13 + 1;
                  if (bVar4) break;
                  memcpy(__dest,__src,(ulong)uVar7 * (ulong)local_144);
                  __dest = (void *)((long)__dest + (long)iVar3);
                  __src = (void *)((long)__src + (long)iVar10);
                }
                pvVar12 = (void *)((long)pvVar12 + (long)(int)param_3[2]);
                pvVar11 = (void *)((long)pvVar11 + (long)(int)param_1[2]);
              }
              return 0;
            }
          }
          iVar10 = FUN_003a2040(&local_120,param_3,&local_150);
          if (iVar10 == 0) {
            local_130 = local_158;
            local_124 = local_13c;
            iVar10 = FUN_003a2040(&local_90,param_1,local_138);
            if (iVar10 == 0) {
              while (local_120 != (void *)0x0) {
                memcpy(local_90,local_120,local_20);
                if (local_b8 == '\0') {
                  if (local_120 == local_118) {
                    FUN_003a22e0(&local_120);
                  }
                  else {
                    local_120 = (void *)((long)local_120 + local_a8);
                  }
                }
                else {
                  local_e8 = local_e8 + 1;
                  if (local_e8 == local_d0) {
                    FUN_003a2360(&local_120);
                  }
                  if (local_f0 != 0) {
                    local_120 = (void *)(local_f0 +
                                        (ulong)(byte)(&DAT_011a4970)
                                                     [(uint)(local_e8 + local_e4 * 0x10)] * local_b0
                                        );
                  }
                }
                if (local_28 == '\0') {
                  if (local_90 == local_88) {
                    FUN_003a22e0(&local_90);
                  }
                  else {
                    local_90 = (void *)((long)local_90 + local_18);
                  }
                }
                else {
                  local_58 = local_58 + 1;
                  if (local_58 == local_40) {
                    FUN_003a2360(&local_90);
                  }
                  if (local_60 != 0) {
                    local_90 = (void *)(local_60 +
                                       (byte)(&DAT_011a4970)[(uint)(local_58 + local_54 * 0x10)] *
                                       local_20);
                  }
                }
              }
              return 0;
            }
          }
        }
      }
      cVar5 = FUN_00394900(plVar1);
      if ((cVar5 == '\0') && (cVar5 = FUN_00394900(plVar2), cVar5 == '\0')) {
        uVar9 = FUN_0020acac(param_1,&local_160,param_3,&local_150);
        return uVar9;
      }
    }
  }
  return 7;
}

