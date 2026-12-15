// 功能：功能未能确认；可见对 x_GetTagName_abi_cxx11_、memcpy 的调用。
// rea decompile_all
// name: ECSDK_MARKUP::CMarkup::x_GetPath[abi:cxx11]
// address: 0x311348
// body: available
// range: 0x311348-0x311843 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x311840 to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDK_MARKUP::CMarkup::x_GetPath[abi:cxx11](int) const */

void ECSDK_MARKUP::CMarkup::x_GetPath_abi_cxx11_(int param_1)

{
  ulong *puVar1;
  string *psVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  CMarkup *this;
  size_t sVar6;
  undefined8 *puVar7;
  ulong *puVar8;
  uint in_w1;
  ulong uVar9;
  long *in_x8;
  uint uVar10;
  char acStack_a0 [32];
  ulong *local_80;
  ulong *local_78;
  ulong local_70 [2];
  undefined8 *local_60;
  long local_58;
  undefined8 auStack_50 [2];
  undefined8 *local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  ulong *local_20;
  ulong *local_18;
  ulong local_10;
  ulong local_8;
  
  this = (CMarkup *)(ulong)(uint)param_1;
  *(undefined1 *)(in_x8 + 2) = 0;
  puVar1 = (ulong *)(in_x8 + 2);
  *in_x8 = (long)puVar1;
  in_x8[1] = 0;
  if (in_w1 != 0) {
    do {
      local_80 = local_70;
      local_78 = (ulong *)0x0;
      local_70[0] = local_70[0] & 0xffffffffffffff00;
      if ((*(uint *)(this + 0x60) & 0x30) == 0) {
                    /* try { // try from 00311630 to 003116eb has its CatchHandler @ 00311890 */
        x_GetTagName_abi_cxx11_(param_1);
        uVar9 = local_70[0];
        puVar8 = local_80;
        if (local_20 == &local_10) {
          if (local_18 != (ulong *)0x0) {
            if (local_18 == (ulong *)0x1) {
              *(undefined1 *)local_80 = (undefined1)local_10;
            }
            else {
              memcpy(local_80,&local_10,(size_t)local_18);
            }
          }
          *(undefined1 *)((long)local_80 + (long)local_18) = 0;
          local_78 = local_18;
        }
        else {
          if (local_80 != local_70) {
            local_80 = local_20;
            local_78 = local_18;
            local_70[0] = local_10;
            if (puVar8 != (ulong *)0x0) {
              local_20 = puVar8;
              local_10 = uVar9;
              goto LAB_0031166c;
            }
          }
          local_70[0] = local_10;
          local_78 = local_18;
          local_80 = local_20;
          local_20 = &local_10;
        }
LAB_0031166c:
        local_18 = (ulong *)0x0;
        *(undefined1 *)local_20 = 0;
        if (local_20 != &local_10) {
          operator_delete(local_20);
        }
        local_20 = (ulong *)((ulong)local_20 & 0xffffff0000000000);
        local_18 = local_80;
        local_10 = 0;
        local_8 = local_8 & 0xffffffff00000000;
        cVar4 = PathPos::ParsePath((PathPos *)&local_20);
        if (cVar4 == '\0') {
          local_20 = (ulong *)CONCAT44(local_20._4_4_,0xffffffff);
        }
        uVar10 = 0;
        uVar3 = *(uint *)(*(long *)(**(long **)(this + 0x78) + (long)((int)in_w1 >> 0x10) * 8) +
                          ((ulong)in_w1 & 0xffff) * 0x20 + 0x10);
        uVar5 = 0;
        do {
          local_10 = CONCAT44(local_10._4_4_,(undefined4)local_8);
          uVar5 = x_FindElem(this,uVar3,uVar5,(PathPos *)&local_20);
          uVar10 = uVar10 + 1;
        } while (in_w1 != uVar5);
      }
      else {
        psVar2 = (string *)
                 (*(long *)(*(long *)(this + 0x68) + 0x88) +
                 (-(ulong)(in_w1 >> 0x1f) & 0xffffffc000000000 | (ulong)in_w1 << 6));
                    /* try { // try from 003113d8 to 00311417 has its CatchHandler @ 00311890 */
        std::__cxx11::string::_M_assign((string *)&local_80,psVar2);
        uVar10 = *(uint *)(psVar2 + 0x20);
        uVar3 = *(uint *)(psVar2 + 0x28);
      }
      if (uVar10 == 1) {
                    /* try { // try from 00311580 to 00311583 has its CatchHandler @ 00311890 */
        std::operator+("/",(string *)&local_80);
                    /* try { // try from 0031158c to 0031158f has its CatchHandler @ 00311898 */
        puVar7 = (undefined8 *)
                 std::__cxx11::string::_M_append((string *)&local_40,(char *)*in_x8,in_x8[1]);
        if ((ulong *)*puVar7 == puVar7 + 2) {
          local_10 = puVar7[2];
          local_8 = puVar7[3];
          local_20 = &local_10;
        }
        else {
          local_10 = puVar7[2];
          local_20 = (ulong *)*puVar7;
        }
        local_18 = (ulong *)puVar7[1];
        *puVar7 = puVar7 + 2;
        puVar7[1] = 0;
        *(undefined1 *)(puVar7 + 2) = 0;
        puVar8 = (ulong *)*in_x8;
        if (local_20 == &local_10) {
          if (local_18 != (ulong *)0x0) {
            if (local_18 == (ulong *)0x1) {
              *(undefined1 *)puVar8 = (undefined1)local_10;
              puVar8 = (ulong *)*in_x8;
            }
            else {
              memcpy(puVar8,&local_10,(size_t)local_18);
              puVar8 = (ulong *)*in_x8;
            }
          }
          in_x8[1] = (long)local_18;
          *(undefined1 *)((long)puVar8 + (long)local_18) = 0;
        }
        else {
          if (puVar1 == puVar8) {
            *in_x8 = (long)local_20;
            in_x8[1] = (long)local_18;
            in_x8[2] = local_10;
          }
          else {
            uVar9 = in_x8[2];
            *in_x8 = (long)local_20;
            in_x8[1] = (long)local_18;
            in_x8[2] = local_10;
            if (puVar8 != (ulong *)0x0) {
              local_20 = puVar8;
              local_10 = uVar9;
              goto LAB_003115f8;
            }
          }
          local_20 = &local_10;
        }
LAB_003115f8:
        local_18 = (ulong *)0x0;
        *(undefined1 *)local_20 = 0;
        if (local_20 != &local_10) {
          operator_delete(local_20);
        }
        puVar7 = local_40;
        if (local_40 != &local_30) goto LAB_0031152c;
      }
      else {
        sprintf(acStack_a0,"[%d]",(ulong)uVar10);
        std::operator+("/",(string *)&local_80);
        sVar6 = strlen(acStack_a0);
        if (0x7fffffffffffffffU - local_58 < sVar6) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00311840 to 00311843 has its CatchHandler @ 00311844 */
          std::__throw_length_error("basic_string::append");
        }
                    /* try { // try from 00311440 to 00311443 has its CatchHandler @ 00311844 */
        puVar7 = (undefined8 *)std::__cxx11::string::_M_append((string *)&local_60,acStack_a0,sVar6)
        ;
        if ((undefined8 *)*puVar7 == puVar7 + 2) {
          local_30 = puVar7[2];
          uStack_28 = puVar7[3];
          local_40 = &local_30;
        }
        else {
          local_30 = puVar7[2];
          local_40 = (undefined8 *)*puVar7;
        }
        local_38 = puVar7[1];
        *puVar7 = puVar7 + 2;
        puVar7[1] = 0;
        *(undefined1 *)(puVar7 + 2) = 0;
                    /* try { // try from 00311484 to 00311487 has its CatchHandler @ 003118bc */
        puVar7 = (undefined8 *)
                 std::__cxx11::string::_M_append((string *)&local_40,(char *)*in_x8,in_x8[1]);
        if ((ulong *)*puVar7 == puVar7 + 2) {
          local_10 = puVar7[2];
          local_8 = puVar7[3];
          local_20 = &local_10;
        }
        else {
          local_10 = puVar7[2];
          local_20 = (ulong *)*puVar7;
        }
        local_18 = (ulong *)puVar7[1];
        *puVar7 = puVar7 + 2;
        puVar7[1] = 0;
        *(undefined1 *)(puVar7 + 2) = 0;
        puVar8 = (ulong *)*in_x8;
        if (local_20 == &local_10) {
          if (local_18 != (ulong *)0x0) {
            if (local_18 != (ulong *)0x1) {
              memcpy(puVar8,&local_10,(size_t)local_18);
              in_x8[1] = (long)local_18;
              *(undefined1 *)(*in_x8 + (long)local_18) = 0;
              goto LAB_003114f0;
            }
            *(undefined1 *)puVar8 = (undefined1)local_10;
            puVar8 = (ulong *)*in_x8;
          }
          in_x8[1] = (long)local_18;
          *(undefined1 *)((long)puVar8 + (long)local_18) = 0;
        }
        else {
          if (puVar1 == puVar8) {
            *in_x8 = (long)local_20;
            in_x8[1] = (long)local_18;
            in_x8[2] = local_10;
          }
          else {
            uVar9 = in_x8[2];
            *in_x8 = (long)local_20;
            in_x8[1] = (long)local_18;
            in_x8[2] = local_10;
            if (puVar8 != (ulong *)0x0) {
              local_20 = puVar8;
              local_10 = uVar9;
              goto LAB_003114f0;
            }
          }
          local_20 = &local_10;
        }
LAB_003114f0:
        local_18 = (ulong *)0x0;
        *(undefined1 *)local_20 = 0;
        if (local_20 != &local_10) {
          operator_delete(local_20);
        }
        if (local_40 != &local_30) {
          operator_delete(local_40);
        }
        puVar7 = local_60;
        if (local_60 != auStack_50) {
LAB_0031152c:
          operator_delete(puVar7);
        }
      }
      if (local_80 != local_70) {
        operator_delete(local_80);
      }
      in_w1 = uVar3;
    } while (uVar3 != 0);
  }
  return;
}

