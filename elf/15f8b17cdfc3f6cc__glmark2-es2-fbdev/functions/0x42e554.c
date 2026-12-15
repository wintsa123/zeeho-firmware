// 功能：功能未能确认；可见对 std::istream::read、std::__cxx11::stringstream::stringstream 的调用。
// rea decompile_all
// name: FUN_0042e554
// address: 0x42e554
// body: available
// range: 0x42e554-0x42ea63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0042e554(undefined1 *param_1,undefined8 *param_2)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  int iVar8;
  long lVar9;
  uint uVar10;
  uchar local_207;
  ushort local_206;
  int local_204;
  long *local_200;
  string asStack_1f8 [32];
  ushort local_1d8 [16];
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  uint local_188;
  uint local_184;
  undefined4 local_180;
  ostream aoStack_178 [376];
  
  FUN_00441140("Loading model from 3ds file \'%s\'\n",*param_2);
  plVar1 = (long *)FUN_0044408c(param_2);
  local_200 = plVar1;
  if ((*(uint *)((long)plVar1 + *(long *)(*plVar1 + -0x18) + 0x20) & 5) == 0) {
    lVar9 = 0;
LAB_0042e5cc:
    do {
      if ((*(uint *)((long)plVar1 + *(long *)(*plVar1 + -0x18) + 0x20) >> 1 & 1) != 0)
      goto LAB_0042e9bc;
      std::istream::read((char *)plVar1,(long)&local_206);
      if (plVar1[1] != 0) {
        if (plVar1[1] < 2) {
          FUN_004411f0("%s: %d: Failed to read %zd bytes from 3ds file (read %zd)\n","load_3ds",
                       0x180,2);
          goto LAB_0042e740;
        }
        std::istream::read((char *)plVar1,(long)&local_204);
        if (plVar1[1] < 4) {
          uVar4 = 4;
          uVar6 = 0x185;
        }
        else if (local_206 == 0x4110) {
                    /* try { // try from 0042e7c0 to 0042ea5b has its CatchHandler @ 0042eaa0 */
          std::istream::read((char *)plVar1,(long)local_1d8);
          if (1 < plVar1[1]) {
            FUN_0042fd74(lVar9 + 0x20,local_1d8[0]);
            for (uVar10 = 0; uVar10 < local_1d8[0]; uVar10 = uVar10 + 1 & 0xffff) {
              std::istream::read((char *)plVar1,(long)&local_188);
              if (plVar1[1] < 0xc) {
                uVar4 = 0xc;
                uVar6 = 0x1c4;
                goto LAB_0042e644;
              }
              lVar3 = *(long *)(lVar9 + 0x20) + (ulong)uVar10 * 0x38;
              *(uint *)(*(long *)(lVar9 + 0x20) + (ulong)uVar10 * 0x38) = local_188;
              *(uint *)(lVar3 + 4) = local_184;
              *(undefined4 *)(lVar3 + 8) = local_180;
            }
            goto LAB_0042e5cc;
          }
          uVar4 = 2;
          uVar6 = 0x1bf;
        }
        else {
          if (local_206 < 0x4111) {
            if (local_206 == 0x4000) {
              std::__cxx11::stringstream::stringstream((stringstream *)&local_188,0x18);
              iVar8 = 0x14;
              local_207 = '\x01';
              do {
                if (local_207 == '\0') break;
                    /* try { // try from 0042e70c to 0042e76b has its CatchHandler @ 0042ea98 */
                std::istream::read((char *)plVar1,(long)&local_207);
                if (plVar1[1] < 1) {
                  FUN_004411f0("%s: %d: Failed to read %zd bytes from 3ds file (read %zd)\n",
                               "load_3ds",0x1a4,1);
                  std::__cxx11::stringstream::~stringstream((stringstream *)&local_188);
                  goto LAB_0042e740;
                }
                std::operator<<(aoStack_178,local_207);
                iVar8 = iVar8 + -1;
              } while (iVar8 != 0);
              std::__cxx11::stringbuf::str();
                    /* try { // try from 0042e774 to 0042e777 has its CatchHandler @ 0042ea90 */
              std::__cxx11::string::string((string *)local_1d8,asStack_1f8);
              local_1b8 = 0;
              uStack_1b0 = 0;
              local_1a8 = 0;
              uStack_1a0 = 0;
              local_198 = 0;
              uStack_190 = 0;
                    /* try { // try from 0042e78c to 0042e78f has its CatchHandler @ 0042ea64 */
              FUN_0042fb38(param_1 + 0x20,local_1d8);
              FUN_0042f440(local_1d8);
              std::__cxx11::string::_M_dispose();
              lVar9 = *(long *)(param_1 + 0x28) + -0x50;
              std::__cxx11::stringstream::~stringstream((stringstream *)&local_188);
            }
            else if ((local_206 != 0x4100) && (local_206 != 0x3d3d)) {
LAB_0042e690:
              std::istream::seekg(plVar1,local_204 + -6,1);
            }
            goto LAB_0042e5cc;
          }
          if (local_206 == 0x4140) {
            std::istream::read((char *)plVar1,(long)local_1d8);
            if (1 < plVar1[1]) {
              for (uVar10 = 0; uVar10 < local_1d8[0]; uVar10 = uVar10 + 1 & 0xffff) {
                std::istream::read((char *)plVar1,(long)&local_188);
                if (plVar1[1] < 8) {
                  uVar4 = 8;
                  uVar6 = 0x1f1;
                  goto LAB_0042e644;
                }
                lVar3 = *(long *)(lVar9 + 0x20) + (ulong)uVar10 * 0x38;
                *(uint *)(lVar3 + 0x18) = local_188;
                *(uint *)(lVar3 + 0x1c) = local_184;
              }
              *param_1 = 1;
              goto LAB_0042e5cc;
            }
            uVar4 = 2;
            uVar6 = 0x1ee;
          }
          else {
            if (local_206 == 0x4d4d) goto LAB_0042e5cc;
            if (local_206 != 0x4120) goto LAB_0042e690;
            std::istream::read((char *)plVar1,(long)local_1d8);
            if (1 < plVar1[1]) {
              uVar5 = (ulong)local_1d8[0];
              lVar3 = *(long *)(lVar9 + 0x40) - *(long *)(lVar9 + 0x38) >> 3;
              uVar2 = lVar3 * -0x3333333333333333;
              if (uVar2 < uVar5) {
                FUN_0042fe6c(lVar9 + 0x38,uVar5 + lVar3 * 0x3333333333333333);
              }
              else if (uVar5 < uVar2) {
                *(ulong *)(lVar9 + 0x40) = *(long *)(lVar9 + 0x38) + uVar5 * 0x28;
              }
              for (uVar10 = 0; uVar10 < local_1d8[0]; uVar10 = uVar10 + 1 & 0xffff) {
                std::istream::read((char *)plVar1,(long)&local_188);
                if (plVar1[1] < 8) {
                  uVar4 = 8;
                  uVar6 = 0x1db;
                  goto LAB_0042e644;
                }
                lVar3 = *(long *)(lVar9 + 0x38) + (ulong)uVar10 * 0x28;
                *(uint *)(*(long *)(lVar9 + 0x38) + (ulong)uVar10 * 0x28) = local_188 & 0xffff;
                *(uint *)(lVar3 + 4) = local_188 >> 0x10;
                *(uint *)(lVar3 + 8) = local_184 & 0xffff;
              }
              goto LAB_0042e5cc;
            }
            uVar4 = 2;
            uVar6 = 0x1d7;
          }
        }
LAB_0042e644:
        FUN_004411f0("%s: %d: Failed to read %zd bytes from 3ds file (read %zd)\n","load_3ds",uVar6,
                     uVar4);
        goto LAB_0042e740;
      }
    } while( true );
  }
                    /* try { // try from 0042e5bc to 0042e6eb has its CatchHandler @ 0042eaa0 */
  FUN_004411f0("Could not open 3ds file \'%s\'\n",*param_2);
LAB_0042e740:
  uVar6 = 0;
LAB_0042e9d8:
  FUN_0041e518(&local_200);
  return uVar6;
LAB_0042e9bc:
  FUN_0042d94c(param_1,lVar9);
  if (DAT_0046cd24 != '\0') {
    for (puVar7 = *(undefined8 **)(param_1 + 0x20); puVar7 != *(undefined8 **)(param_1 + 0x28);
        puVar7 = puVar7 + 10) {
      FUN_00441140("    Object name: %s Vertex count: %d Face count: %d\n",*puVar7,
                   ((long)(puVar7[5] - puVar7[4]) >> 3) * 0x6db6db6db6db6db7,
                   ((long)(puVar7[8] - puVar7[7]) >> 3) * -0x3333333333333333);
    }
  }
  uVar6 = 1;
  goto LAB_0042e9d8;
}

