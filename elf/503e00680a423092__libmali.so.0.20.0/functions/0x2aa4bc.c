// 功能：功能未能确认；检查条件 param_4 == 0。
// rea decompile_all
// name: FUN_002aa4bc
// address: 0x2aa4bc
// body: available
// range: 0x2aa4bc-0x2aa4bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002aa4bc(long param_1,int param_2,uint param_3,long param_4)

{
  char cVar1;
  uint uVar2;
  ulong uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  uVar3 = FUN_002ce900();
  if (param_4 == 0) {
    FUN_002b8d80(param_1,2,0x3d);
    return 0;
  }
  lVar7 = *(long *)(param_1 + 0x30);
  if (param_2 != 0x2300) {
    if (param_2 != 0x8861) {
      FUN_002b8d80(param_1,1,0x35);
      return 0;
    }
    if (param_3 != 0x8862) goto LAB_002aa530;
    uVar6 = 1;
    uVar5 = 5;
    uStack_10 = CONCAT71(uStack_10._1_7_,*(undefined1 *)(lVar7 + (uVar3 & 0xffffffff) * 100 + 0x4f4)
                        );
    goto LAB_002aa64c;
  }
  if (param_3 < 0x8583) {
    if (param_3 < 0x8580) {
      if (param_3 == 0x2201) {
        uVar6 = 4;
        uVar5 = 0;
        lVar7 = lVar7 + (uVar3 & 0xffffffff) * 100;
        uStack_10 = *(undefined8 *)(lVar7 + 0x544);
        uStack_8 = *(undefined8 *)(lVar7 + 0x54c);
      }
      else if (param_3 < 0x2202) {
        if (param_3 == 0xd1c) {
          uVar6 = 1;
          uVar5 = 0;
          uStack_10 = CONCAT44(uStack_10._4_4_,
                               (float)*(byte *)(lVar7 + (uVar3 & 0xffffffff) * 100 + 0x4f7));
        }
        else {
          if (param_3 != 0x2200) goto LAB_002aa530;
          uVar6 = 1;
          uVar5 = 3;
          uStack_10 = CONCAT44(uStack_10._4_4_,
                               *(undefined4 *)
                                (&DAT_01090550 +
                                (ulong)*(uint *)(lVar7 + (uVar3 & 0xffffffff) * 100 + 0x4fc) * 4));
        }
      }
      else if (param_3 == 0x8572) {
        uVar6 = 1;
        uVar5 = 3;
        uStack_10 = CONCAT44(uStack_10._4_4_,
                             *(undefined4 *)
                              (&DAT_01090570 +
                              (ulong)*(uint *)(lVar7 + (uVar3 & 0xffffffff) * 100 + 0x504) * 4));
      }
      else if (param_3 == 0x8573) {
        uVar6 = 1;
        uVar5 = 0;
        uStack_10 = CONCAT44(uStack_10._4_4_,
                             (float)*(byte *)(lVar7 + (uVar3 & 0xffffffff) * 100 + 0x4f6));
      }
      else {
        if (param_3 != 0x8571) goto LAB_002aa530;
        uVar6 = 1;
        uVar5 = 3;
        uStack_10 = CONCAT44(uStack_10._4_4_,
                             *(undefined4 *)
                              (&DAT_01090570 +
                              (ulong)*(uint *)(lVar7 + (uVar3 & 0xffffffff) * 100 + 0x500) * 4));
      }
      goto LAB_002aa64c;
    }
    lVar7 = lVar7 + (uVar3 & 0xffffffff) * 100 + (ulong)(param_3 - 0x8580) * 0x14;
    uVar2 = *(uint *)(lVar7 + 0x508);
    iVar4 = (int)*(char *)(lVar7 + 0x518);
    if (-1 < iVar4) goto LAB_002aa618;
LAB_002aa7c4:
    iVar4 = *(int *)(&DAT_01090590 + (ulong)uVar2 * 4);
  }
  else {
    if (0x8592 < param_3) {
      if (2 < param_3 - 0x8598) {
LAB_002aa530:
        FUN_002b8d80(param_1,1,0xb);
        return 0;
      }
      uVar6 = 1;
      uVar5 = 3;
      uStack_10 = CONCAT44(uStack_10._4_4_,
                           *(undefined4 *)
                            (&DAT_01090530 +
                            (ulong)*(uint *)(lVar7 + (uVar3 & 0xffffffff) * 100 +
                                                     (ulong)(param_3 - 0x8598) * 0x14 + 0x514) * 4))
      ;
      goto LAB_002aa64c;
    }
    if (0x858f < param_3) {
      uVar6 = 1;
      uVar5 = 3;
      uStack_10 = CONCAT44(uStack_10._4_4_,
                           *(undefined4 *)
                            (&DAT_01090530 +
                            (ulong)*(uint *)(lVar7 + (uVar3 & 0xffffffff) * 100 +
                                                     (ulong)(param_3 - 0x8590) * 0x14 + 0x510) * 4))
      ;
      goto LAB_002aa64c;
    }
    if (2 < param_3 - 0x8588) goto LAB_002aa530;
    lVar7 = lVar7 + (uVar3 & 0xffffffff) * 100 + (ulong)(param_3 - 0x8588) * 0x14;
    cVar1 = *(char *)(lVar7 + 0x519);
    iVar4 = (int)cVar1;
    uVar2 = *(uint *)(lVar7 + 0x50c);
    if (cVar1 < '\0') goto LAB_002aa7c4;
LAB_002aa618:
    iVar4 = iVar4 + 0x84c0;
  }
  uStack_10 = CONCAT44(uStack_10._4_4_,iVar4);
  uVar6 = 1;
  uVar5 = 3;
LAB_002aa64c:
  FUN_002b5ce0(param_4,0,&uStack_10,uVar5,uVar6);
  return 1;
}

