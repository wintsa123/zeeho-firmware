// 功能：功能未能确认；可见对 ioctl、__popcountdi2 的调用。
// rea decompile_all
// name: FUN_003b09c0
// address: 0x3b09c0
// body: available
// range: 0x3b09c0-0x3b0f0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003b09c0(undefined8 param_1,long param_2)

{
  uint uVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  uint *__ptr;
  uint uVar5;
  uint *puVar6;
  long lVar7;
  ulong uVar8;
  uint *puVar9;
  ulong uVar10;
  uint *local_10;
  undefined8 local_8;
  
  local_10 = (uint *)0x0;
  local_8 = 0;
  iVar4 = FUN_003b13a0();
  iVar4 = ioctl(iVar4,0x40108003,&local_10);
  if (-1 < iVar4) {
    local_8 = CONCAT44(local_8._4_4_,iVar4);
    __ptr = malloc((long)iVar4);
    if (__ptr != (uint *)0x0) {
      local_10 = __ptr;
      iVar4 = FUN_003b13a0(param_1);
      iVar4 = ioctl(iVar4,0x40108003,&local_10);
      if (-1 < iVar4) {
        puVar6 = __ptr;
        if (iVar4 == 0) {
LAB_003b0b00:
          uVar8 = *(ulong *)(param_2 + 0x120);
          sVar2 = __popcountdi2(uVar8 & 0xffffffff);
          sVar3 = __popcountdi2(uVar8 >> 0x20);
          uVar10 = *(ulong *)(param_2 + 0x130);
          if ((int)(uVar8 >> 0x20) == 0) {
            sVar3 = 0;
          }
          if ((int)uVar8 == 0) {
            sVar2 = 0;
          }
          *(short *)(param_2 + 0x128) = sVar3 + sVar2;
          sVar2 = __popcountdi2(uVar10 & 0xffffffff);
          sVar3 = __popcountdi2(uVar10 >> 0x20);
          uVar8 = *(ulong *)(param_2 + 0x140);
          if ((int)(uVar10 >> 0x20) == 0) {
            sVar3 = 0;
          }
          if ((int)uVar10 == 0) {
            sVar2 = 0;
          }
          *(short *)(param_2 + 0x138) = sVar3 + sVar2;
          sVar2 = __popcountdi2(uVar8 & 0xffffffff);
          sVar3 = __popcountdi2(uVar8 >> 0x20);
          uVar10 = *(ulong *)(param_2 + 0x150);
          if ((int)(uVar8 >> 0x20) == 0) {
            sVar3 = 0;
          }
          if ((int)uVar8 == 0) {
            sVar2 = 0;
          }
          *(short *)(param_2 + 0x148) = sVar3 + sVar2;
          sVar2 = __popcountdi2(uVar10 & 0xffffffff);
          sVar3 = __popcountdi2(uVar10 >> 0x20);
          uVar8 = *(ulong *)(param_2 + 0x160);
          if ((int)(uVar10 >> 0x20) == 0) {
            sVar3 = 0;
          }
          if ((int)uVar10 == 0) {
            sVar2 = 0;
          }
          *(short *)(param_2 + 0x158) = sVar3 + sVar2;
          sVar2 = __popcountdi2(uVar8 & 0xffffffff);
          sVar3 = __popcountdi2(uVar8 >> 0x20);
          uVar10 = *(ulong *)(param_2 + 0x170);
          if ((int)(uVar8 >> 0x20) == 0) {
            sVar3 = 0;
          }
          if ((int)uVar8 == 0) {
            sVar2 = 0;
          }
          *(short *)(param_2 + 0x168) = sVar3 + sVar2;
          sVar2 = __popcountdi2(uVar10 & 0xffffffff);
          sVar3 = __popcountdi2(uVar10 >> 0x20);
          uVar8 = *(ulong *)(param_2 + 0x180);
          if ((int)(uVar10 >> 0x20) == 0) {
            sVar3 = 0;
          }
          if ((int)uVar10 == 0) {
            sVar2 = 0;
          }
          *(short *)(param_2 + 0x178) = sVar3 + sVar2;
          sVar2 = __popcountdi2(uVar8 & 0xffffffff);
          sVar3 = __popcountdi2(uVar8 >> 0x20);
          uVar10 = *(ulong *)(param_2 + 400);
          if ((int)(uVar8 >> 0x20) == 0) {
            sVar3 = 0;
          }
          if ((int)uVar8 == 0) {
            sVar2 = 0;
          }
          *(short *)(param_2 + 0x188) = sVar3 + sVar2;
          sVar2 = __popcountdi2(uVar10 & 0xffffffff);
          sVar3 = __popcountdi2(uVar10 >> 0x20);
          uVar8 = *(ulong *)(param_2 + 0x1a0);
          if ((int)(uVar10 >> 0x20) == 0) {
            sVar3 = 0;
          }
          if ((int)uVar10 == 0) {
            sVar2 = 0;
          }
          *(short *)(param_2 + 0x198) = sVar3 + sVar2;
          sVar2 = __popcountdi2(uVar8 & 0xffffffff);
          sVar3 = __popcountdi2(uVar8 >> 0x20);
          uVar10 = *(ulong *)(param_2 + 0x1b0);
          if ((int)(uVar8 >> 0x20) == 0) {
            sVar3 = 0;
          }
          if ((int)uVar8 == 0) {
            sVar2 = 0;
          }
          *(short *)(param_2 + 0x1a8) = sVar3 + sVar2;
          sVar2 = __popcountdi2(uVar10 & 0xffffffff);
          sVar3 = __popcountdi2(uVar10 >> 0x20);
          uVar8 = *(ulong *)(param_2 + 0x1c0);
          if ((int)(uVar10 >> 0x20) == 0) {
            sVar3 = 0;
          }
          if ((int)uVar10 == 0) {
            sVar2 = 0;
          }
          *(short *)(param_2 + 0x1b8) = sVar3 + sVar2;
          sVar2 = __popcountdi2(uVar8 & 0xffffffff);
          sVar3 = __popcountdi2(uVar8 >> 0x20);
          if ((int)(uVar8 >> 0x20) == 0) {
            sVar3 = 0;
          }
          if ((int)uVar8 == 0) {
            sVar2 = 0;
          }
          *(short *)(param_2 + 0x1c8) = sVar3 + sVar2;
          uVar8 = *(ulong *)(param_2 + 0x1d0);
          sVar2 = __popcountdi2(uVar8 & 0xffffffff);
          sVar3 = __popcountdi2(uVar8 >> 0x20);
          uVar10 = *(ulong *)(param_2 + 0x1e0);
          if ((int)(uVar8 >> 0x20) == 0) {
            sVar3 = 0;
          }
          if ((int)uVar8 == 0) {
            sVar2 = 0;
          }
          *(short *)(param_2 + 0x1d8) = sVar3 + sVar2;
          sVar2 = __popcountdi2(uVar10 & 0xffffffff);
          sVar3 = __popcountdi2(uVar10 >> 0x20);
          uVar8 = *(ulong *)(param_2 + 0x1f0);
          if ((int)(uVar10 >> 0x20) == 0) {
            sVar3 = 0;
          }
          if ((int)uVar10 == 0) {
            sVar2 = 0;
          }
          *(short *)(param_2 + 0x1e8) = sVar3 + sVar2;
          sVar2 = __popcountdi2(uVar8 & 0xffffffff);
          sVar3 = __popcountdi2(uVar8 >> 0x20);
          uVar10 = *(ulong *)(param_2 + 0x200);
          if ((int)(uVar8 >> 0x20) == 0) {
            sVar3 = 0;
          }
          if ((int)uVar8 == 0) {
            sVar2 = 0;
          }
          *(short *)(param_2 + 0x1f8) = sVar3 + sVar2;
          sVar2 = __popcountdi2(uVar10 & 0xffffffff);
          sVar3 = __popcountdi2(uVar10 >> 0x20);
          uVar8 = *(ulong *)(param_2 + 0x210);
          if ((int)(uVar10 >> 0x20) == 0) {
            sVar3 = 0;
          }
          if ((int)uVar10 == 0) {
            sVar2 = 0;
          }
          *(short *)(param_2 + 0x208) = sVar3 + sVar2;
          sVar2 = __popcountdi2(uVar8 & 0xffffffff);
          sVar3 = __popcountdi2(uVar8 >> 0x20);
          if ((int)(uVar8 >> 0x20) == 0) {
            sVar3 = 0;
          }
          if ((int)uVar8 == 0) {
            sVar2 = 0;
          }
          *(short *)(param_2 + 0x218) = sVar3 + sVar2;
          free(__ptr);
          return 0;
        }
LAB_003b0a64:
        uVar1 = *puVar6;
        uVar5 = uVar1 & 3;
        if (uVar5 == 2) {
          iVar4 = iVar4 + -8;
          puVar9 = puVar6 + 2;
          uVar8 = (ulong)puVar6[1];
        }
        else if (uVar5 == 3) {
          iVar4 = iVar4 + -0xc;
          puVar9 = puVar6 + 3;
          uVar8 = *(ulong *)(puVar6 + 1);
        }
        else if (uVar5 == 1) {
          iVar4 = iVar4 + -6;
          puVar9 = (uint *)((long)puVar6 + 6);
          uVar8 = (ulong)(ushort)puVar6[1];
        }
        else {
          uVar8 = (ulong)(byte)puVar6[1];
          iVar4 = iVar4 + -5;
          puVar9 = (uint *)((long)puVar6 + 5);
        }
        uVar5 = 1;
        puVar6 = &DAT_011a7070;
LAB_003b0ac0:
        do {
          if (uVar5 != uVar1 >> 2) goto switchD_003b0ae8_caseD_3;
          lVar7 = *(long *)(puVar6 + -4);
          switch(puVar6[-2]) {
          case 1:
            *(char *)(param_2 + lVar7) = (char)uVar8;
            break;
          case 2:
            *(short *)(param_2 + lVar7) = (short)uVar8;
            break;
          case 4:
            *(int *)(param_2 + lVar7) = (int)uVar8;
            break;
          case 8:
            goto switchD_003b0ae8_caseD_8;
          }
switchD_003b0ae8_caseD_3:
          uVar5 = *puVar6;
          puVar6 = puVar6 + 6;
        } while (uVar5 != 0);
        goto LAB_003b0af8;
      }
      free(__ptr);
    }
  }
  return 3;
switchD_003b0ae8_caseD_8:
  *(ulong *)(param_2 + lVar7) = uVar8;
  uVar5 = *puVar6;
  puVar6 = puVar6 + 6;
  if (uVar5 == 0) goto LAB_003b0af8;
  goto LAB_003b0ac0;
LAB_003b0af8:
  puVar6 = puVar9;
  if (iVar4 < 1) goto LAB_003b0b00;
  goto LAB_003b0a64;
}

