// 功能：功能未能确认；可见发出让步提示、使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff8008151168
// address: 0xffffff8008151168
// body: available
// range: 0xffffff8008151168-0xffffff800815130b inclusive
// range: 0xffffff8008151310-0xffffff8008151423 inclusive
// range: 0xffffff8008151428-0xffffff8008151483 inclusive
// range: 0xffffff8008151488-0xffffff80081514ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008151168
              (ulong param_1,ulong *param_2,ulong param_3,ulong param_4,int param_5,
              undefined8 param_6)

{
  ulong *puVar1;
  long lVar2;
  undefined8 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  undefined8 uVar11;
  
  FUN_ffffff8008014090();
  uVar11 = *(undefined8 *)(param_1 + 0xc0);
  uVar7 = FUN_ffffff8008683c10(uVar11);
  puVar3 = (undefined8 *)sp_el0;
  *(int *)(puVar3 + 2) = *(int *)(puVar3 + 2) + 1;
  while (iVar4 = FUN_ffffff800826f530(0,param_2), iVar4 != 0) {
    iVar4 = *(int *)(puVar3 + 2);
    *(int *)(puVar3 + 2) = iVar4 + -1;
    if ((iVar4 + -1 == 0) && (((uint)*puVar3 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
    do {
      Yield();
    } while ((*param_2 & 1) != 0);
    *(int *)(puVar3 + 2) = *(int *)(puVar3 + 2) + 1;
  }
  uVar8 = *(ulong *)(param_1 + 8);
  if (((uint)uVar8 >> 8 & 1) != 0) {
    iVar4 = FUN_ffffff800814ecb0(param_1,param_2);
    if (iVar4 == 0) {
      iVar6 = 0;
      iVar4 = 0;
      goto LAB_ffffff8008151274;
    }
    uVar8 = *(ulong *)(param_1 + 8);
  }
  uVar10 = ((ulong)param_2 & 0xffffffff) << 6 | 0xffffffc000000000;
  iVar4 = 0;
  do {
    uVar5 = (uint)uVar8;
    iVar4 = iVar4 + 1;
    if ((uVar8 & 0x100) != 0) {
      if (param_3 == 0) {
LAB_ffffff8008151310:
        iVar6 = FUN_ffffff800814da50(param_1,param_2,param_3);
        if (iVar6 == 0) {
          iVar6 = FUN_ffffff800814dde0(param_1,param_2,param_3,0xffffffcc);
          if (iVar6 != 0) {
            if (param_1 == param_2[6]) {
              uVar5 = (uint)*(undefined8 *)(param_1 + 8);
              goto LAB_ffffff800815134c;
            }
            puVar1 = param_2;
            if ((param_2[4] & 1) != 0) {
              puVar1 = (ulong *)(param_2[4] - 1);
            }
            if (((uint)*puVar1 >> 9 & 1) == 0) {
              FUN_ffffff800814c520
                        (param_1,param_2,s_Attempt_to_free_object_0x_p__out_ffffff8008797100,param_3
                        );
            }
            else if (param_2[6] == 0) {
              FUN_ffffff80080fcfec(&DAT_ffffff8008797130,param_3);
              FUN_ffffff8008271810();
            }
            else {
              FUN_ffffff80081502a0
                        (param_1,param_2,param_3,s_page_slab_pointer_corrupt__ffffff8008797160);
            }
          }
        }
        else {
          FUN_ffffff80081502a0(param_1,param_2,param_3,s_Object_already_free_ffffff80087970e8);
        }
      }
      else {
        uVar8 = param_3;
        if ((uVar5 >> 10 & 1) != 0) {
          uVar8 = param_3 - (long)*(int *)(param_1 + 0x78);
        }
        if ((uVar10 <= uVar8) &&
           (uVar8 < uVar10 + (long)(int)((*(ushort *)((long)param_2 + 0x1a) & 0x7fff) *
                                        *(int *)(param_1 + 0x18)))) {
          lVar9 = (long)*(int *)(param_1 + 0x18);
          lVar2 = 0;
          if (lVar9 != 0) {
            lVar2 = (long)(uVar8 - uVar10) / lVar9;
          }
          if (uVar8 - uVar10 == lVar2 * lVar9) goto LAB_ffffff8008151310;
        }
        FUN_ffffff800814c520(param_1,param_2,s_Invalid_object_pointer_0x_p_ffffff80087971c8,param_3)
        ;
      }
      iVar6 = 0;
      goto LAB_ffffff8008151274;
    }
LAB_ffffff800815134c:
    if ((uVar5 >> 0x10 & 1) == 0) {
      if ((uVar5 >> 0x15 & 1) != 0) goto LAB_ffffff800815139c;
LAB_ffffff8008151354:
      FUN_ffffff800814e080(param_1,param_3,0xffffffbb);
    }
    else {
      FUN_ffffff800814c5e0(param_1,param_3,1,param_6);
      if (((uint)*(undefined8 *)(param_1 + 8) >> 0x15 & 1) == 0) goto LAB_ffffff8008151354;
LAB_ffffff800815139c:
      FUN_ffffff80080fcfec
                (&DAT_ffffff8008797008,*(undefined8 *)(param_1 + 0x60),&LAB_ffffff80087a4ee0,param_3
                 ,(short)param_2[3],param_2[2]);
      FUN_ffffff800828a0a8
                (&DAT_ffffff8008782b68,s_Object_ffffff8008796c90,1,0x10,1,param_3,
                 *(undefined4 *)(param_1 + 0x1c),1);
      FUN_ffffff8008271810();
      FUN_ffffff800814e080(param_1,param_3,0xffffffbb);
    }
    if (param_3 == param_4) break;
    uVar8 = *(ulong *)(param_1 + 8);
    param_3 = *(ulong *)(param_3 + (long)*(int *)(param_1 + 0x20));
  } while( true );
  iVar6 = 1;
LAB_ffffff8008151274:
  if (iVar4 != param_5) {
    FUN_ffffff800814c520
              (param_1,param_2,s_Bulk_freelist_count__d__invalid__ffffff8008797180,param_5,iVar4);
  }
  DataMemoryBarrier(2,3);
  FUN_ffffff800826f450(0,param_2);
  puVar3 = (undefined8 *)sp_el0;
  iVar4 = *(int *)(puVar3 + 2);
  *(int *)(puVar3 + 2) = iVar4 + -1;
  if ((iVar4 + -1 == 0) && (((uint)*puVar3 >> 1 & 1) != 0)) {
    FUN_ffffff800867ff68();
  }
  FUN_ffffff8008684008(uVar11,uVar7);
  if (iVar6 == 0) {
    FUN_ffffff800814c420(param_1,s_Object_at_0x_p_not_freed_ffffff80087971a8,param_3);
  }
  return iVar6;
}

