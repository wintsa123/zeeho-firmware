// 功能：功能未能确认；可见将 0xffffffff 写入 param_2 偏移 4 处的操作。
// rea decompile_all
// name: FUN_ffffff8008431080
// address: 0xffffff8008431080
// body: available
// range: 0xffffff8008431080-0xffffff80084310cb inclusive
// range: 0xffffff80084310d0-0xffffff8008431253 inclusive
// range: 0xffffff8008431258-0xffffff800843130b inclusive
// range: 0xffffff8008431310-0xffffff8008431407 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008431080(undefined8 *param_1,undefined1 *param_2)

{
  int iVar1;
  undefined8 *puVar2;
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  undefined4 local_28;
  int iStack_24;
  int local_20;
  undefined4 local_1c;
  int local_18;
  int iStack_14;
  undefined8 uStack_10;
  undefined4 local_8;
  
  FUN_ffffff8008014090();
  uVar6 = FUN_ffffff8008430738(param_1,&local_50);
  if ((int)uVar6 < 0) {
    return uVar6;
  }
  puVar2 = param_1 + 0x5b;
  puVar3 = param_2 + 4;
  do {
    uVar6 = FUN_ffffff8008680de8(puVar2);
    if ((int)uVar6 != 0) {
      return uVar6;
    }
    if (param_1[0x5a] == 0) {
      uVar6 = 0xffffffed;
LAB_ffffff800843125c:
      FUN_ffffff8008681908(puVar2);
      return uVar6;
    }
    if (*(long *)(param_1[0x5a] + 0x28) == 0) {
      uVar6 = 0xffffffea;
      goto LAB_ffffff800843125c;
    }
    *param_2 = 0;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 4) = 0xffffffff;
    *(undefined4 *)(param_2 + 8) = 0xffffffff;
    *(undefined4 *)(param_2 + 0xc) = 0xffffffff;
    *(undefined4 *)(param_2 + 0x10) = 0xffffffff;
    *(undefined4 *)(param_2 + 0x14) = 0xffffffff;
    *(undefined4 *)(param_2 + 0x18) = 0xffffffff;
    *(undefined4 *)(param_2 + 0x1c) = 0xffffffff;
    *(undefined4 *)(param_2 + 0x20) = 0xffffffff;
    *(undefined4 *)(param_2 + 0x24) = 0xffffffff;
    uVar4 = (**(code **)(param_1[0x5a] + 0x28))(*param_1,param_2);
    FUN_ffffff8008681908(puVar2);
    if (uVar4 != 0) {
      return (ulong)uVar4;
    }
    iVar5 = FUN_ffffff800842f890(puVar3);
    if (iVar5 == 0) goto LAB_ffffff80084312dc;
    uVar6 = FUN_ffffff8008430738(param_1,&local_28);
    if ((int)uVar6 < 0) {
      return uVar6;
    }
    if ((((local_50._4_4_ == iStack_24) && ((int)local_48 == local_20)) &&
        ((int)local_40 == local_18)) && (local_40._4_4_ == iStack_14)) {
      if (*(int *)(param_2 + 4) == -1) {
        *(undefined4 *)(param_2 + 4) = local_28;
      }
      if (*(int *)(param_2 + 8) == -1) {
        *(int *)(param_2 + 8) = local_50._4_4_;
      }
      if (*(int *)(param_2 + 0xc) == -1) {
        *(int *)(param_2 + 0xc) = (int)local_48;
      }
      if (*(int *)(param_2 + 0x10) - 1U < 0x1f) {
        if (0xb < *(uint *)(param_2 + 0x14)) {
          iVar5 = 2;
          *(int *)(param_2 + 0x14) = (int)local_40;
          goto LAB_ffffff8008431208;
        }
        iVar5 = 0;
        if (*(int *)(param_2 + 0x18) == -1) {
          iVar5 = 3;
          *(int *)(param_2 + 0x18) = iStack_14;
        }
      }
      else {
        *(undefined4 *)(param_2 + 0x10) = local_1c;
        if (*(uint *)(param_2 + 0x14) < 0xc) {
          if (*(int *)(param_2 + 0x18) == -1) {
            iVar5 = 1;
            *(int *)(param_2 + 0x18) = iStack_14;
          }
          else {
            iVar5 = 1;
          }
        }
        else {
          iVar5 = 1;
          *(int *)(param_2 + 0x14) = (int)local_40;
LAB_ffffff8008431208:
          if (*(int *)(param_2 + 0x18) == -1) {
            *(int *)(param_2 + 0x18) = iStack_14;
          }
        }
      }
      uVar4 = FUN_ffffff800842f890(puVar3);
      if (uVar4 != 0) goto LAB_ffffff8008431228;
      lVar7 = FUN_ffffff800842f980(&local_28);
      lVar8 = FUN_ffffff800842f980(puVar3);
      if (lVar7 < lVar8) goto LAB_ffffff80084312dc;
      if (iVar5 == 2) goto LAB_ffffff8008431368;
      if (iVar5 == 3) break;
      if (iVar5 == 1) {
        FUN_ffffff800842f678(lVar8 + 0x15180,puVar3);
      }
      else {
        FUN_ffffff8008371700(param_1,s_alarm_rollover_not_handled_ffffff80087d0df8);
      }
      goto LAB_ffffff80084312cc;
    }
    local_50 = CONCAT44(iStack_24,local_28);
    local_48 = CONCAT44(local_1c,local_20);
    local_40 = CONCAT44(iStack_14,local_18);
    uStack_38 = uStack_10;
    local_30 = local_8;
  } while( true );
LAB_ffffff80084313d4:
  uVar4 = *(int *)(param_2 + 0x18) + 0x76d;
  *(int *)(param_2 + 0x18) = *(int *)(param_2 + 0x18) + 1;
  if (((uVar4 & 3) == 0) && (uVar4 % 100 != 0)) goto LAB_ffffff80084312cc;
  if ((uVar4 % 400 == 0) || (iVar5 = FUN_ffffff800842f890(puVar3), iVar5 == 0))
  goto LAB_ffffff80084312cc;
  goto LAB_ffffff80084313d4;
LAB_ffffff8008431368:
  do {
    iVar5 = *(int *)(param_2 + 0x14) + 1;
    if (*(int *)(param_2 + 0x14) < 0xb) {
      *(int *)(param_2 + 0x14) = iVar5;
      iVar1 = *(int *)(param_2 + 0x18);
    }
    else {
      iVar1 = *(int *)(param_2 + 0x18) + 1;
      *(undefined4 *)(param_2 + 0x14) = 0;
      *(int *)(param_2 + 0x18) = iVar1;
      iVar5 = 0;
    }
    uVar4 = FUN_ffffff800842f538(iVar5,iVar1);
  } while (uVar4 < *(uint *)(param_2 + 0x10));
LAB_ffffff80084312cc:
  uVar4 = FUN_ffffff800842f890(puVar3);
  if (uVar4 == 0) {
LAB_ffffff80084312dc:
    uVar6 = 0;
  }
  else {
LAB_ffffff8008431228:
    uVar6 = (ulong)uVar4;
    FUN_ffffff8008371700
              (param_1,s_invalid_alarm_value___d__d__d__d_ffffff80087d0e18,
               *(int *)(param_2 + 0x18) + 0x76c,*(int *)(param_2 + 0x14) + 1,
               *(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0xc),
               *(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 4));
  }
  return uVar6;
}

