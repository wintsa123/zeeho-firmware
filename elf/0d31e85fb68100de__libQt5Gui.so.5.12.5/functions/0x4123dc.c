// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_004123dc
// address: 0x4123dc
// body: available
// range: 0x4123dc-0x4129a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x41244c to 0x1e73b0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4129a0 to 0x411d58 FUN_00411d58 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_004123dc(undefined1 *param_1,long param_2,undefined8 param_3,uint *param_4,uint param_5,
            undefined8 param_6,uint *param_7,undefined8 param_8)

{
  undefined2 *puVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  int iVar5;
  uint uVar6;
  undefined1 *puVar7;
  char *__assertion;
  long lVar8;
  undefined1 *puVar9;
  undefined2 *puVar10;
  undefined8 uVar11;
  undefined2 *puVar12;
  uint uVar13;
  char *__function;
  undefined2 *puVar14;
  ulong uVar15;
  uint uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  undefined1 *local_10;
  undefined1 *local_8;
  
  if (((param_1 < *(undefined1 **)(param_2 + 8)) ||
      (puVar7 = *(undefined1 **)(param_2 + 0x18), puVar7 < param_1)) ||
     (local_8 = param_1 + 6, local_8 < puVar7)) {
    __function = 
    "Type* OT::hb_serialize_context_t::extend_min(Type&) [with Type = OT::LigatureSubstFormat1]";
  }
  else {
    if ((*(char *)(param_2 + 0x20) != '\0') ||
       (uVar15 = (long)local_8 - (long)puVar7 & 0xffffffff,
       *(long *)(param_2 + 0x10) - (long)puVar7 < (long)uVar15)) {
LAB_00412460:
      *(undefined1 *)(param_2 + 0x20) = 1;
      return 0;
    }
    memset(puVar7,0,uVar15);
    lVar8 = *(long *)(param_2 + 0x18);
    puVar7 = (undefined1 *)(lVar8 + uVar15);
    *(undefined1 **)(param_2 + 0x18) = puVar7;
    if (lVar8 == 0) {
      return 0;
    }
    if (param_1 == (undefined1 *)0x0) {
      return 0;
    }
    puVar9 = param_1 + 4;
    if (((puVar9 < *(undefined1 **)(param_2 + 8)) || (puVar7 < puVar9)) || (local_8 < puVar7)) {
      __function = 
      "Type* OT::hb_serialize_context_t::extend_min(Type&) [with Type = OT::ArrayOf<OT::OffsetTo<OT::LigatureSet, OT::IntType<short unsigned int, 2> >, OT::IntType<short unsigned int, 2> >]"
      ;
    }
    else {
      lVar8 = FUN_00412368(param_2,(int)local_8 - (int)puVar7);
      if (lVar8 == 0) {
        return 0;
      }
      if (puVar9 == (undefined1 *)0x0) {
        return 0;
      }
      param_1[4] = (char)(param_5 >> 8);
      param_1[5] = (char)param_5;
      if (((puVar9 <= *(undefined1 **)(param_2 + 8)) ||
          (puVar7 = *(undefined1 **)(param_2 + 0x18), puVar7 < puVar9)) ||
         (puVar9 + (((param_5 & 0xff) + (param_5 >> 8 & 0xff) * 0x100) * 2 + 2) < puVar7)) {
        __function = 
        "Type* OT::hb_serialize_context_t::extend(Type&) [with Type = OT::ArrayOf<OT::OffsetTo<OT::LigatureSet, OT::IntType<short unsigned int, 2> >, OT::IntType<short unsigned int, 2> >]"
        ;
LAB_0041255c:
        __assertion = 
        "this->start < (char *) &obj && (char *) &obj <= this->head && (char *) &obj + size >= this->head"
        ;
        uVar16 = 0x1db;
        goto LAB_0041244c;
      }
      lVar8 = FUN_00412368(param_2,(int)(puVar9 + (((param_5 & 0xff) + (param_5 >> 8 & 0xff) * 0x100
                                                   ) * 2 + 2)) - (int)puVar7);
      if (lVar8 == 0) {
        return 0;
      }
      uVar15 = 0;
      while( true ) {
        puVar7 = *(undefined1 **)(param_2 + 0x18);
        iVar5 = (int)puVar7 - (int)param_1;
        uVar3 = (undefined1)((uint)iVar5 >> 8);
        uVar2 = (undefined1)iVar5;
        if (param_5 == uVar15) {
          uVar13 = *param_4;
          uVar16 = param_5;
          if (uVar13 < param_5) {
            uVar16 = uVar13;
          }
          *param_4 = uVar13 - uVar16;
          *(ulong *)(param_4 + 2) = *(long *)(param_4 + 2) + (ulong)uVar16 * 4;
          param_1[2] = uVar3;
          param_1[3] = uVar2;
          uVar11 = FUN_00411d58(puVar7,param_2,param_3,param_5);
          return uVar11;
        }
        *local_8 = uVar3;
        local_8[1] = uVar2;
        if ((uint)uVar15 < *param_4) {
          uVar17 = (ulong)*(uint *)(*(long *)(param_4 + 2) + uVar15 * 4);
        }
        else {
          uVar17 = 0;
        }
        if (((puVar7 < *(undefined1 **)(param_2 + 8)) ||
            (puVar9 = *(undefined1 **)(param_2 + 0x18), puVar9 < puVar7)) ||
           (local_10 = puVar7 + 2, local_10 < puVar9)) break;
        if ((*(char *)(param_2 + 0x20) != '\0') ||
           (uVar19 = (long)local_10 - (long)puVar9 & 0xffffffff,
           *(long *)(param_2 + 0x10) - (long)puVar9 < (long)uVar19)) goto LAB_00412460;
        memset(puVar9,0,uVar19);
        lVar8 = *(long *)(param_2 + 0x18);
        puVar9 = (undefined1 *)(lVar8 + uVar19);
        *(undefined1 **)(param_2 + 0x18) = puVar9;
        if (lVar8 == 0) {
          return 0;
        }
        if (puVar7 == (undefined1 *)0x0) {
          return 0;
        }
        if (((puVar7 < *(undefined1 **)(param_2 + 8)) || (puVar9 < puVar7)) || (local_10 < puVar9))
        {
          __function = 
          "Type* OT::hb_serialize_context_t::extend_min(Type&) [with Type = OT::ArrayOf<OT::OffsetTo<OT::Ligature, OT::IntType<short unsigned int, 2> >, OT::IntType<short unsigned int, 2> >]"
          ;
          goto LAB_00412438;
        }
        lVar8 = FUN_004122f4(param_2,(int)local_10 - (int)puVar9);
        if (lVar8 == 0) {
          return 0;
        }
        if (puVar7 == (undefined1 *)0x0) {
          return 0;
        }
        uVar16 = (uint)uVar17;
        *puVar7 = (char)(uVar17 >> 8);
        puVar7[1] = (char)uVar17;
        if (((puVar7 <= *(undefined1 **)(param_2 + 8)) ||
            (puVar9 = *(undefined1 **)(param_2 + 0x18), puVar9 < puVar7)) ||
           (puVar7 + (((uVar16 & 0xff) + ((uint)(uVar17 >> 8) & 0xff) * 0x100) * 2 + 2) < puVar9)) {
          __function = 
          "Type* OT::hb_serialize_context_t::extend(Type&) [with Type = OT::ArrayOf<OT::OffsetTo<OT::Ligature, OT::IntType<short unsigned int, 2> >, OT::IntType<short unsigned int, 2> >]"
          ;
          goto LAB_0041255c;
        }
        lVar8 = FUN_004122f4(param_2,(int)(puVar7 + (((uVar16 & 0xff) +
                                                     ((uint)(uVar17 >> 8) & 0xff) * 0x100) * 2 + 2))
                                     - (int)puVar9);
        if (lVar8 == 0) {
          return 0;
        }
        for (uVar19 = 0; (uint)uVar19 < uVar16; uVar19 = uVar19 + 1) {
          puVar14 = *(undefined2 **)(param_2 + 0x18);
          iVar5 = (int)puVar14 - (int)puVar7;
          local_10[1] = (char)iVar5;
          *local_10 = (char)((uint)iVar5 >> 8);
          uVar4 = FUN_00411884(param_6,uVar19 & 0xffffffff);
          if ((uint)uVar19 < *param_7) {
            uVar13 = *(uint *)(*(long *)(param_7 + 2) + uVar19 * 4);
          }
          else {
            uVar13 = 0;
          }
          if (((puVar14 < *(undefined2 **)(param_2 + 8)) ||
              (puVar10 = *(undefined2 **)(param_2 + 0x18), puVar10 < puVar14)) ||
             (puVar1 = puVar14 + 2, puVar1 < puVar10)) {
            __function = 
            "Type* OT::hb_serialize_context_t::extend_min(Type&) [with Type = OT::Ligature]";
            goto LAB_00412438;
          }
          if ((*(char *)(param_2 + 0x20) != '\0') ||
             (uVar18 = (long)puVar1 - (long)puVar10 & 0xffffffff,
             *(long *)(param_2 + 0x10) - (long)puVar10 < (long)uVar18)) goto LAB_00412460;
          memset(puVar10,0,uVar18);
          lVar8 = *(long *)(param_2 + 0x18);
          *(ulong *)(param_2 + 0x18) = lVar8 + uVar18;
          if (lVar8 == 0) {
            return 0;
          }
          if (puVar14 == (undefined2 *)0x0) {
            return 0;
          }
          puVar10 = puVar14 + 1;
          *puVar14 = uVar4;
          if (((puVar10 < *(undefined2 **)(param_2 + 8)) ||
              (puVar12 = *(undefined2 **)(param_2 + 0x18), puVar12 < puVar10)) || (puVar1 < puVar12)
             ) {
            __function = 
            "Type* OT::hb_serialize_context_t::extend_min(Type&) [with Type = OT::HeadlessArrayOf<OT::IntType<short unsigned int, 2> >]"
            ;
            goto LAB_00412438;
          }
          lVar8 = FUN_00412280(param_2,(int)puVar1 - (int)puVar12);
          if (lVar8 == 0) {
            return 0;
          }
          if (puVar10 == (undefined2 *)0x0) {
            return 0;
          }
          *(char *)(puVar14 + 1) = (char)(uVar13 >> 8);
          *(char *)((long)puVar14 + 3) = (char)uVar13;
          if (uVar13 != 0) {
            iVar5 = (uVar13 & 0xff) + (uVar13 >> 8 & 0xff) * 0x100;
            uVar6 = iVar5 * 2;
            if (iVar5 == 0) {
              uVar6 = 2;
            }
            if (((puVar10 <= *(undefined2 **)(param_2 + 8)) ||
                (puVar14 = *(undefined2 **)(param_2 + 0x18), puVar14 < puVar10)) ||
               ((undefined2 *)((long)puVar10 + (ulong)uVar6) < puVar14)) {
              __function = 
              "Type* OT::hb_serialize_context_t::extend(Type&) [with Type = OT::HeadlessArrayOf<OT::IntType<short unsigned int, 2> >]"
              ;
              goto LAB_0041255c;
            }
            lVar8 = FUN_00412280(param_2,(int)(undefined2 *)((long)puVar10 + (ulong)uVar6) -
                                         (int)puVar14);
            if (lVar8 == 0) {
              return 0;
            }
            for (uVar18 = 0; (uint)uVar18 < uVar13 - 1; uVar18 = (ulong)((uint)uVar18 + 1)) {
              uVar4 = FUN_00411884(param_8,uVar18);
              puVar10[uVar18 + 1] = uVar4;
            }
            FUN_004118a4(param_8,uVar13 - 1);
          }
          local_10 = local_10 + 2;
        }
        uVar15 = uVar15 + 1;
        FUN_004118a4(param_6,uVar17);
        uVar13 = *param_7;
        if (uVar13 < uVar16) {
          uVar16 = uVar13;
        }
        *param_7 = uVar13 - uVar16;
        *(ulong *)(param_7 + 2) = *(long *)(param_7 + 2) + (ulong)uVar16 * 4;
        local_8 = local_8 + 2;
      }
      __function = 
      "Type* OT::hb_serialize_context_t::extend_min(Type&) [with Type = OT::LigatureSet]";
    }
  }
LAB_00412438:
  __assertion = 
  "this->start <= (char *) &obj && (char *) &obj <= this->head && (char *) &obj + size >= this->head"
  ;
  uVar16 = 0x1d2;
LAB_0041244c:
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"src/hb-open-type-private.hh",uVar16,__function);
}

