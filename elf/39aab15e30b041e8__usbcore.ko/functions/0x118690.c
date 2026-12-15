// 功能：功能未能确认；可见对 _mcount、__kmalloc 的调用。
// rea decompile_all
// name: FUN_00118690
// address: 0x118690
// body: available
// range: 0x118690-0x11877b inclusive
// range: 0x118780-0x1187ab inclusive
// range: 0x1187b0-0x118893 inclusive
// range: 0x118898-0x1188ab inclusive
// range: 0x1188b0-0x1188ef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00118690(long *param_1,undefined4 *param_2)

{
  ulong uVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  void *__s;
  ulong __n;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  
  _mcount();
  if ((char)param_1[0x14] != '\0') {
    return -0xd;
  }
  uVar2 = (int)(short)*(ushort *)((long)param_2 + 6) & 0x3fff;
  if ((*(ushort *)((long)param_2 + 6) & 0x3fff) == 0) {
    __s = (void *)0x0;
  }
  else {
    uVar10 = (ulong)(int)uVar2;
    __s = (void *)__kmalloc(uVar10,0x24000c0);
    if (__s == (void *)0x0) {
      return -0xc;
    }
    if (((uint)param_2[1] >> 0x1e & 1) == 0) {
      memset(__s,0,uVar10);
    }
    else {
      uVar7 = *(ulong *)(param_2 + 2);
      lVar9 = sp_el0;
      bVar4 = CARRY8(uVar7,uVar10);
      uVar1 = uVar7 + uVar10;
      uVar6 = 0;
      if (!bVar4 || uVar1 == 0) {
        uVar6 = *(ulong *)(lVar9 + 8);
      }
      if (bVar4) {
        uVar1 = 0xffffffffffffffff;
      }
      lVar9 = 0;
      __n = uVar10;
      if ((CARRY8(uVar1,~uVar6) || CARRY8(uVar1 + ~uVar6,(ulong)bVar4)) && uVar1 != uVar6 + !bVar4)
      {
LAB_00118718:
        memset((void *)((long)__s + lVar9),0,__n);
        kfree(__s);
        return -0xe;
      }
      __n = __arch_copy_from_user(__s,uVar7,uVar10);
      if (__n != 0) {
        lVar9 = uVar10 - __n;
        goto LAB_00118718;
      }
    }
  }
  if (param_1 != (long *)*param_1) {
    iVar3 = *(int *)(param_1[2] + 0x18);
    if (iVar3 != 0) {
      iVar5 = -0x71;
      if (iVar3 == 7) {
        lVar9 = usb_ifnum_to_if(param_1[2],*param_2);
        if (lVar9 == 0) {
          iVar5 = -0x16;
        }
        else {
          iVar3 = param_2[1];
          if (iVar3 == 0x5516) {
            if (*(long *)(lVar9 + 0xc0) == 0) {
              iVar5 = -0x3d;
              goto LAB_0011878c;
            }
            iVar5 = 0;
            usb_driver_release_interface(*(long *)(lVar9 + 0xc0) + -0x68);
          }
          else {
            if (iVar3 == 0x5517) {
              iVar5 = -0x10;
              if (*(long *)(lVar9 + 0xc0) != 0) goto LAB_0011878c;
              iVar5 = device_attach(lVar9 + 0x30);
            }
            else {
              lVar8 = *(long *)(lVar9 + 0xc0);
              if ((((lVar8 == 0) || (lVar8 == 0x68)) || (*(code **)(lVar8 + -0x50) == (code *)0x0))
                 || (iVar5 = (**(code **)(lVar8 + -0x50))(lVar9,iVar3,__s), iVar5 == -0x203)) {
                iVar5 = -0x19;
                goto LAB_0011878c;
              }
            }
            if (iVar5 < 0) goto LAB_0011878c;
          }
          if ((int)param_2[1] < 0 && uVar2 != 0) {
            uVar6 = *(ulong *)(param_2 + 2);
            lVar9 = sp_el0;
            bVar4 = CARRY8(uVar6,(long)(int)uVar2);
            uVar10 = uVar6 + (long)(int)uVar2;
            uVar1 = 0;
            if (!bVar4 || uVar10 == 0) {
              uVar1 = *(ulong *)(lVar9 + 8);
            }
            if (bVar4) {
              uVar10 = 0xffffffffffffffff;
            }
            if ((CARRY8(uVar10,~uVar1) || CARRY8(uVar10 + ~uVar1,(ulong)bVar4)) &&
                uVar10 != uVar1 + !bVar4) {
              iVar5 = -0xe;
            }
            else {
              lVar9 = __arch_copy_to_user(uVar6,__s);
              if (lVar9 != 0) {
                iVar5 = -0xe;
              }
            }
          }
        }
      }
LAB_0011878c:
      kfree(__s);
      return iVar5;
    }
  }
  kfree(__s);
  return -0x13;
}

