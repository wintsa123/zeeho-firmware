// 功能：功能未能确认；可见对 _mcount、kbase_pm_disable_interrupts 的调用。
// rea decompile_all
// name: kbase_pm_init_hw
// address: 0x138af0
// body: available
// range: 0x138af0-0x138c23 inclusive
// range: 0x138c28-0x138c8b inclusive
// range: 0x138c90-0x138ca3 inclusive
// range: 0x138ca8-0x138cb3 inclusive
// range: 0x138cb8-0x138d83 inclusive
// range: 0x138d88-0x138d9b inclusive
// range: 0x138da0-0x138de3 inclusive
// range: 0x138de8-0x138e0b inclusive
// range: 0x138e10-0x138efb inclusive
// range: 0x138f00-0x138f13 inclusive
// range: 0x138f18-0x138f6b inclusive
// range: 0x138f70-0x138fb7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int kbase_pm_init_hw(uint *param_1,uint param_2)

{
  uint *puVar1;
  char cVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  uint local_4;
  
  _mcount();
  if ((char)param_1[0x6c] == '\0') {
    if (*(code **)(param_1 + 0xb8) != (code *)0x0) {
      (**(code **)(param_1 + 0xb8))(param_1);
    }
    *(undefined1 *)(param_1 + 0x6c) = 1;
  }
  kbase_pm_disable_interrupts(param_1);
  if ((char)param_1[0xbd8] != '\0') {
    FUN_001371e0(param_1);
  }
  *(undefined1 *)(param_1 + 0x5d) = 0;
  puVar1 = param_1 + 0xbec;
  uVar8 = _raw_spin_lock_irqsave(puVar1);
  _raw_spin_unlock_irqrestore(puVar1,uVar8);
  if ((char)param_1[0xbea] != '\0') {
    (**(code **)(*(long *)(param_1 + 0xbdc) + 8))(*(undefined8 *)(param_1 + 0xbde));
  }
  iVar4 = FUN_00136e08(param_1);
  uVar8 = _raw_spin_lock_irqsave(puVar1);
  *(undefined1 *)(param_1 + 0xbe0) = 0;
  _raw_spin_unlock_irqrestore(puVar1,uVar8);
  if (iVar4 == 0) {
    if ((param_2 >> 1 & 1) != 0) {
      uVar8 = *(undefined8 *)(*(long *)(param_1 + 8) + 0x230);
      *param_1 = 0;
      param_1[1] = 0;
      uVar6 = param_1[0xa21] >> 0x10;
      param_1[2] = 0;
      param_1[3] = 0;
      iVar5 = of_property_read_variable_u32_array(uVar8,"quirks_jm",param_1 + 3,1,0);
      if (iVar5 < 0) {
        uVar7 = kbase_reg_read(param_1,0xf00);
        param_1[3] = uVar7;
        if (((uVar6 & 0xf00f) == 0x6000) && (iVar5 = kbase_reg_read(param_1,0x300), iVar5 == 2)) {
          param_1[3] = param_1[3] | 4;
        }
        if (((uint)*(undefined8 *)(param_1 + 0xa74) >> 0x1e & 1) != 0) {
          iVar5 = of_property_read_variable_u32_array
                            (*(undefined8 *)(*(long *)(param_1 + 8) + 0x230),"idvs-group-size",
                             &local_4,1,0);
          if (iVar5 < 0) {
            uVar7 = 0xf0000;
          }
          else {
            uVar7 = local_4 << 0x10;
            if (0x3f < local_4) {
              dev_err(*(undefined8 *)(param_1 + 8),
                      "idvs-group-size of %d is too large. Maximum value is %d",local_4,0x3f);
              uVar7 = 0xf0000;
            }
          }
          param_1[3] = param_1[3] | uVar7;
        }
        if (corestack_driver_control != '\0') {
          param_1[3] = param_1[3] | 0x100;
        }
      }
      else {
        _dev_info(*(undefined8 *)(param_1 + 8),"Found quirks_jm = [0x%x] in Devicetree\n",param_1[3]
                 );
      }
      iVar5 = of_property_read_variable_u32_array(uVar8,"quirks_sc",param_1,1,0);
      if (iVar5 < 0) {
        uVar7 = kbase_reg_read(param_1,0xf04);
        *param_1 = uVar7;
        if ((((uint)*(undefined8 *)(param_1 + 0xa70) >> 0x14 & 1) != 0) ||
           ((*(ulong *)(param_1 + 0xa70) >> 0x3e & 1) != 0)) {
          *param_1 = uVar7 | 0x10000;
        }
        if ((*(ulong *)(param_1 + 0xa70) >> 0x28 & 1) != 0) {
          *param_1 = *param_1 | 0x40;
        }
        if ((*(ulong *)(param_1 + 0xa70) >> 0x33 & 1) != 0) {
          *param_1 = *param_1 | 0x2000000;
        }
        if (((uint)*(undefined8 *)(param_1 + 0xa72) >> 0x1b & 1) == 0) {
          if (uVar6 < 0x750 || uVar6 == 0x6956) {
            *param_1 = *param_1 | 0x40000;
          }
          else if (uVar6 - 0x750 < 0x131) {
            *param_1 = *param_1 | 0x10000;
          }
        }
        if ((*(ulong *)(param_1 + 0xa72) >> 0x23 & 1) != 0) {
          *param_1 = *param_1 | 0x20000000;
        }
        if (((uint)*(undefined8 *)(param_1 + 0xa74) >> 0x1b & 1) != 0) {
          *param_1 = *param_1 | 0x20000;
        }
      }
      else {
        _dev_info(*(undefined8 *)(param_1 + 8),"Found quirks_sc = [0x%x] in Devicetree\n",*param_1);
      }
      iVar5 = of_property_read_variable_u32_array(uVar8,"quirks_tiler",param_1 + 1,1,0);
      if (iVar5 < 0) {
        uVar6 = kbase_reg_read(param_1,0xf08);
        param_1[1] = uVar6;
        if (((uint)*(undefined8 *)(param_1 + 0xa72) >> 0xc & 1) != 0) {
          param_1[1] = uVar6 | 1;
        }
      }
      else {
        _dev_info(*(undefined8 *)(param_1 + 8),"Found quirks_tiler = [0x%x] in Devicetree\n",
                  param_1[1]);
      }
      iVar5 = of_property_read_variable_u32_array(uVar8,"quirks_mmu",param_1 + 2,1,0);
      if (iVar5 < 0) {
        kbase_set_mmu_quirks(param_1);
      }
      else {
        _dev_info(*(undefined8 *)(param_1 + 8),"Found quirks_mmu = [0x%x] in Devicetree\n",
                  param_1[2]);
      }
    }
    kbase_reg_write(param_1,0xf04,*param_1);
    kbase_reg_write(param_1,0xf08,param_1[1]);
    kbase_reg_write(param_1,0xf0c,param_1[2]);
    kbase_reg_write(param_1,0xf00,param_1[3]);
    kbase_cache_set_coherency_mode(param_1,param_1[0xbd7]);
    if ((((uint)*(undefined8 *)(param_1 + 0xa74) >> 0x17 & 1) != 0) &&
       (uVar6 = kbase_reg_read(param_1,0x34), (uVar6 >> 7 & 1) != 0)) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(0x800,0x138d9c);
      (*pcVar3)();
    }
    if (param_1[100] == 0) {
      if ((param_2 & 1) != 0) goto LAB_00138c2c;
    }
    else if ((param_2 & 1) != 0) {
      kbase_pm_enable_interrupts(param_1);
      uVar8 = _raw_spin_lock_irqsave(param_1 + 0x65);
      if (param_1[100] != 0) {
        kbase_reg_write(param_1,0x30,5);
      }
      _raw_spin_unlock_irqrestore(param_1 + 0x65,uVar8);
      kbase_pm_disable_interrupts(param_1);
LAB_00138c2c:
      kbase_pm_enable_interrupts(param_1);
      cVar2 = (char)param_1[0xcd];
      goto joined_r0x00138c38;
    }
  }
  cVar2 = (char)param_1[0xcd];
joined_r0x00138c38:
  if (cVar2 != '\0') {
    return iVar4;
  }
  uVar8 = _raw_spin_lock_irqsave(puVar1);
  *(undefined1 *)((long)param_1 + 0x2f82) = 1;
  if (*(char *)((long)param_1 + 0x2f83) != '\0') {
    kbase_hwcnt_context_enable(*(undefined8 *)(param_1 + 0xaac));
    *(undefined1 *)((long)param_1 + 0x2f83) = 0;
  }
  _raw_spin_unlock_irqrestore(puVar1,uVar8);
  return iVar4;
}

