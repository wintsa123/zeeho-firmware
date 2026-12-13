// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_0075b56c
// address: 0x75b56c
// body: available
// range: 0x75b56c-0x75b9f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0075b56c(long *param_1)

{
  undefined1 **ppuVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  long *plVar6;
  undefined1 *puVar7;
  long *plVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined1 *local_1d0;
  undefined1 auStack_1c8 [16];
  undefined1 local_1b8;
  undefined1 local_1b7;
  undefined1 auStack_1b0 [16];
  undefined1 local_1a0;
  undefined1 local_19f;
  undefined1 *local_198;
  long local_190;
  long *local_188;
  undefined8 local_180;
  undefined8 local_178;
  undefined4 local_170;
  undefined8 local_168;
  undefined8 local_160;
  undefined1 *local_150;
  undefined4 local_148;
  undefined4 local_144;
  undefined1 local_140 [64];
  long local_100 [32];
  
  local_100[0] = 0;
  local_100[1] = 0;
  local_100[2] = 0;
  local_100[3] = 0;
  local_100[4] = 0;
  local_100[5] = 0;
  local_100[6] = 0;
  local_100[7] = 0;
  local_100[8] = 0;
  local_100[9] = 0;
  local_100[10] = 0;
  local_100[0xb] = 0;
  plVar8 = (long *)param_1[-9];
  local_100[0xc] = 0;
  local_100[0xd] = 0;
  local_100[0xe] = 0;
  local_100[0xf] = 0;
  if (*(ulong *)(*plVar8 + 0x20) < 0x11) {
    for (; (char)plVar8[2] != '\t'; plVar8 = (long *)plVar8[-9]) {
      if ((char)plVar8[2] != 'U') {
        return param_1;
      }
      lVar10 = plVar8[-3];
      if (*(char *)(lVar10 + 0x10) != '\r') {
        return param_1;
      }
      if (*(uint *)(lVar10 + 0x20) < 0x41) {
        iVar9 = (int)*(undefined8 *)(lVar10 + 0x18);
      }
      else {
        iVar9 = (int)**(undefined8 **)(lVar10 + 0x18);
      }
      if (local_100[iVar9] == 0) {
        local_100[iVar9] = plVar8[-6];
      }
    }
    plVar8 = (long *)param_1[-6];
    local_100[0x10] = 0;
    local_100[0x11] = 0;
    local_100[0x12] = 0;
    local_100[0x13] = 0;
    local_100[0x14] = 0;
    local_100[0x15] = 0;
    local_100[0x16] = 0;
    local_100[0x17] = 0;
    local_100[0x18] = 0;
    local_100[0x19] = 0;
    local_100[0x1a] = 0;
    local_100[0x1b] = 0;
    local_100[0x1c] = 0;
    local_100[0x1d] = 0;
    local_100[0x1e] = 0;
    local_100[0x1f] = 0;
    if (*(ulong *)(*plVar8 + 0x20) < 0x11) {
      while ((char)plVar8[2] != '\t') {
        if ((char)plVar8[2] != 'U') {
          return param_1;
        }
        lVar10 = plVar8[-3];
        if (*(char *)(lVar10 + 0x10) != '\r') {
          return param_1;
        }
        if (*(uint *)(lVar10 + 0x20) < 0x41) {
          lVar10 = (long)(int)*(undefined8 *)(lVar10 + 0x18);
          if (local_100[lVar10 + 0x10] == 0) goto LAB_0075b730;
LAB_0075b710:
          plVar8 = (long *)plVar8[-9];
        }
        else {
          lVar10 = (long)(int)**(undefined8 **)(lVar10 + 0x18);
          if (local_100[lVar10 + 0x10] != 0) goto LAB_0075b710;
LAB_0075b730:
          local_100[lVar10 + 0x10] = plVar8[-6];
          plVar8 = (long *)plVar8[-9];
        }
      }
      local_180 = FUN_00f0e9b0();
      local_188 = param_1 + 3;
      local_198 = (undefined1 *)0x0;
      local_190 = param_1[5];
      local_150 = (undefined1 *)param_1[6];
      local_178 = 0;
      local_170 = 0;
      local_168 = 0;
      local_160 = 0;
      if (local_150 == (undefined1 *)0x0) {
        local_198 = (undefined1 *)0x0;
      }
      else {
        FUN_00ef4498(&local_150,local_150,2);
        if (local_198 != (undefined1 *)0x0) {
          FUN_00ef1b74(&local_198);
        }
        local_198 = local_150;
        if (local_150 != (undefined1 *)0x0) {
          FUN_00ef4ba0(&local_150,local_150,&local_198);
        }
      }
      local_150 = local_140;
      local_148 = 0;
      local_144 = 0x10;
      FUN_00ed3980(param_1[-3],&local_150);
      plVar8 = (long *)FUN_00e939c8(*param_1);
      iVar3 = (int)*(undefined8 *)(*param_1 + 0x20);
      iVar9 = *(int *)(*(long *)param_1[-9] + 0x20);
      puVar7 = local_150;
      if (iVar3 < 1) {
        param_1 = plVar8;
      }
      else {
        lVar10 = 0;
        lVar11 = 0;
        do {
          iVar2 = *(int *)(puVar7 + lVar10);
          if (iVar2 < iVar9) {
            if (-1 < iVar2) {
              lVar12 = local_100[iVar2];
              goto LAB_0075b84c;
            }
          }
          else {
            lVar12 = local_100[(long)(iVar2 - iVar9) + 0x10];
LAB_0075b84c:
            if (lVar12 != 0) {
              uVar4 = FUN_00f04f3c(local_180);
              lVar5 = FUN_00e9566c(uVar4,lVar11,0);
              local_1b8 = 1;
              local_1b7 = 1;
              if (((*(byte *)(plVar8 + 2) < 0x11) && (*(byte *)(lVar12 + 0x10) < 0x11)) &&
                 (*(byte *)(lVar5 + 0x10) < 0x11)) {
                plVar8 = (long *)FUN_00e9bb60(plVar8,lVar12,lVar5,0);
                puVar7 = local_150;
              }
              else {
                local_1a0 = 1;
                local_19f = 1;
                plVar6 = (long *)FUN_00f0bbf8(0x38,3);
                FUN_00ed3620(plVar6,plVar8,lVar12,lVar5,auStack_1b0,0);
                plVar8 = local_188;
                if (local_190 != 0) {
                  FUN_00e7cee0(local_190 + 0x28,plVar6);
                  lVar12 = *plVar8;
                  plVar6[3] = lVar12;
                  plVar6[4] = (long)plVar8;
                  *(long **)(lVar12 + 8) = plVar6 + 3;
                  *plVar8 = (long)(plVar6 + 3);
                }
                FUN_00f115ec(plVar6,auStack_1c8,1);
                if (local_198 != (undefined1 *)0x0) {
                  local_1d0 = local_198;
                  ppuVar1 = (undefined1 **)(plVar6 + 6);
                  FUN_00ef4498(&local_1d0,local_198,2);
                  if (ppuVar1 == &local_1d0) {
                    if (local_1d0 != (undefined1 *)0x0) {
                      FUN_00ef1b74(&local_1d0);
                    }
                  }
                  else {
                    if (plVar6[6] != 0) {
                      FUN_00ef1b74(ppuVar1);
                    }
                    plVar6[6] = (long)local_1d0;
                    if (local_1d0 != (undefined1 *)0x0) {
                      FUN_00ef4ba0(&local_1d0,local_1d0,ppuVar1);
                    }
                  }
                }
                puVar7 = local_150;
                plVar8 = plVar6;
              }
            }
          }
          lVar10 = lVar10 + 4;
          lVar11 = lVar11 + 1;
          param_1 = plVar8;
        } while (lVar10 != ((ulong)(iVar3 - 1) + 1) * 4);
      }
      if (puVar7 != local_140) {
        free(puVar7);
      }
      if (local_198 != (undefined1 *)0x0) {
        FUN_00ef1b74(&local_198);
      }
    }
  }
  return param_1;
}

