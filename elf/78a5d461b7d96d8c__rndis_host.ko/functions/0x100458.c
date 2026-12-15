// 功能：功能未能确认；可见对 _mcount、kmem_cache_alloc_trace 的调用。
// rea decompile_all
// name: generic_rndis_bind
// address: 0x100458
// body: available
// range: 0x100458-0x100603 inclusive
// range: 0x100608-0x1006a3 inclusive
// range: 0x1006a8-0x1006c3 inclusive
// range: 0x1006c8-0x1006cb inclusive
// range: 0x1006d0-0x10078b inclusive
// range: 0x100790-0x1007a3 inclusive
// range: 0x1007a8-0x1007d3 inclusive
// range: 0x1007d8-0x10080f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ed89230a831a3883330c0b02419faa7273030d3ae01c87c0db1bf03fd1d17d3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int generic_rndis_bind(long *param_1,long param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  ushort uVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined4 *puVar9;
  byte *pbVar10;
  long lVar11;
  int local_18 [2];
  int *local_10;
  byte *local_8;
  
  _mcount();
  lVar11 = param_1[0x19];
  puVar7 = (undefined8 *)kmem_cache_alloc_trace(_DAT_00102160,0x24000c0,0x401);
  if (puVar7 == (undefined8 *)0x0) {
    return -0xc;
  }
  iVar5 = usbnet_generic_cdc_bind(param_1,param_2);
  if (iVar5 < 0) goto LAB_001005bc;
  *(undefined4 *)puVar7 = 2;
  *(undefined4 *)((long)puVar7 + 4) = 0x18;
  *(undefined4 *)((long)puVar7 + 0xc) = 1;
  *(undefined4 *)(puVar7 + 2) = 0;
  uVar3 = *(short *)(lVar11 + 0x246) + 0x2c;
  *(ushort *)(lVar11 + 0x246) = uVar3;
  iVar5 = (uint)uVar3 + *(int *)(lVar11 + 0x240);
  *(int *)((long)param_1 + 0x104) = iVar5;
  if ((*(uint *)(param_1 + 0xf) >> 7 & 1) != 0) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0x1006cc);
    (*pcVar4)();
  }
  lVar8 = *(long *)(*param_1 + ((ulong)(*(uint *)(param_1 + 0xf) >> 0xf) & 0xf) * 8 + 0x3f8);
  if (lVar8 == 0) {
    iVar5 = -0x16;
    *(undefined4 *)(param_1 + 0x11) = 0;
  }
  else {
    uVar3 = *(ushort *)(lVar8 + 4);
    *(uint *)(param_1 + 0x11) = (uint)uVar3;
    if (uVar3 == 0) {
      iVar5 = -0x16;
    }
    else {
      uVar1 = uVar3 + 1 + iVar5 & -(uint)uVar3;
      param_1[0x21] = (ulong)uVar1;
      *(uint *)((long)puVar7 + 0x14) = uVar1;
      *(undefined **)(lVar11 + 0x210) = &DAT_00100c98;
      iVar5 = rndis_command(param_1,puVar7,0x401);
      if (-1 < iVar5) {
        uVar1 = *(uint *)((long)param_1 + 0x104);
        uVar2 = *(uint *)((long)puVar7 + 0x24);
        if (uVar2 < uVar1) {
          if (*(ushort *)(lVar11 + 0x246) < uVar2) {
            dev_warn(param_2 + 0x30,
                     "dev can\'t take %u byte packets (max %u), adjusting MTU to %u\n",uVar1,uVar2,
                     uVar2 - *(ushort *)(lVar11 + 0x246));
            *(uint *)((long)param_1 + 0x104) = uVar2;
            *(uint *)(lVar11 + 0x240) = uVar2 - *(ushort *)(lVar11 + 0x246);
            goto LAB_0010062c;
          }
          iVar5 = -0x16;
          dev_err(param_2 + 0x30,"dev can\'t take %u byte packets (max %u)\n",uVar1,uVar2);
        }
        else {
LAB_0010062c:
          if ((*(code **)(param_1[2] + 0x68) == (code *)0x0) ||
             (iVar6 = (**(code **)(param_1[2] + 0x68))(param_1), iVar6 == 0)) {
            local_18[1] = 4;
            local_10 = (int *)0x0;
            iVar5 = FUN_00100310(param_1,param_2,puVar7,0x10202,0,&local_10,local_18 + 1);
            if ((iVar5 != 0) || (local_10 == (int *)0x0)) {
              local_10 = local_18;
              local_18[0] = 0;
            }
            if ((param_3 >> 1 & 1) == 0) {
              if (((param_3 & 1) == 0) || (*local_10 != 1)) goto LAB_001006e4;
              iVar5 = -0x13;
            }
            else {
              iVar5 = -0x13;
              if ((*local_10 == 1) && ((param_3 & 1) == 0)) {
LAB_001006e4:
                local_18[1] = 6;
                iVar5 = FUN_00100310(param_1,param_2,puVar7,0x1010101,0x30,&local_8,local_18 + 1);
                if (iVar5 < 0) {
                  dev_err(param_2 + 0x30,"rndis get ethaddr, %d\n",iVar5);
                }
                else {
                  if ((*local_8 >> 1 & 1) == 0) {
                    puVar9 = *(undefined4 **)(lVar11 + 0x318);
                    *puVar9 = *(undefined4 *)local_8;
                    *(undefined2 *)(puVar9 + 1) = *(undefined2 *)(local_8 + 4);
                  }
                  else {
                    pbVar10 = *(byte **)(lVar11 + 0x318);
                    *(undefined1 *)(lVar11 + 0x26e) = 1;
                    get_random_bytes(pbVar10,6);
                    *pbVar10 = *pbVar10 & 0xfe | 2;
                  }
                  *puVar7 = 0;
                  puVar7[1] = 0;
                  *(undefined4 *)puVar7 = 5;
                  *(undefined4 *)((long)puVar7 + 4) = 0x20;
                  *(undefined4 *)((long)puVar7 + 0xc) = 0x1010e;
                  *(undefined4 *)(puVar7 + 2) = 4;
                  *(undefined4 *)((long)puVar7 + 0x14) = 0x14;
                  *(undefined4 *)(puVar7 + 3) = 0;
                  *(undefined4 *)((long)puVar7 + 0x1c) = 0x2d;
                  iVar5 = rndis_command(param_1,puVar7,0x401);
                  if (-1 < iVar5) {
                    kfree(puVar7);
                    return 0;
                  }
                  dev_err(param_2 + 0x30,"rndis set packet filter, %d\n",iVar5);
                }
              }
            }
          }
        }
        *(undefined4 *)(puVar7 + 1) = 0;
        *(undefined4 *)puVar7 = 3;
        *(undefined4 *)((long)puVar7 + 4) = 0xc;
        rndis_command(param_1,puVar7,0x401);
        *(undefined8 *)(param_1[0x1f] + 0xd0) = 0;
        usb_driver_release_interface(*(long *)(param_2 + 0xc0) + -0x68,param_1[0x1f]);
        param_1[0x1f] = 0;
        goto LAB_001005bc;
      }
      dev_err(param_2 + 0x30,"RNDIS init failed, %d\n",iVar5);
    }
  }
  *(undefined8 *)(param_1[0x1f] + 0xd0) = 0;
  usb_driver_release_interface(*(long *)(param_2 + 0xc0) + -0x68,param_1[0x1f]);
  param_1[0x1f] = 0;
LAB_001005bc:
  kfree(puVar7);
  return iVar5;
}

