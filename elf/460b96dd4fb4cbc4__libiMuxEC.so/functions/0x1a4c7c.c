// 功能：功能未能确认；可见对 tihmstar::Manager::Manager、tihmstar::Event::Event 的调用。
// rea decompile_all
// name: FUN_001a4c7c
// address: 0x1a4c7c
// body: available
// range: 0x1a4c7c-0x1a4c7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001a4cfc) */
/* WARNING: Removing unreachable block (ram,0x001a4d14) */

void FUN_001a4c7c(Manager *param_1,undefined2 param_2,undefined2 param_3,undefined8 *param_4,
                 long *param_5)

{
  ulong uVar1;
  long lVar2;
  char cVar3;
  bool bVar4;
  uint uVar5;
  void *pvVar6;
  undefined8 *puVar7;
  Manager *__dest;
  int *piVar8;
  size_t __n;
  undefined8 uVar9;
  Manager *pMStack_c0;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 *puStack_a0;
  long lStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  ulong *puStack_80;
  long lStack_78;
  ulong uStack_70;
  undefined8 uStack_68;
  undefined8 *puStack_60;
  long lStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined1 *apuStack_40 [2];
  undefined1 auStack_30 [16];
  ulong *puStack_20;
  long lStack_18;
  ulong auStack_10 [2];
  
  tihmstar::Manager::Manager(param_1);
  *(undefined4 *)(param_1 + 0x38) = 0;
  uVar9 = *param_4;
  lVar2 = param_4[1];
  *(undefined ***)param_1 = &PTR_loopEvent_00346710;
  *(undefined8 *)(param_1 + 0x3c) = 0;
  *(undefined8 *)(param_1 + 0x44) = 0;
  *(undefined8 *)(param_1 + 0x4c) = 0;
  *(undefined8 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0x20000;
  *(undefined2 *)(param_1 + 0x5c) = param_2;
  *(undefined2 *)(param_1 + 0x5e) = param_3;
  *(undefined8 *)(param_1 + 0x60) = uVar9;
  *(long *)(param_1 + 0x68) = lVar2;
  if (lVar2 == 0) {
    lVar2 = param_5[1];
    *(long *)(param_1 + 0x70) = *param_5;
    *(long *)(param_1 + 0x78) = lVar2;
    if (lVar2 != 0) {
      piVar8 = (int *)(lVar2 + 8);
      goto LAB_001a50ac;
    }
  }
  else {
    piVar8 = (int *)(lVar2 + 8);
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar8,0x10);
      if (bVar4) {
        *piVar8 = *piVar8 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    lVar2 = param_5[1];
    *(long *)(param_1 + 0x70) = *param_5;
    *(long *)(param_1 + 0x78) = lVar2;
    piVar8 = (int *)(lVar2 + 8);
    if (lVar2 != 0) {
LAB_001a50ac:
      do {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar4) {
          *piVar8 = *piVar8 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
    }
  }
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined8 *)(param_1 + 0x98) = 0;
  *(undefined8 *)(param_1 + 0xa0) = 0;
  *(undefined8 *)(param_1 + 0xa8) = 0;
  tihmstar::Event::Event((Event *)(param_1 + 0xb0));
  tihmstar::Event::Event((Event *)(param_1 + 0x120));
  std::condition_variable::condition_variable((condition_variable *)(param_1 + 400));
  *(undefined8 *)(param_1 + 0x1cc) = 0;
  *(undefined4 *)(param_1 + 0x1cc) = 0xffffffff;
  *(undefined2 *)(param_1 + 0x1d0) = 1;
  *(undefined8 *)(param_1 + 0x1d8) = 0;
  *(undefined8 *)(param_1 + 0x1e0) = 0;
  *(undefined8 *)(param_1 + 0x3c) = 0;
  *(undefined8 *)(param_1 + 0x44) = 0;
  *(undefined8 *)(param_1 + 0x4c) = 0;
  *(undefined8 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0x20000;
  pvVar6 = malloc(0xc000);
  *(void **)(param_1 + 0x1c0) = pvVar6;
  *(undefined4 *)(param_1 + 0x1c8) = 0;
  param_1[0x1d4] = (Manager)0x0;
  uVar5 = CarbitECSDK::imuxUsbDevice::get_muxd_head_size(*(imuxUsbDevice **)(param_1 + 0x60));
  *(uint *)(param_1 + 0x1dc) = 0x3feb - (uVar5 & 0xffff);
  __gnu_cxx::__to_xstring<std::__cxx11::string,char>
            (vsnprintf,0x10,"%d",apuStack_40,(ulong)*(ushort *)(param_1 + 0x5c));
  puVar7 = (undefined8 *)std::__cxx11::string::_M_replace((ulong)apuStack_40,0,(char *)0x0,0x2e6de0)
  ;
  puStack_60 = &uStack_50;
  if ((undefined8 *)*puVar7 == puVar7 + 2) {
    uStack_50 = puVar7[2];
    uStack_48 = puVar7[3];
  }
  else {
    uStack_50 = puVar7[2];
    puStack_60 = (undefined8 *)*puVar7;
  }
  lStack_58 = puVar7[1];
  *puVar7 = puVar7 + 2;
  puVar7[1] = 0;
  *(undefined1 *)(puVar7 + 2) = 0;
  if (0x7fffffffffffffffU - lStack_58 < 2) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  puVar7 = (undefined8 *)std::__cxx11::string::_M_append((char *)&puStack_60,0x2e6de8);
  puStack_80 = &uStack_70;
  if ((ulong *)*puVar7 == puVar7 + 2) {
    uStack_70 = puVar7[2];
    uStack_68 = puVar7[3];
  }
  else {
    uStack_70 = puVar7[2];
    puStack_80 = (ulong *)*puVar7;
  }
  lStack_78 = puVar7[1];
  *puVar7 = puVar7 + 2;
  puVar7[1] = 0;
  *(undefined1 *)(puVar7 + 2) = 0;
  __gnu_cxx::__to_xstring<std::__cxx11::string,char>
            (vsnprintf,0x10,"%d",&puStack_20,(ulong)*(ushort *)(param_1 + 0x5e));
  uVar1 = uStack_70;
  if (puStack_80 == &uStack_70) {
    uVar1 = 0xf;
  }
  if (uVar1 < (ulong)(lStack_78 + lStack_18)) {
    if (puStack_20 == auStack_10) {
      auStack_10[0] = 0xf;
    }
    if (auStack_10[0] < (ulong)(lStack_78 + lStack_18)) goto LAB_001a4eec;
    puVar7 = (undefined8 *)
             std::__cxx11::string::_M_replace((ulong)&puStack_20,0,(char *)0x0,(ulong)puStack_80);
  }
  else {
LAB_001a4eec:
    puVar7 = (undefined8 *)std::__cxx11::string::_M_append((char *)&puStack_80,(ulong)puStack_20);
  }
  puStack_a0 = &uStack_90;
  if ((undefined8 *)*puVar7 == puVar7 + 2) {
    uStack_90 = puVar7[2];
    uStack_88 = puVar7[3];
  }
  else {
    uStack_90 = puVar7[2];
    puStack_a0 = (undefined8 *)*puVar7;
  }
  lStack_98 = puVar7[1];
  *puVar7 = puVar7 + 2;
  puVar7[1] = 0;
  *(undefined1 *)(puVar7 + 2) = 0;
  if (lStack_98 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  puVar7 = (undefined8 *)std::__cxx11::string::_M_append((char *)&puStack_a0,0x2e5988);
  pMStack_c0 = (Manager *)&uStack_b0;
  if ((Manager *)*puVar7 == (Manager *)(puVar7 + 2)) {
    uStack_b0 = puVar7[2];
    uStack_a8 = puVar7[3];
  }
  else {
    uStack_b0 = puVar7[2];
    pMStack_c0 = (Manager *)*puVar7;
  }
  __n = puVar7[1];
  *puVar7 = (Manager *)(puVar7 + 2);
  puVar7[1] = 0;
  *(undefined1 *)(puVar7 + 2) = 0;
  __dest = *(Manager **)(param_1 + 0x18);
  if (pMStack_c0 == (Manager *)&uStack_b0) {
    if (__n != 0) {
      if (__n == 1) {
        *__dest = uStack_b0._0_1_;
        __dest = *(Manager **)(param_1 + 0x18);
      }
      else {
        memcpy(__dest,pMStack_c0,__n);
        __dest = *(Manager **)(param_1 + 0x18);
      }
    }
    *(size_t *)(param_1 + 0x20) = __n;
    __dest[__n] = (Manager)0x0;
  }
  else {
    if (__dest == param_1 + 0x28) {
      *(Manager **)(param_1 + 0x18) = pMStack_c0;
      *(size_t *)(param_1 + 0x20) = __n;
      *(undefined8 *)(param_1 + 0x28) = uStack_b0;
    }
    else {
      uVar9 = *(undefined8 *)(param_1 + 0x28);
      *(Manager **)(param_1 + 0x18) = pMStack_c0;
      *(size_t *)(param_1 + 0x20) = __n;
      *(undefined8 *)(param_1 + 0x28) = uStack_b0;
      if (__dest != (Manager *)0x0) {
        pMStack_c0 = __dest;
        uStack_b0 = uVar9;
        goto LAB_001a4fc8;
      }
    }
    pMStack_c0 = (Manager *)&uStack_b0;
  }
LAB_001a4fc8:
  *pMStack_c0 = (Manager)0x0;
  if (pMStack_c0 != (Manager *)&uStack_b0) {
    operator_delete(pMStack_c0);
  }
  if (puStack_a0 != &uStack_90) {
    operator_delete(puStack_a0);
  }
  if (puStack_20 != auStack_10) {
    operator_delete(puStack_20);
  }
  if (puStack_80 != &uStack_70) {
    operator_delete(puStack_80);
  }
  if (puStack_60 != &uStack_50) {
    operator_delete(puStack_60);
  }
  if (apuStack_40[0] != auStack_30) {
    operator_delete(apuStack_40[0]);
  }
  imux_log(3,"[TCP] (%d) creating connection for sport=%u, TCP_MTU = %d",
           *(undefined4 *)(*param_5 + 0x50),*(undefined2 *)(param_1 + 0x5c),
           *(undefined4 *)(param_1 + 0x1dc));
  return;
}

