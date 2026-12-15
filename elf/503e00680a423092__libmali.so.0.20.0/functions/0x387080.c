// 功能：功能未能确认；根据 *(undefined4 *)(lVar8 + 0x3c) 分派处理分支。
// rea decompile_all
// name: FUN_00387080
// address: 0x387080
// body: available
// range: 0x387080-0x387297 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00387080(long param_1,long param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  byte bVar6;
  undefined1 uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  int iVar12;
  uint uVar13;
  
  iVar3 = *(int *)(param_2 + 0x18);
  if (iVar3 != 0) {
    lVar9 = 0;
    do {
      lVar8 = *(long *)(*(long *)(param_2 + 0x20) + lVar9);
      iVar1 = param_4 + *(int *)(lVar8 + 0x38);
      uVar2 = param_3 + *(int *)(lVar8 + 0x38);
      switch(*(undefined4 *)(lVar8 + 0x3c)) {
      case 1:
      case 2:
      case 3:
      case 4:
        uVar13 = *(uint *)(lVar8 + 0x18);
        iVar12 = *(int *)(lVar8 + 0x1c);
        lVar10 = *(long *)(param_1 + 8);
        *(long *)(param_1 + 8) = lVar10 + 0x28;
        *(undefined4 *)(lVar10 + 4) = 0;
        *(int *)(lVar10 + 0x14) = iVar1;
        *(undefined4 *)(lVar10 + 0xc) = *(undefined4 *)(param_1 + 0x18);
        *(uint *)(lVar10 + 0x10) = uVar2 & 0xffff;
        *(long *)(lVar10 + 0x18) = lVar8;
        *(int *)(lVar10 + 8) = iVar12 << (ulong)(uVar13 & 0x1f);
        bVar5 = *(byte *)(lVar8 + 0x84);
        if (((bVar5 & 1) == 0) && (bVar6 = *(byte *)(lVar8 + 0x85), (bVar6 & 1) == 0)) {
          if (((bVar6 | bVar5) >> 1 & 1) == 0) {
            if (((bVar6 | bVar5) >> 2 & 1) == 0) {
              if (((bVar6 | bVar5) >> 3 & 1) == 0) {
                if (((bVar6 | bVar5) >> 4 & 1) == 0) {
                  if (((bVar6 | bVar5) >> 5 & 1) != 0) {
                    *(undefined4 *)(lVar10 + 0x20) = 5;
                  }
                }
                else {
                  *(undefined4 *)(lVar10 + 0x20) = 4;
                }
              }
              else {
                *(undefined4 *)(lVar10 + 0x20) = 3;
              }
            }
            else {
              *(undefined4 *)(lVar10 + 0x20) = 2;
            }
          }
          else {
            *(undefined4 *)(lVar10 + 0x20) = 1;
          }
        }
        else {
          *(undefined4 *)(lVar10 + 0x20) = 0;
        }
        FUN_003863e0(lVar10);
        uVar7 = FUN_003862a0(*(undefined8 *)(param_1 + 0x20),lVar10);
        *(undefined1 *)(lVar10 + 0x25) = uVar7;
        break;
      case 6:
        FUN_00387080(param_1);
        break;
      case 7:
        FUN_00386500(param_1,lVar8,uVar2,0,iVar1);
        break;
      case 8:
        iVar12 = *(int *)(lVar8 + 0x20);
        uVar11 = *(undefined8 *)(lVar8 + 0x18);
        iVar4 = *(int *)(lVar8 + 0x28);
        if (iVar12 != 0) {
          uVar13 = uVar2;
          do {
            FUN_00386700(param_1,uVar11,uVar13,iVar12,(iVar1 - uVar2) + uVar13);
            iVar12 = iVar12 + -1;
            uVar13 = uVar13 + iVar4;
          } while (iVar12 != 0);
        }
      default:
      }
      lVar9 = lVar9 + 8;
    } while (lVar9 != ((ulong)(iVar3 - 1) + 1) * 8);
  }
  return;
}

