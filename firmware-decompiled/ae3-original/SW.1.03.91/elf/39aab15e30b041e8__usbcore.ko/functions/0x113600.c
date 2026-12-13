// 功能：功能未能确认；可见对 _mcount、kmem_cache_alloc_trace 的调用。
// rea decompile_all
// name: usb_get_bos_descriptor
// address: 0x113600
// body: available
// range: 0x113600-0x113723 inclusive
// range: 0x113728-0x113803 inclusive
// range: 0x113808-0x113813 inclusive
// range: 0x113818-0x113823 inclusive
// range: 0x113828-0x113833 inclusive
// range: 0x113838-0x1138cf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int usb_get_bos_descriptor(long param_1)

{
  long lVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  ushort uVar5;
  int iVar6;
  byte *pbVar7;
  long lVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  lVar1 = param_1 + 0x98;
  _mcount();
  pbVar7 = (byte *)kmem_cache_alloc_trace(___unregister_chrdev,0x24080c0,5);
  if (pbVar7 != (byte *)0x0) {
    iVar6 = usb_get_descriptor(param_1,0xf,0,pbVar7,5);
    if (iVar6 < 5) {
      dev_err(lVar1,"unable to get BOS descriptor\n");
      if (-1 < iVar6) {
        iVar6 = -0x2a;
      }
      kfree(pbVar7,0xffffffd6);
      return iVar6;
    }
    bVar2 = *pbVar7;
    uVar5 = *(ushort *)(pbVar7 + 2);
    bVar3 = pbVar7[4];
    kfree(pbVar7);
    if (uVar5 < bVar2) {
      return -0x16;
    }
    lVar8 = kmem_cache_alloc_trace(___unregister_chrdev,0x24080c0,0x30);
    *(long *)(param_1 + 0x360) = lVar8;
    if (lVar8 != 0) {
      lVar8 = __kmalloc(uVar5,0x24080c0);
      if (lVar8 == 0) {
        iVar6 = -0xc;
      }
      else {
        **(long **)(param_1 + 0x360) = lVar8;
        iVar6 = usb_get_descriptor(param_1,0xf,0,lVar8,(uint)uVar5);
        if ((int)(uint)uVar5 <= iVar6) {
          uVar9 = (uint)uVar5 - (uint)bVar2;
          if (bVar3 == 0) {
            return 0;
          }
          pbVar7 = (byte *)(lVar8 + (ulong)bVar2);
          if (uVar9 < 3) {
            uVar11 = 0;
          }
          else {
            bVar2 = *(byte *)(lVar8 + (ulong)bVar2);
            uVar11 = 0;
            if ((int)(uint)bVar2 <= (int)uVar9) {
              do {
                bVar4 = (&DAT_0011f5e0)[(int)(uint)pbVar7[2]];
                uVar10 = (uint)bVar2;
                if ((bVar4 != 0) && (bVar4 != uVar10 && uVar10 <= bVar4)) goto LAB_0011383c;
                uVar9 = uVar9 - uVar10;
                if (pbVar7[1] == 0x10) {
                  switch((uint)pbVar7[2]) {
                  case 2:
                    *(byte **)(*(long *)(param_1 + 0x360) + 8) = pbVar7;
                    break;
                  case 3:
                    *(byte **)(*(long *)(param_1 + 0x360) + 0x10) = pbVar7;
                    break;
                  case 4:
                    *(byte **)(*(long *)(param_1 + 0x360) + 0x20) = pbVar7;
                    break;
                  case 10:
                    if ((*(uint *)(pbVar7 + 4) & 0x1f) * 4 + 0x10 <= uVar10) {
                      *(byte **)(*(long *)(param_1 + 0x360) + 0x18) = pbVar7;
                    }
                    break;
                  case 0xb:
                    *(byte **)(*(long *)(param_1 + 0x360) + 0x28) = pbVar7;
                  }
                }
                else {
                  dev_warn(lVar1,"descriptor type invalid, skip\n");
                }
                uVar11 = uVar11 + 1;
                if (bVar3 == uVar11) {
                  return 0;
                }
                pbVar7 = pbVar7 + (int)uVar10;
              } while ((2 < uVar9) && (bVar2 = *pbVar7, (int)(uint)bVar2 <= (int)uVar9));
              uVar11 = uVar11 & 0xff;
            }
          }
LAB_0011383c:
          *(char *)(**(long **)(param_1 + 0x360) + 4) = (char)uVar11;
          return 0;
        }
        dev_err(lVar1,"unable to get BOS descriptor set\n");
        if (-1 < iVar6) {
          iVar6 = -0x2a;
        }
      }
      usb_release_bos_descriptor(param_1);
      return iVar6;
    }
  }
  return -0xc;
}

