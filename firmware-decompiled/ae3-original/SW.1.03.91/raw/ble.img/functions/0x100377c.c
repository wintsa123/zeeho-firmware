// 功能：功能未能确认；函数体调用了 FUN_010181e4、FUN_01000182。
// rea decompile_all
// name: FUN_0100377c
// address: 0x100377c
// body: available
// range: 0x100377c-0x1003b07 inclusive
// range: 0x1003b30-0x1003deb inclusive
// range: 0x1004230-0x1004241 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x10037fc to 0x10181e4 FUN_010181e4 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1003bbc to 0x100422c thunk_FUN_01004242 (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1003d70 to 0x100422c thunk_FUN_01004242 (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1004232 to 0x1004242 FUN_01004242 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1004236 to 0x1004242 FUN_01004242 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x100423a to 0x1004242 FUN_01004242 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x100423e to 0x1004242 FUN_01004242 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequen
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


undefined4
FUN_0100377c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5,undefined1 param_6,undefined1 param_7)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint extraout_r3;
  undefined4 uVar8;
  undefined1 uStack00000000;
  undefined1 uStack00000023;
  undefined1 uStack00000024;
  undefined1 uStack00000028;
  undefined1 uStack00000094;
  undefined1 uStack000001d4;
  undefined1 uStack000001d8;
  undefined1 uStack000001dc;
  undefined1 uStack000001e0;
  undefined1 uStack000001e4;
  undefined1 uStack000001e8;
  undefined1 uStack000001ec;
  undefined1 uStack000001f0;
  byte abStack_7ffffffe [2];
  uint auStack_7ffffffc [536870908];
  
  iVar1 = DAT_01003b08;
  *(undefined4 *)(&param_5 + DAT_01003b08) = param_1;
  *(undefined4 *)((int)auStack_7ffffffc + DAT_01003b08 + 0x7ffffff8) = param_2;
  *(undefined4 *)((int)auStack_7ffffffc + DAT_01003b08 + 0x7ffffff4) = param_3;
  *(undefined4 *)((int)auStack_7ffffffc + DAT_01003b08 + 0x7ffffff0) = param_4;
  *(undefined4 *)((int)register0x00000054 + DAT_01003b08 + 0x240) =
       *(undefined4 *)((int)auStack_7ffffffc + DAT_01003b08 + 0x7ffffff4);
  *(undefined4 *)((int)register0x00000054 + DAT_01003b08 + 0x23c) =
       *(undefined4 *)((int)auStack_7ffffffc + DAT_01003b08 + 0x7ffffff0);
  *(undefined4 *)((int)register0x00000054 + DAT_01003b08 + 0x238) =
       *(undefined4 *)(*(int *)(&param_5 + DAT_01003b08) + 0x1c);
  *(undefined4 *)((int)register0x00000054 + DAT_01003b08 + 0x234) = 0;
  *(undefined4 *)((int)register0x00000054 + DAT_01003b08 + 0x230) = 0;
  *(undefined4 *)((int)register0x00000054 + DAT_01003b08 + 0x22c) = 0;
  *(undefined4 *)((int)register0x00000054 + DAT_01003b08 + 0x21c) = 0;
  *(undefined1 **)((int)register0x00000054 + DAT_01003b08 + 0x218) = &uStack00000028 + DAT_01003b08;
  *(undefined4 *)((int)register0x00000054 + DAT_01003b08 + 0x214) = 0;
  if (**(int **)(&param_5 + DAT_01003b08) != DAT_01003b0c) {
                    /* WARNING: Subroutine does not return */
    FUN_010181e4(DAT_01003b1c,DAT_01003b18,DAT_01003b14,DAT_01003b10);
  }
  if (*(int *)((int)auStack_7ffffffc + DAT_01003b08 + 0x7ffffff8) == 0) {
    *(undefined4 *)((int)auStack_7ffffffc + DAT_01003b08 + 0x7ffffff8) = DAT_01003b20;
  }
  uVar2 = FUN_01000182(*(undefined4 *)((int)auStack_7ffffffc + DAT_01003b08 + 0x7ffffff8),
                       *(undefined4 *)(*(int *)(&param_5 + DAT_01003b08) + 0x14));
  *(undefined4 *)((int)register0x00000054 + iVar1 + 0x208) = uVar2;
  if (*(int *)((int)register0x00000054 + iVar1 + 0x208) == 0) {
    FUN_010042c0();
  }
  *(undefined1 **)((int)register0x00000054 + DAT_01003b24 + iVar1 + 0x244) = &uStack00000094 + iVar1
  ;
  *(uint *)((int)register0x00000054 + iVar1 + 0x204) =
       *(int *)(*(int *)(&param_5 + iVar1) + 0x18) + 7U >> 3;
  if (0x10 < *(uint *)((int)register0x00000054 + iVar1 + 0x204)) {
    uVar2 = FUN_01000182(*(undefined4 *)((int)auStack_7ffffffc + iVar1 + 0x7ffffff8),
                         *(undefined4 *)((int)register0x00000054 + iVar1 + 0x204));
    *(undefined4 *)((int)register0x00000054 + iVar1 + 0x218) = uVar2;
    if (*(int *)((int)register0x00000054 + iVar1 + 0x218) == 0) {
      FUN_010001a4(*(undefined4 *)((int)auStack_7ffffffc + iVar1 + 0x7ffffff8),
                   *(undefined4 *)((int)register0x00000054 + iVar1 + 0x208));
      FUN_010042c0();
    }
    *(undefined4 *)((int)register0x00000054 + iVar1 + 0x214) = 1;
  }
  FUN_010182ea(*(undefined4 *)((int)register0x00000054 + iVar1 + 0x218),0,
               *(undefined4 *)((int)register0x00000054 + iVar1 + 0x204));
  if (*(int *)(*(int *)(&param_5 + iVar1) + 0x2c) == 0) {
    FUN_01003694(*(undefined4 *)(&param_5 + iVar1),
                 *(undefined4 *)((int)register0x00000054 + iVar1 + 0x208));
  }
  else {
    FUN_010045dc(*(undefined4 *)(&param_5 + iVar1),
                 *(undefined4 *)((int)register0x00000054 + iVar1 + 0x208));
  }
  while (*(int *)((int)register0x00000054 + iVar1 + 0x240) != 0) {
    uVar2 = FUN_010023a2(*(undefined4 *)((int)register0x00000054 + iVar1 + 0x240),
                         *(undefined4 *)((int)register0x00000054 + iVar1 + 0x23c),
                         &uStack00000024 + iVar1,&uStack00000023 + iVar1);
    *(undefined4 *)((int)register0x00000054 + iVar1 + 0x200) = uVar2;
    if (*(int *)((int)register0x00000054 + iVar1 + 0x200) == 0) {
      thunk_FUN_01004242();
    }
    if ((*(int *)((int)register0x00000054 + iVar1 + 0x238) == 0) ||
       (*(int *)(*(int *)((int)register0x00000054 + iVar1 + 0x238) + 4) !=
        *(int *)(&uStack00000024 + iVar1))) {
      uVar2 = FUN_01002288(*(undefined4 *)(*(int *)(&param_5 + iVar1) + 0x24),
                           *(undefined4 *)(*(int *)(&param_5 + iVar1) + 0x28),
                           *(undefined4 *)(&uStack00000024 + iVar1));
      *(undefined4 *)((int)register0x00000054 + iVar1 + 0x1fc) = uVar2;
      if (*(int *)((int)register0x00000054 + iVar1 + 0x1fc) < 0) {
        *(undefined4 *)((int)register0x00000054 + iVar1 + 0x210) = 0;
        *(int *)((int)register0x00000054 + iVar1 + 0x22c) =
             *(int *)((int)register0x00000054 + iVar1 + 0x22c) + 1;
      }
      else {
        *(int *)((int)register0x00000054 + iVar1 + 0x210) =
             *(int *)(*(int *)(&param_5 + iVar1) + 0x1c) +
             *(int *)((int)register0x00000054 + iVar1 + 0x1fc) * 0x2c;
        *(undefined4 *)((int)register0x00000054 + iVar1 + 0x238) =
             *(undefined4 *)((int)register0x00000054 + iVar1 + 0x210);
        *(undefined4 *)((int)register0x00000054 + iVar1 + 0x21c) =
             *(undefined4 *)((int)register0x00000054 + iVar1 + 0x1fc);
      }
    }
    else {
      *(undefined4 *)((int)register0x00000054 + iVar1 + 0x210) =
           *(undefined4 *)((int)register0x00000054 + iVar1 + 0x238);
    }
    if ((*(int *)((int)register0x00000054 + iVar1 + 0x210) != 0) &&
       (*(char *)(*(int *)((int)register0x00000054 + iVar1 + 0x210) + 8) == '\0')) {
      uVar7 = *(uint *)((int)register0x00000054 + iVar1 + 0x21c) >> 3;
      *(byte *)(*(int *)((int)register0x00000054 + iVar1 + 0x218) + uVar7) =
           (byte)(1 << (*(uint *)((int)register0x00000054 + iVar1 + 0x21c) & 7)) |
           *(byte *)(*(int *)((int)register0x00000054 + iVar1 + 0x218) + uVar7);
    }
    *(int *)((int)register0x00000054 + iVar1 + 0x23c) =
         *(int *)((int)register0x00000054 + iVar1 + 0x23c) +
         *(int *)((int)register0x00000054 + iVar1 + 0x200);
    *(int *)((int)register0x00000054 + iVar1 + 0x240) =
         *(int *)((int)register0x00000054 + iVar1 + 0x240) -
         *(int *)((int)register0x00000054 + iVar1 + 0x200);
    *(undefined4 *)((int)register0x00000054 + DAT_01003b28 + iVar1 + 0x244) =
         *(undefined4 *)(&uStack00000024 + iVar1);
    *(undefined1 *)((int)register0x00000054 + DAT_01003b28 + iVar1 + 0x248) =
         *(undefined1 *)((int)register0x00000054 + DAT_01003b2c + iVar1 + 0x244);
    *(undefined4 *)((int)register0x00000054 + DAT_01003b28 + iVar1 + 0x24c) =
         *(undefined4 *)((int)register0x00000054 + iVar1 + 0x210);
    *(undefined4 *)((int)register0x00000054 + DAT_01003b28 + iVar1 + 0x254) =
         *(undefined4 *)((int)register0x00000054 + iVar1 + 0x23c);
    *(undefined1 *)((int)register0x00000054 + DAT_01003b28 + iVar1 + 0x249) = 0;
    uVar7 = (uint)*(byte *)((int)register0x00000054 + DAT_01003b2c + iVar1 + 0x244);
    if (uVar7 == 1) {
      if (*(uint *)((int)register0x00000054 + iVar1 + 0x240) < 8) {
        uVar2 = FUN_01004242();
        return uVar2;
      }
      *(undefined4 *)((int)register0x00000054 + DAT_01003ec0 + iVar1 + 0x250) = 8;
    }
    else if (uVar7 < 2) {
      if (uVar7 != 0) {
        FUN_01004242();
        uVar7 = extraout_r3;
        goto LAB_01003a9e;
      }
LAB_01003aac:
      uVar7 = *(uint *)((int)register0x00000054 + iVar1 + 0x240);
      if (10 < uVar7) {
        uVar7 = 10;
      }
      *(uint *)((int)register0x00000054 + iVar1 + 0x1f8) = uVar7;
      *(undefined4 *)((int)register0x00000054 + iVar1 + 0x20c) = 0;
      while ((*(uint *)((int)register0x00000054 + iVar1 + 0x20c) <
              *(uint *)((int)register0x00000054 + iVar1 + 0x1f8) &&
             (*(char *)(*(int *)((int)register0x00000054 + iVar1 + 0x23c) +
                       *(int *)((int)register0x00000054 + iVar1 + 0x20c)) < '\0'))) {
        *(int *)((int)register0x00000054 + iVar1 + 0x20c) =
             *(int *)((int)register0x00000054 + iVar1 + 0x20c) + 1;
      }
      if (*(int *)((int)register0x00000054 + iVar1 + 0x20c) ==
          *(int *)((int)register0x00000054 + iVar1 + 0x1f8)) {
        uVar2 = FUN_01004242();
        return uVar2;
      }
      *(int *)((int)register0x00000054 + DAT_01003ec0 + iVar1 + 0x250) =
           *(int *)((int)register0x00000054 + iVar1 + 0x20c) + 1;
    }
    else {
LAB_01003a9e:
      if (uVar7 == 2) {
        uVar2 = FUN_01002472(*(undefined4 *)((int)register0x00000054 + iVar1 + 0x240),
                             *(undefined4 *)((int)register0x00000054 + iVar1 + 0x23c),
                             &param_7 + iVar1);
        *(undefined4 *)((int)register0x00000054 + DAT_01003ec0 + iVar1 + 0x250) = uVar2;
        if (*(int *)((int)register0x00000054 + DAT_01003ec0 + iVar1 + 0x250) == 0) {
          uVar2 = thunk_FUN_01004242();
          return uVar2;
        }
        *(char *)((int)register0x00000054 + DAT_01003ec0 + iVar1 + 0x249) =
             (char)*(undefined4 *)(&param_7 + iVar1);
      }
      else {
        if (uVar7 != 5) {
          FUN_01004242();
          goto LAB_01003aac;
        }
        if (*(uint *)((int)register0x00000054 + iVar1 + 0x240) < 4) {
          uVar2 = FUN_01004242();
          return uVar2;
        }
        *(undefined4 *)((int)register0x00000054 + DAT_01003ec0 + iVar1 + 0x250) = 4;
      }
    }
    if (*(int *)((int)register0x00000054 + iVar1 + 0x230) ==
        1 << (*(int *)((int)register0x00000054 + iVar1 + 0x234) + 4U & 0xff)) {
      *(undefined4 *)((int)register0x00000054 + iVar1 + 0x230) = 0;
      if (*(int *)((int)register0x00000054 + iVar1 + 0x234) == 0x16) {
        uVar2 = FUN_01004242();
        return uVar2;
      }
      *(int *)((int)register0x00000054 + iVar1 + 0x234) =
           *(int *)((int)register0x00000054 + iVar1 + 0x234) + 1;
      *(int *)((int)register0x00000054 + iVar1 + 500) =
           0x14 << (*(int *)((int)register0x00000054 + iVar1 + 0x234) + 4U & 0xff);
      uVar2 = FUN_01000182(*(undefined4 *)((int)auStack_7ffffffc + iVar1 + 0x7ffffff8),
                           *(undefined4 *)((int)register0x00000054 + iVar1 + 500));
      *(undefined4 *)
       ((int)register0x00000054 +
       *(int *)((int)register0x00000054 + iVar1 + 0x234) * 4 + DAT_01003ec4 + iVar1 + 0x244) = uVar2
      ;
      if (*(int *)((int)register0x00000054 +
                  *(int *)((int)register0x00000054 + iVar1 + 0x234) * 4 +
                  DAT_01003ec4 + iVar1 + 0x244) == 0) {
        FUN_010001a4(*(undefined4 *)((int)auStack_7ffffffc + iVar1 + 0x7ffffff8),
                     *(undefined4 *)((int)register0x00000054 + iVar1 + 0x208));
        *(undefined4 *)((int)register0x00000054 + iVar1 + 0x224) = 1;
        while (*(uint *)((int)register0x00000054 + iVar1 + 0x224) <=
               *(uint *)((int)register0x00000054 + iVar1 + 0x234)) {
          FUN_010001a4(*(undefined4 *)((int)auStack_7ffffffc + iVar1 + 0x7ffffff8),
                       *(undefined4 *)
                        ((int)register0x00000054 +
                        *(int *)((int)register0x00000054 + iVar1 + 0x224) * 4 +
                        DAT_010042cc + iVar1 + 0x244));
          *(int *)((int)register0x00000054 + iVar1 + 0x224) =
               *(int *)((int)register0x00000054 + iVar1 + 0x224) + 1;
        }
        if (*(int *)((int)register0x00000054 + iVar1 + 0x214) != 0) {
          FUN_010001a4(*(undefined4 *)((int)auStack_7ffffffc + iVar1 + 0x7ffffff8),
                       *(undefined4 *)((int)register0x00000054 + iVar1 + 0x218));
        }
        return 0;
      }
    }
    iVar3 = *(int *)((int)register0x00000054 +
                    *(int *)((int)register0x00000054 + iVar1 + 0x234) * 4 +
                    DAT_01003ec4 + iVar1 + 0x244);
    iVar5 = *(int *)((int)register0x00000054 + iVar1 + 0x230);
    *(int *)((int)register0x00000054 + iVar1 + 0x230) = iVar5 + 1;
    puVar4 = (undefined4 *)(iVar3 + iVar5 * 0x14);
    puVar6 = (undefined4 *)((int)register0x00000054 + DAT_01003ec0 + iVar1 + 0x244);
    uVar2 = puVar6[1];
    uVar8 = puVar6[2];
    *puVar4 = *puVar6;
    puVar4[1] = uVar2;
    puVar4[2] = uVar8;
    uVar2 = puVar6[4];
    puVar4[3] = puVar6[3];
    puVar4[4] = uVar2;
    if ((*(int *)((int)register0x00000054 + iVar1 + 0x210) != 0) &&
       (*(char *)(*(int *)((int)register0x00000054 + iVar1 + 0x210) + 8) == '\x02')) {
      *(int *)(&uStack000001f0 + iVar1) =
           *(int *)((int)register0x00000054 + iVar1 + 0x208) +
           *(int *)(*(int *)((int)register0x00000054 + iVar1 + 0x210) + 0xc);
      if ((*(char *)((int)register0x00000054 + DAT_01003ec8 + iVar1 + 0x244) == '\x02') &&
         (((*(uint *)(*(int *)((int)register0x00000054 + iVar1 + 0x210) + 0x1c) & 1) != 0 ||
          (iVar3 = FUN_01003524(*(undefined1 *)
                                 (*(int *)((int)register0x00000054 + iVar1 + 0x210) + 9)),
          iVar3 != 0)))) {
        iVar3 = FUN_0100288e(*(undefined1 *)(*(int *)((int)register0x00000054 + iVar1 + 0x210) + 9),
                             *(int *)((int)register0x00000054 + DAT_01003ec0 + iVar1 + 0x250) -
                             (uint)*(byte *)((int)register0x00000054 + DAT_01003ec0 + iVar1 + 0x249)
                             ,*(int *)((int)register0x00000054 + DAT_01003ec0 + iVar1 + 0x254) +
                              (uint)*(byte *)((int)register0x00000054 + DAT_01003ec0 + iVar1 + 0x249
                                             ),&param_6 + iVar1);
        if (iVar3 == 0) {
          uVar2 = thunk_FUN_01004242();
          return uVar2;
        }
        **(int **)(&uStack000001f0 + iVar1) =
             **(int **)(&uStack000001f0 + iVar1) + *(int *)(&param_6 + iVar1);
      }
      else {
        **(int **)(&uStack000001f0 + iVar1) = **(int **)(&uStack000001f0 + iVar1) + 1;
      }
    }
    *(int *)((int)register0x00000054 + iVar1 + 0x23c) =
         *(int *)((int)register0x00000054 + iVar1 + 0x23c) +
         *(int *)((int)register0x00000054 + DAT_01003ec0 + iVar1 + 0x250);
    *(int *)((int)register0x00000054 + iVar1 + 0x240) =
         *(int *)((int)register0x00000054 + iVar1 + 0x240) -
         *(int *)((int)register0x00000054 + DAT_01003ec0 + iVar1 + 0x250);
  }
  *(undefined4 *)((int)register0x00000054 + iVar1 + 0x228) = 0;
  do {
    if (*(uint *)(*(int *)(&param_5 + iVar1) + 0x18) <=
        *(uint *)((int)register0x00000054 + iVar1 + 0x228)) {
      if (*(int *)((int)register0x00000054 + iVar1 + 0x22c) == 0) {
        *(undefined4 *)(*(int *)((int)register0x00000054 + iVar1 + 0x208) + 8) = 0;
      }
      else {
        uVar2 = FUN_01000182(*(undefined4 *)((int)auStack_7ffffffc + iVar1 + 0x7ffffff8),
                             *(int *)((int)register0x00000054 + iVar1 + 0x22c) << 4);
        *(undefined4 *)(*(int *)((int)register0x00000054 + iVar1 + 0x208) + 8) = uVar2;
        if (*(int *)(*(int *)((int)register0x00000054 + iVar1 + 0x208) + 8) == 0) {
code_r0x010041ac:
          FUN_010042d0(*(undefined4 *)((int)register0x00000054 + iVar1 + 0x208),
                       *(undefined4 *)((int)auStack_7ffffffc + iVar1 + 0x7ffffff8));
          *(undefined4 *)((int)register0x00000054 + iVar1 + 0x224) = 1;
          while (*(uint *)((int)register0x00000054 + iVar1 + 0x224) <=
                 *(uint *)((int)register0x00000054 + iVar1 + 0x234)) {
            FUN_010001a4(*(undefined4 *)((int)auStack_7ffffffc + iVar1 + 0x7ffffff8),
                         *(undefined4 *)
                          ((int)register0x00000054 +
                          *(int *)((int)register0x00000054 + iVar1 + 0x224) * 4 +
                          DAT_010042cc + iVar1 + 0x244));
            *(int *)((int)register0x00000054 + iVar1 + 0x224) =
                 *(int *)((int)register0x00000054 + iVar1 + 0x224) + 1;
          }
          if (*(int *)((int)register0x00000054 + iVar1 + 0x214) != 0) {
            FUN_010001a4(*(undefined4 *)((int)auStack_7ffffffc + iVar1 + 0x7ffffff8),
                         *(undefined4 *)((int)register0x00000054 + iVar1 + 0x218));
          }
          return 0;
        }
      }
      *(undefined4 *)((int)register0x00000054 + iVar1 + 0x220) = 0;
      do {
        if (*(uint *)((int)register0x00000054 + iVar1 + 0x234) <
            *(uint *)((int)register0x00000054 + iVar1 + 0x220)) {
          *(undefined4 *)((int)register0x00000054 + iVar1 + 0x224) = 1;
          while (*(uint *)((int)register0x00000054 + iVar1 + 0x224) <=
                 *(uint *)((int)register0x00000054 + iVar1 + 0x234)) {
            FUN_010001a4(*(undefined4 *)((int)auStack_7ffffffc + iVar1 + 0x7ffffff8),
                         *(undefined4 *)
                          ((int)register0x00000054 +
                          *(int *)((int)register0x00000054 + iVar1 + 0x224) * 4 +
                          DAT_010042cc + iVar1 + 0x244));
            *(int *)((int)register0x00000054 + iVar1 + 0x224) =
                 *(int *)((int)register0x00000054 + iVar1 + 0x224) + 1;
          }
          if (*(int *)((int)register0x00000054 + iVar1 + 0x214) != 0) {
            FUN_010001a4(*(undefined4 *)((int)auStack_7ffffffc + iVar1 + 0x7ffffff8),
                         *(undefined4 *)((int)register0x00000054 + iVar1 + 0x218));
          }
          return *(undefined4 *)((int)register0x00000054 + iVar1 + 0x208);
        }
        if (*(int *)((int)register0x00000054 + iVar1 + 0x220) ==
            *(int *)((int)register0x00000054 + iVar1 + 0x234)) {
          iVar3 = *(int *)((int)register0x00000054 + iVar1 + 0x230);
        }
        else {
          iVar3 = 1 << (*(int *)((int)register0x00000054 + iVar1 + 0x220) + 4U & 0xff);
        }
        *(int *)(&uStack000001d8 + iVar1) = iVar3;
        *(undefined4 *)(&uStack000001d4 + iVar1) =
             *(undefined4 *)
              ((int)register0x00000054 +
              *(int *)((int)register0x00000054 + iVar1 + 0x220) * 4 + DAT_010042cc + iVar1 + 0x244);
        *(undefined4 *)((int)register0x00000054 + iVar1 + 0x224) = 0;
        while (*(uint *)((int)register0x00000054 + iVar1 + 0x224) <
               *(uint *)(&uStack000001d8 + iVar1)) {
          iVar3 = FUN_01003556(*(int *)(&uStack000001d4 + iVar1) +
                               *(int *)((int)register0x00000054 + iVar1 + 0x224) * 0x14,
                               *(undefined4 *)((int)register0x00000054 + iVar1 + 0x208),
                               *(undefined4 *)((int)auStack_7ffffffc + iVar1 + 0x7ffffff8));
          if (iVar3 == 0) goto code_r0x010041ac;
          *(int *)((int)register0x00000054 + iVar1 + 0x224) =
               *(int *)((int)register0x00000054 + iVar1 + 0x224) + 1;
        }
        *(int *)((int)register0x00000054 + iVar1 + 0x220) =
             *(int *)((int)register0x00000054 + iVar1 + 0x220) + 1;
      } while( true );
    }
    *(int *)(&uStack000001ec + iVar1) =
         *(int *)(*(int *)(&param_5 + iVar1) + 0x1c) +
         *(int *)((int)register0x00000054 + iVar1 + 0x228) * 0x2c;
    if (*(int *)(&uStack000001ec + iVar1) != 0) {
      if (*(char *)(*(int *)(&uStack000001ec + iVar1) + 8) == '\x02') {
        uVar2 = FUN_010012a0(*(undefined1 *)(*(int *)(&uStack000001ec + iVar1) + 9));
        *(undefined4 *)(&uStack000001e8 + iVar1) = uVar2;
        *(int *)(&uStack000001e4 + iVar1) =
             *(int *)((int)register0x00000054 + iVar1 + 0x208) +
             *(int *)(*(int *)(&uStack000001ec + iVar1) + 0xc);
        if (**(int **)(&uStack000001e4 + iVar1) != 0) {
          *(undefined4 *)(&uStack000001e0 + iVar1) = **(undefined4 **)(&uStack000001e4 + iVar1);
          **(undefined4 **)(&uStack000001e4 + iVar1) = 0;
          if (**(int **)((int)register0x00000054 + iVar1 + 0x208) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_010181e4(uRam01003ed8,uRam01003ed4,uRam01003ed0,uRam01003ecc);
          }
          uVar2 = FUN_01000182(*(undefined4 *)((int)auStack_7ffffffc + iVar1 + 0x7ffffff8),
                               *(int *)(&uStack000001e8 + iVar1) * *(int *)(&uStack000001e0 + iVar1)
                              );
          *(undefined4 *)(&uStack000001dc + iVar1) = uVar2;
          if (*(int *)(&uStack000001dc + iVar1) == 0) {
            *(int *)((int)register0x00000054 + iVar1 + 0x228) =
                 *(int *)((int)register0x00000054 + iVar1 + 0x228) + 1;
            while (*(uint *)((int)register0x00000054 + iVar1 + 0x228) <
                   *(uint *)(*(int *)(&param_5 + iVar1) + 0x18)) {
              *(int *)(&uStack000001ec + iVar1) =
                   *(int *)(*(int *)(&param_5 + iVar1) + 0x1c) +
                   *(int *)((int)register0x00000054 + iVar1 + 0x228) * 0x2c;
              if (*(char *)(*(int *)(&uStack000001ec + iVar1) + 8) == '\x02') {
                *(undefined4 *)
                 (*(int *)((int)register0x00000054 + iVar1 + 0x208) +
                 *(int *)(*(int *)(&uStack000001ec + iVar1) + 0xc)) = 0;
              }
              *(int *)((int)register0x00000054 + iVar1 + 0x228) =
                   *(int *)((int)register0x00000054 + iVar1 + 0x228) + 1;
            }
            goto code_r0x010041ac;
          }
          *(undefined4 *)
           (*(int *)((int)register0x00000054 + iVar1 + 0x208) +
           *(int *)(*(int *)(&uStack000001ec + iVar1) + 0x10)) =
               *(undefined4 *)(&uStack000001dc + iVar1);
        }
      }
      else if (((*(char *)(*(int *)(&uStack000001ec + iVar1) + 8) == '\0') &&
               (*(int *)(*(int *)(&uStack000001ec + iVar1) + 0x18) == 0)) &&
              ((*(byte *)(*(int *)((int)register0x00000054 + iVar1 + 0x218) +
                         (*(uint *)((int)register0x00000054 + iVar1 + 0x228) >> 3)) >>
                (*(uint *)((int)register0x00000054 + iVar1 + 0x228) & 7) & 1) == 0)) {
        *(int *)((int)register0x00000054 + iVar1 + 0x228) =
             *(int *)((int)register0x00000054 + iVar1 + 0x228) + 1;
        while (*(uint *)((int)register0x00000054 + iVar1 + 0x228) <
               *(uint *)(*(int *)(&param_5 + iVar1) + 0x18)) {
          *(int *)(&uStack000001ec + iVar1) =
               *(int *)(*(int *)(&param_5 + iVar1) + 0x1c) +
               *(int *)((int)register0x00000054 + iVar1 + 0x228) * 0x2c;
          if (*(char *)(*(int *)(&uStack000001ec + iVar1) + 8) == '\x02') {
            *(undefined4 *)
             (*(int *)((int)register0x00000054 + iVar1 + 0x208) +
             *(int *)(*(int *)(&uStack000001ec + iVar1) + 0xc)) = 0;
          }
          *(int *)((int)register0x00000054 + iVar1 + 0x228) =
               *(int *)((int)register0x00000054 + iVar1 + 0x228) + 1;
        }
        goto code_r0x010041ac;
      }
    }
    *(int *)((int)register0x00000054 + iVar1 + 0x228) =
         *(int *)((int)register0x00000054 + iVar1 + 0x228) + 1;
  } while( true );
}

