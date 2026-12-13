// 功能：功能未能确认；根据 iVar2 分派处理分支。
// rea decompile_all
// name: FUN_ffffff80081ed988
// address: 0xffffff80081ed988
// body: available
// range: 0xffffff80081ed988-0xffffff80081edbb3 inclusive
// range: 0xffffff80081edbb8-0xffffff80081edf53 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_ffffff80081ed988
          (long param_1,long param_2,uint param_3,int param_4,undefined4 *param_5,int *param_6)

{
  undefined2 uVar1;
  int iVar2;
  char *pcVar3;
  long lVar4;
  byte bVar5;
  long local_48 [2];
  int local_34;
  undefined1 auStack_30 [48];
  
  local_48[0] = param_2;
  FUN_ffffff8008014090();
  lVar4 = sp_el0;
  *(byte *)(param_6 + 10) =
       *(byte *)(param_6 + 10) & 0xe0 | *(byte *)(param_6 + 10) & 0xf | (byte)((param_3 & 1) << 4);
  *param_6 = *(int *)(*(long *)(lVar4 + 0x5c0) + 4);
  param_6[1] = *(int *)(*(long *)(lVar4 + 0x5c0) + 8);
  uVar1 = FUN_ffffff8008193970();
  *(undefined2 *)((long)param_6 + 10) = uVar1;
  *(undefined2 *)(param_6 + 2) = uVar1;
  *(undefined2 *)((long)param_6 + 0x26) = 0xffff;
  *(undefined2 *)(param_6 + 3) = 0x1b5;
  if (*(char **)(param_6 + 6) != s_iso8859_1_ffffff80089ec8a8) {
    FUN_ffffff8008151e68(*(char **)(param_6 + 6));
    *(char **)(param_6 + 6) = s_iso8859_1_ffffff80089ec8a8;
  }
  if (param_3 == 0) {
    bVar5 = *(byte *)((long)param_6 + 0x29) | 0x10;
    *(undefined2 *)(param_6 + 8) = 0;
    *(byte *)((long)param_6 + 0x29) = bVar5;
  }
  else {
    bVar5 = *(byte *)((long)param_6 + 0x29) & 0xef;
    *(byte *)((long)param_6 + 0x29) = bVar5;
    *(undefined2 *)(param_6 + 8) = 0x104;
  }
  *(byte *)((long)param_6 + 0x29) = bVar5 & 0xf1;
  *(undefined1 *)((long)param_6 + 0x22) = 0x6e;
  *(byte *)(param_6 + 10) = *(byte *)(param_6 + 10) & 0x30 | 0x80;
  *(undefined1 *)(param_6 + 9) = 0;
  *(undefined1 *)((long)param_6 + 0x23) = 3;
  *param_5 = 0;
  *(byte *)(param_6 + 10) = *(byte *)(param_6 + 10) & 0xdf;
  if (local_48[0] == 0) {
LAB_ffffff80081edb40:
    iVar2 = FUN_ffffff8008270830(*(undefined8 *)(param_6 + 6),&DAT_ffffff800879cbc8);
    if (iVar2 == 0) {
      FUN_ffffff8008227ce8
                (param_1,&DAT_ffffff800879c798,s_utf8_is_not_a_recommended_IO_cha_ffffff800879cc30);
    }
    if (*(short *)((long)param_6 + 0x26) == -1) {
      *(ushort *)((long)param_6 + 0x26) = (*(ushort *)((long)param_6 + 10) ^ 0xffff) & 0x12;
    }
    if ((*(byte *)(param_6 + 10) >> 6 & 1) != 0) {
      *(byte *)(param_6 + 10) = *(byte *)(param_6 + 10) & 0xdf;
    }
    if ((char)param_6[9] == '\x02') {
      *(undefined ***)(param_1 + 0x48) = &PTR_FUN_ffffff80086b5700;
      *(ulong *)(param_1 + 0x50) = *(ulong *)(param_1 + 0x50) | 1;
      return 0;
    }
    return 0;
  }
LAB_ffffff80081edaa0:
  do {
    pcVar3 = (char *)FUN_ffffff8008278768(local_48,&DAT_ffffff80087b44e8);
    if (pcVar3 == (char *)0x0) goto LAB_ffffff80081edb40;
  } while (*pcVar3 == '\0');
  iVar2 = FUN_ffffff800827d9c0(pcVar3,&DAT_ffffff80086b5058,auStack_30);
  if (iVar2 == 0x29) {
    if (param_3 == 0) {
      iVar2 = FUN_ffffff800827d9c0(pcVar3,&DAT_ffffff80086b54b8,auStack_30);
    }
    else {
      iVar2 = FUN_ffffff800827d9c0(pcVar3,&DAT_ffffff80086b52f8,auStack_30);
    }
  }
  switch(iVar2) {
  case 0:
    *(undefined1 *)((long)param_6 + 0x22) = 0x6e;
    goto LAB_ffffff80081edaa0;
  case 1:
    *(undefined1 *)((long)param_6 + 0x22) = 0x72;
    goto LAB_ffffff80081edaa0;
  case 2:
    *(undefined1 *)((long)param_6 + 0x22) = 0x73;
    goto LAB_ffffff80081edaa0;
  case 3:
    iVar2 = FUN_ffffff800827dd40(auStack_30,&local_34);
    if (iVar2 == 0) {
      *param_6 = local_34;
      if (local_34 == -1) {
        return 0xffffffea;
      }
      goto LAB_ffffff80081edaa0;
    }
    break;
  case 4:
    goto switchD_ffffff80081edb14_caseD_4;
  case 5:
    iVar2 = FUN_ffffff800827dd58(auStack_30,&local_34);
    if (iVar2 == 0) {
      *(undefined2 *)((long)param_6 + 10) = (undefined2)local_34;
      *(undefined2 *)(param_6 + 2) = (undefined2)local_34;
      goto LAB_ffffff80081edaa0;
    }
    break;
  case 6:
    iVar2 = FUN_ffffff800827dd58(auStack_30,&local_34);
    if (iVar2 == 0) {
      *(short *)((long)param_6 + 10) = (short)local_34;
      goto LAB_ffffff80081edaa0;
    }
    break;
  case 7:
    iVar2 = FUN_ffffff800827dd58(auStack_30,&local_34);
    if (iVar2 == 0) {
      *(short *)(param_6 + 2) = (short)local_34;
      goto LAB_ffffff80081edaa0;
    }
    break;
  case 8:
    iVar2 = FUN_ffffff800827dd58(auStack_30,&local_34);
    if (iVar2 == 0) {
      *(ushort *)((long)param_6 + 0x26) = (ushort)local_34 & 0x12;
      goto LAB_ffffff80081edaa0;
    }
    break;
  case 9:
    iVar2 = FUN_ffffff800827dd40(auStack_30,&local_34);
    if (iVar2 == 0) {
      *(short *)(param_6 + 3) = (short)local_34;
      goto LAB_ffffff80081edaa0;
    }
    break;
  case 10:
    *(byte *)((long)param_6 + 0x29) = *(byte *)((long)param_6 + 0x29) | 4;
    goto LAB_ffffff80081edaa0;
  case 0xb:
    if (param_3 != 0) goto switchD_ffffff80081edb14_caseD_14;
    *(byte *)((long)param_6 + 0x29) = *(byte *)((long)param_6 + 0x29) | 2;
    goto LAB_ffffff80081edaa0;
  case 0xc:
    *(byte *)(param_6 + 10) = *(byte *)(param_6 + 10) | 1;
    goto LAB_ffffff80081edaa0;
  case 0xd:
    *(byte *)(param_6 + 10) = *(byte *)(param_6 + 10) | 2;
    goto LAB_ffffff80081edaa0;
  case 0xe:
    *param_5 = 1;
    goto LAB_ffffff80081edaa0;
  case 0xf:
    *(byte *)(param_6 + 10) = *(byte *)(param_6 + 10) | 4;
    goto LAB_ffffff80081edaa0;
  case 0x10:
    *(byte *)(param_6 + 10) = *(byte *)(param_6 + 10) | 8;
    goto LAB_ffffff80081edaa0;
  case 0x11:
    *(byte *)(param_6 + 10) = *(byte *)(param_6 + 10) & 0xf7;
    goto LAB_ffffff80081edaa0;
  case 0x12:
    if (*(char **)(param_6 + 6) != s_iso8859_1_ffffff80089ec8a8) {
      FUN_ffffff8008151e68();
      *(char **)(param_6 + 6) = s_iso8859_1_ffffff80089ec8a8;
    }
    lVar4 = FUN_ffffff800827dc20(auStack_30);
    if (lVar4 == 0) {
      return 0xfffffff4;
    }
    *(long *)(param_6 + 6) = lVar4;
    goto LAB_ffffff80081edaa0;
  case 0x13:
    *(undefined2 *)(param_6 + 8) = 0x101;
    goto LAB_ffffff80081edaa0;
  case 0x14:
switchD_ffffff80081edb14_caseD_14:
    *(undefined2 *)(param_6 + 8) = 0x102;
    goto LAB_ffffff80081edaa0;
  case 0x15:
    *(undefined2 *)(param_6 + 8) = 0x204;
    goto LAB_ffffff80081edaa0;
  case 0x16:
    *(undefined2 *)(param_6 + 8) = 0x104;
    goto LAB_ffffff80081edaa0;
  case 0x17:
    *(byte *)(param_6 + 10) = *(byte *)(param_6 + 10) & 0xdf;
    goto LAB_ffffff80081edaa0;
  case 0x18:
    *(byte *)(param_6 + 10) = *(byte *)(param_6 + 10) | 0x20;
    goto LAB_ffffff80081edaa0;
  case 0x19:
    *(byte *)(param_6 + 10) = *(byte *)(param_6 + 10) & 0xbf;
    goto LAB_ffffff80081edaa0;
  case 0x1a:
    *(byte *)(param_6 + 10) = *(byte *)(param_6 + 10) | 0x40;
    goto LAB_ffffff80081edaa0;
  case 0x1b:
    *(byte *)(param_6 + 10) = *(byte *)(param_6 + 10) | 0x80;
    goto LAB_ffffff80081edaa0;
  case 0x1c:
    *(byte *)(param_6 + 10) = *(byte *)(param_6 + 10) & 0x7f;
    goto LAB_ffffff80081edaa0;
  case 0x1d:
    FUN_ffffff8008227ce8
              (param_1,&DAT_ffffff8008782b68,s___s__option_is_obsolete__not_sup_ffffff800879cbd0,
               pcVar3);
    goto LAB_ffffff80081edaa0;
  case 0x1e:
    *(byte *)((long)param_6 + 0x29) = *(byte *)((long)param_6 + 0x29) | 1;
    goto LAB_ffffff80081edaa0;
  case 0x1f:
    param_6[4] = 0;
    *(byte *)((long)param_6 + 0x29) = *(byte *)((long)param_6 + 0x29) | 8;
    goto LAB_ffffff80081edaa0;
  case 0x20:
    *(byte *)((long)param_6 + 0x29) = *(byte *)((long)param_6 + 0x29) | 0x10;
    goto LAB_ffffff80081edaa0;
  case 0x21:
    *(undefined1 *)((long)param_6 + 0x23) = 1;
    goto LAB_ffffff80081edaa0;
  case 0x22:
    *(undefined1 *)((long)param_6 + 0x23) = 2;
    goto LAB_ffffff80081edaa0;
  case 0x23:
    *(undefined1 *)((long)param_6 + 0x23) = 3;
    goto LAB_ffffff80081edaa0;
  case 0x24:
    *(byte *)((long)param_6 + 0x29) = *(byte *)((long)param_6 + 0x29) | 0x20;
    goto LAB_ffffff80081edaa0;
  default:
    if (param_4 == 0) {
      FUN_ffffff8008227ce8
                (param_1,&DAT_ffffff8008796c78,s_Unrecognized_mount_option___s__o_ffffff800879cc00,
                 pcVar3);
      return 0xffffffea;
    }
    break;
  case 0x26:
    iVar2 = FUN_ffffff800827dd40(auStack_30,&local_34);
    if ((iVar2 == 0) && (local_34 + 0x5a0U < 0xb41)) {
      param_6[4] = local_34;
      *(byte *)((long)param_6 + 0x29) = *(byte *)((long)param_6 + 0x29) | 8;
      goto LAB_ffffff80081edaa0;
    }
    break;
  case 0x27:
    *(undefined1 *)(param_6 + 9) = 1;
    goto LAB_ffffff80081edaa0;
  case 0x28:
    *(undefined1 *)(param_6 + 9) = 2;
    goto LAB_ffffff80081edaa0;
  case 0x2a:
    *(byte *)((long)param_6 + 0x29) = *(byte *)((long)param_6 + 0x29) | 0x40;
    goto LAB_ffffff80081edaa0;
  }
  return 0xffffffea;
switchD_ffffff80081edb14_caseD_4:
  iVar2 = FUN_ffffff800827dd40(auStack_30,&local_34);
  if (iVar2 != 0) {
    return 0xffffffea;
  }
  param_6[1] = local_34;
  if (local_34 == -1) {
    return 0xffffffea;
  }
  goto LAB_ffffff80081edaa0;
}

