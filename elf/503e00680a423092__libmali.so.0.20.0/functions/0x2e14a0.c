// 功能：功能未能确认；可见对 LZCOUNT、memcpy 的调用。
// rea decompile_all
// name: FUN_002e14a0
// address: 0x2e14a0
// body: available
// range: 0x2e14a0-0x2e1813 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002e14a0(long param_1,int param_2,int param_3,ulong param_4)

{
  void *__dest;
  char cVar1;
  byte bVar2;
  int iVar3;
  ulong *puVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  long lVar10;
  uint uVar11;
  ulong uVar12;
  undefined4 *__dest_00;
  undefined4 *__src;
  int iVar13;
  uint uVar14;
  int local_60;
  int local_48;
  uint local_44;
  long local_40;
  ulong local_10 [2];
  
  lVar10 = *(long *)(param_1 + 0x79c0);
  if (*(char *)(param_1 + 0x8218) == '\0') {
    local_40 = *(long *)(param_1 + 0x38);
  }
  else {
    local_40 = *(long *)(param_1 + 0x8210) + 0x10;
  }
  if (*(int *)(lVar10 + 0x5e8) != 0) {
    puVar9 = (uint *)(lVar10 + 0x608);
    local_44 = 0;
    do {
      if (puVar9[-3] == 0) {
        uVar7 = puVar9[-5];
        uVar8 = uVar7 * param_2;
        uVar14 = uVar8 & 0xffffffc0;
        uVar11 = uVar8 - uVar14;
        local_48 = param_2;
        local_60 = param_3;
      }
      else {
        uVar12 = (ulong)puVar9[-3];
        uVar7 = puVar9[-5];
        uVar8 = 0;
        local_48 = 0;
        uVar11 = 0;
        uVar14 = 0;
        local_60 = 0;
        if (uVar12 != 0) {
          local_60 = (int)((((param_4 & 0xffffffff) - 1) + uVar12) / uVar12);
        }
      }
      uVar7 = puVar9[-4] + uVar7 * local_60;
      iVar13 = uVar7 + uVar11;
      iVar3 = FUN_003a5fa0(local_40,local_10,iVar13,6);
      if (iVar3 != 0) {
LAB_002e1654:
        FUN_002b8dc0(param_1,iVar3);
        return 0;
      }
      uVar12 = (ulong)uVar14;
      if (local_10[0] <= uVar12) {
        iVar13 = iVar13 + uVar14;
        uVar11 = uVar11 + uVar14;
        iVar3 = FUN_003a5fa0(local_40,local_10,iVar13,6);
        if (iVar3 != 0) goto LAB_002e1654;
        uVar12 = 0;
        uVar14 = 0;
      }
      puVar4 = (ulong *)FUN_00361640(lVar10 + 0x848,puVar9[-6]);
      *(uint *)((long)puVar4 + 0xc) = iVar13 + uVar14;
      *puVar4 = local_10[0] - uVar12 & 0xffffffffffffc0 | *puVar4 & 0xff0000000000003f;
      FUN_00361660(lVar10 + 0x848,puVar9[-6],1);
      uVar14 = *puVar9;
      __dest = (void *)(local_10[0] + uVar11);
      if (uVar14 != 0) {
        uVar11 = (uVar14 & 0xaaaaaaaa) >> 1 | (uVar14 & 0x55555555) << 1;
        uVar11 = (uVar11 & 0xcccccccc) >> 2 | (uVar11 & 0x33333333) << 2;
        uVar11 = (uVar11 & 0xf0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f) << 4;
        uVar11 = (uVar11 & 0xff00ff00) >> 8 | (uVar11 & 0xff00ff) << 8;
        uVar12 = LZCOUNT(uVar11 >> 0x10 | uVar11 << 0x10);
        do {
          lVar5 = (long)(int)uVar12;
          lVar6 = lVar10 + lVar5 * 0x28;
          cVar1 = *(char *)(lVar6 + 0x32c);
          uVar11 = *(uint *)(lVar10 + lVar5 * 0x30 + 0x48);
          __dest_00 = (undefined4 *)((long)__dest + (ulong)*(uint *)(lVar6 + 0x338));
          __src = (undefined4 *)
                  ((ulong)(local_48 * uVar11) + *(long *)(lVar10 + (lVar5 + 1) * 0x30 + 0x10));
          if (cVar1 == '\x01') {
            bVar2 = *(byte *)(lVar6 + 0x32d);
            uVar14 = puVar9[-5];
            iVar13 = local_60;
            do {
              memcpy(__dest_00,__src,(ulong)((uint)bVar2 * 2));
              iVar13 = iVar13 + -1;
              __dest_00 = (undefined4 *)((long)__dest_00 + (ulong)uVar14);
              __src = (undefined4 *)((long)__src + (ulong)uVar11);
            } while (iVar13 != 0);
LAB_002e1734:
            uVar14 = *puVar9;
          }
          else {
            if (cVar1 == '\0') {
              bVar2 = *(byte *)(lVar6 + 0x32d);
              uVar14 = puVar9[-5];
              iVar13 = local_60;
              do {
                memcpy(__dest_00,__src,(ulong)bVar2);
                iVar13 = iVar13 + -1;
                __dest_00 = (undefined4 *)((long)__dest_00 + (ulong)uVar14);
                __src = (undefined4 *)((long)__src + (ulong)uVar11);
              } while (iVar13 != 0);
              goto LAB_002e1734;
            }
            if (cVar1 == '\x03') {
              if (*(char *)(lVar6 + 0x32e) == '\x04') {
                uVar14 = puVar9[-5];
                iVar13 = local_60;
                do {
                  iVar13 = iVar13 + -1;
                  *__dest_00 = *__src;
                  __src = (undefined4 *)((long)__src + (ulong)uVar11);
                  __dest_00 = (undefined4 *)((long)__dest_00 + (ulong)uVar14);
                } while (iVar13 != 0);
              }
              else {
                bVar2 = *(byte *)(lVar6 + 0x32d);
                uVar14 = puVar9[-5];
                iVar13 = local_60;
                do {
                  memcpy(__dest_00,__src,(ulong)bVar2 << 2);
                  iVar13 = iVar13 + -1;
                  __dest_00 = (undefined4 *)((long)__dest_00 + (ulong)uVar14);
                  __src = (undefined4 *)((long)__src + (ulong)uVar11);
                } while (iVar13 != 0);
              }
              goto LAB_002e1734;
            }
          }
          uVar11 = uVar14 & (uVar14 - (1 << (ulong)((int)uVar12 + 1U & 0x1f)) ^ 0xffffffff);
          if (uVar11 == 0) goto LAB_002e1604;
          uVar12 = (ulong)(0x1f - (int)LZCOUNT(uVar11));
        } while( true );
      }
      memcpy(__dest,(void *)(*(long *)(puVar9 + -2) + (ulong)uVar8),(ulong)uVar7);
LAB_002e1604:
      puVar9 = puVar9 + 8;
      local_44 = local_44 + 1;
    } while (local_44 < *(uint *)(lVar10 + 0x5e8));
  }
  return 1;
}

