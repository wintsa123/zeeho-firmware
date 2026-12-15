// 功能：功能未能确认；可见对 ecLog、std::__throw_system_error 的调用。
// rea decompile_all
// name: FUN_002657b4
// address: 0x2657b4
// body: available
// range: 0x2657b4-0x2657b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00266064) */
/* WARNING: Removing unreachable block (ram,0x00265fa0) */
/* WARNING: Removing unreachable block (ram,0x00265fb0) */
/* WARNING: Removing unreachable block (ram,0x00265fc0) */
/* WARNING: Removing unreachable block (ram,0x002659c0) */
/* WARNING: Removing unreachable block (ram,0x002659d0) */

void FUN_002657b4(long param_1)

{
  pthread_mutex_t *__mutex;
  char *pcVar1;
  int *piVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  long *plVar7;
  Value *pVVar8;
  _List_node_base *this;
  long *plVar9;
  long *plVar10;
  _List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
  *p_Var11;
  _List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
  *p_Var12;
  _List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
  *this_00;
  _List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
  *p_Stack_b8;
  _List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
  *p_Stack_b0;
  ulong uStack_a8;
  Value aVStack_a0 [40];
  pthread_mutex_t *ppStack_78;
  char cStack_70;
  timespec atStack_50 [2];
  pthread_mutex_t *ppStack_28;
  _List_node_base *p_Stack_20;
  long alStack_18 [3];
  
  __mutex = (pthread_mutex_t *)(param_1 + 0x328);
  pcVar1 = (char *)(param_1 + 0x128);
  ecLog(1,2,&DAT_003e7610,"[OTAManager]pxcNotifyLoop: begin");
  cVar3 = *pcVar1;
joined_r0x00265824:
  if (cVar3 == '\0') {
    p_Stack_20 = (_List_node_base *)((ulong)p_Stack_20 & 0xffffffffffffff00);
    if (__mutex == (pthread_mutex_t *)0x0) {
      ppStack_28 = __mutex;
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(1);
    }
  }
  else {
    uStack_a8 = 0;
    cStack_70 = 0;
    p_Stack_b8 = (_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
                  *)&p_Stack_b8;
    p_Stack_b0 = (_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
                  *)&p_Stack_b8;
    ppStack_78 = __mutex;
    if (__mutex == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(1);
    }
    iVar5 = pthread_mutex_lock(__mutex);
    if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(iVar5);
    }
    cStack_70 = '\x01';
    while ((*pcVar1 != '\0' && (*(long **)(param_1 + 0x310) == (long *)(param_1 + 0x310)))) {
      lVar6 = std::chrono::_V2::system_clock::now();
      atStack_50[0].tv_sec = (lVar6 + 1000000000) / 1000000000;
      atStack_50[0].tv_nsec = (lVar6 + 1000000000) % 1000000000;
      pthread_cond_timedwait((pthread_cond_t *)(param_1 + 0x358),ppStack_78,atStack_50);
      std::chrono::_V2::system_clock::now();
    }
    if (*pcVar1 != '\0') {
      p_Var12 = (_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
                 *)(param_1 + 0x310);
      p_Var11 = *(_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
                  **)(param_1 + 0x310);
      for (this_00 = p_Stack_b8;
          this_00 !=
          (_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
           *)&p_Stack_b8;
          this_00 = *(_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
                      **)this_00) {
        if (p_Var11 == p_Var12) {
          goto LAB_0026599c;
        }
        plVar10 = *(long **)(p_Var11 + 0x18);
        *(undefined8 *)(this_00 + 0x10) = *(undefined8 *)(p_Var11 + 0x10);
        plVar9 = *(long **)(this_00 + 0x18);
        if (plVar10 != plVar9) {
          if (plVar10 == (long *)0x0) {
            if (plVar9 != (long *)0x0) {
              plVar7 = plVar9 + 1;
              goto LAB_00265930;
            }
          }
          else {
            plVar9 = plVar10 + 1;
            do {
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(plVar9,0x10);
              if (bVar4) {
                *(int *)plVar9 = (int)*plVar9 + 1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            plVar9 = *(long **)(this_00 + 0x18);
            plVar7 = plVar9 + 1;
            if (plVar9 != (long *)0x0) {
LAB_00265930:
              do {
                lVar6 = *plVar7;
                cVar3 = '\x01';
                bVar4 = (bool)ExclusiveMonitorPass(plVar7,0x10);
                if (bVar4) {
                  *(int *)plVar7 = (int)lVar6 + -1;
                  cVar3 = ExclusiveMonitorsStatus();
                }
              } while (cVar3 != '\0');
              if ((int)lVar6 == 1) {
                (**(code **)(*plVar9 + 0x10))(plVar9);
                piVar2 = (int *)((long)plVar9 + 0xc);
                do {
                  iVar5 = *piVar2;
                  cVar3 = '\x01';
                  bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
                  if (bVar4) {
                    *piVar2 = iVar5 + -1;
                    cVar3 = ExclusiveMonitorsStatus();
                  }
                } while (cVar3 != '\0');
                if (iVar5 == 1) {
                  (**(code **)(*plVar9 + 0x18))(plVar9);
                }
              }
            }
          }
          *(long **)(this_00 + 0x18) = plVar10;
        }
        p_Var11 = *(_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
                    **)p_Var11;
      }
      if (p_Var12 == p_Var11) goto LAB_00265a20;
      alStack_18[0] = 0;
      ppStack_28 = (pthread_mutex_t *)&ppStack_28;
      p_Stack_20 = (_List_node_base *)&ppStack_28;
      do {
        this = operator_new(0x20);
        lVar6 = *(long *)(p_Var11 + 0x18);
        *(undefined8 *)(this + 0x10) = *(undefined8 *)(p_Var11 + 0x10);
        *(long *)(this + 0x18) = lVar6;
        if (lVar6 != 0) {
          piVar2 = (int *)(lVar6 + 8);
          do {
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar4) {
              *piVar2 = *piVar2 + 1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
        }
        std::__detail::_List_node_base::_M_hook(this,(_List_node_base *)&ppStack_28);
        p_Var11 = *(_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
                    **)p_Var11;
        alStack_18[0] = alStack_18[0] + 1;
      } while (p_Var12 != p_Var11);
      if (ppStack_28 != (pthread_mutex_t *)&ppStack_28) {
        std::__detail::_List_node_base::_M_transfer
                  ((_List_node_base *)&p_Stack_b8,(_List_node_base *)&ppStack_28->__data,
                   (_List_node_base *)&ppStack_28);
        lVar6 = alStack_18[0];
        alStack_18[0] = 0;
        uStack_a8 = uStack_a8 + lVar6;
      }
      std::__cxx11::
      _List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
      ::_M_clear((_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
                  *)&ppStack_28);
      std::__cxx11::
      _List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
      ::_M_clear(p_Var12);
      *(_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
        **)(param_1 + 0x310) = p_Var12;
      *(_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
        **)(param_1 + 0x318) = p_Var12;
      *(undefined8 *)(param_1 + 800) = 0;
      goto joined_r0x002660dc;
    }
    if (cStack_70 != '\0') {
      std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&ppStack_78);
    }
    std::__cxx11::
    _List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
    ::_M_clear((_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
                *)&p_Stack_b8);
    p_Stack_20 = (_List_node_base *)((ulong)p_Stack_20 & 0xffffffffffffff00);
  }
  ppStack_28 = __mutex;
  iVar5 = pthread_mutex_lock(__mutex);
  if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar5);
  }
  p_Var12 = (_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
             *)(param_1 + 0x310);
  p_Stack_20 = (_List_node_base *)CONCAT71(p_Stack_20._1_7_,1);
  std::__cxx11::
  _List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
  ::_M_clear(p_Var12);
  *(_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
    **)(param_1 + 0x310) = p_Var12;
  *(_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
    **)(param_1 + 0x318) = p_Var12;
  *(undefined8 *)(param_1 + 800) = 0;
  if ((char)p_Stack_20 != '\0') {
    std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&ppStack_28);
  }
  ecLog(1,2,&DAT_003e7610,"[OTAManager]pxcNotifyLoop: end");
  return;
LAB_0026599c:
  do {
    p_Var11 = *(_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
                **)this_00;
    uStack_a8 = uStack_a8 - 1;
    std::__detail::_List_node_base::_M_unhook((_List_node_base *)this_00);
    plVar10 = *(long **)(this_00 + 0x18);
    if (plVar10 == (long *)0x0) {
LAB_00265988:
      operator_delete(this_00);
    }
    else {
      plVar9 = plVar10 + 1;
      do {
        lVar6 = *plVar9;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(plVar9,0x10);
        if (bVar4) {
          *(int *)plVar9 = (int)lVar6 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if ((int)lVar6 != 1) goto LAB_00265988;
      (**(code **)(*plVar10 + 0x10))(plVar10);
      piVar2 = (int *)((long)plVar10 + 0xc);
      do {
        iVar5 = *piVar2;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar4) {
          *piVar2 = iVar5 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar5 != 1) goto LAB_00265988;
      (**(code **)(*plVar10 + 0x18))(plVar10);
      operator_delete(this_00);
    }
    this_00 = p_Var11;
  } while (p_Var11 !=
           (_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
            *)&p_Stack_b8);
LAB_00265a20:
  std::__cxx11::
  _List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
  ::_M_clear(p_Var12);
  *(_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
    **)(param_1 + 0x310) = p_Var12;
  *(_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
    **)(param_1 + 0x318) = p_Var12;
  *(undefined8 *)(param_1 + 800) = 0;
joined_r0x002660dc:
  if ((cStack_70 != '\0') && (ppStack_78 != (pthread_mutex_t *)0x0)) {
    pthread_mutex_unlock(ppStack_78);
  }
  if (p_Stack_b8 !=
      (_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
       *)&p_Stack_b8) {
    Json::Value::Value(aVStack_a0,0);
    Json::Value::Value((Value *)&ppStack_78,0);
    Json::Value::Value((Value *)atStack_50,0);
    if (p_Stack_b8 !=
        (_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
         *)&p_Stack_b8) {
      p_Var12 = p_Stack_b8;
      do {
        Json::Value::clear((Value *)atStack_50);
        pVVar8 = (Value *)Json::Value::operator[]((Value *)atStack_50,"sid");
        Json::Value::Value((Value *)&ppStack_28,(string *)(*(long *)(p_Var12 + 0x10) + 0x18));
        Json::Value::operator=(pVVar8,(Value *)&ppStack_28);
        Json::Value::~Value((Value *)&ppStack_28);
        pVVar8 = (Value *)Json::Value::operator[]((Value *)atStack_50,"vc");
        Json::Value::Value((Value *)&ppStack_28,*(uint *)(*(long *)(p_Var12 + 0x10) + 0x60));
        Json::Value::operator=(pVVar8,(Value *)&ppStack_28);
        Json::Value::~Value((Value *)&ppStack_28);
        pVVar8 = (Value *)Json::Value::operator[]((Value *)atStack_50,"vcDesc");
        Json::Value::Value((Value *)&ppStack_28,(string *)(*(long *)(p_Var12 + 0x10) + 0x68));
        Json::Value::operator=(pVVar8,(Value *)&ppStack_28);
        Json::Value::~Value((Value *)&ppStack_28);
        pVVar8 = (Value *)Json::Value::operator[]((Value *)atStack_50,"vcTitle");
        Json::Value::Value((Value *)&ppStack_28,(string *)(*(long *)(p_Var12 + 0x10) + 0x88));
        Json::Value::operator=(pVVar8,(Value *)&ppStack_28);
        Json::Value::~Value((Value *)&ppStack_28);
        pVVar8 = (Value *)Json::Value::operator[]((Value *)atStack_50,"vcDetail");
        Json::Value::Value((Value *)&ppStack_28,(string *)(*(long *)(p_Var12 + 0x10) + 0xa8));
        Json::Value::operator=(pVVar8,(Value *)&ppStack_28);
        Json::Value::~Value((Value *)&ppStack_28);
        pVVar8 = (Value *)Json::Value::operator[]((Value *)atStack_50,"isFullDist");
        Json::Value::Value((Value *)&ppStack_28,(uint)*(byte *)(*(long *)(p_Var12 + 0x10) + 0x108));
        Json::Value::operator=(pVVar8,(Value *)&ppStack_28);
        Json::Value::~Value((Value *)&ppStack_28);
        pVVar8 = (Value *)Json::Value::operator[]((Value *)atStack_50,"name");
        Json::Value::Value((Value *)&ppStack_28,(string *)(*(long *)(p_Var12 + 0x10) + 0x38));
        Json::Value::operator=(pVVar8,(Value *)&ppStack_28);
        Json::Value::~Value((Value *)&ppStack_28);
        pVVar8 = (Value *)Json::Value::operator[]((Value *)atStack_50,"icon");
        Json::Value::Value((Value *)&ppStack_28,(string *)(*(long *)(p_Var12 + 0x10) + 0x150));
        Json::Value::operator=(pVVar8,(Value *)&ppStack_28);
        Json::Value::~Value((Value *)&ppStack_28);
        pVVar8 = (Value *)Json::Value::operator[]((Value *)atStack_50,"size");
        Json::Value::Value((Value *)&ppStack_28,*(ulong *)(*(long *)(p_Var12 + 0x10) + 0x58));
        Json::Value::operator=(pVVar8,(Value *)&ppStack_28);
        Json::Value::~Value((Value *)&ppStack_28);
        pVVar8 = (Value *)Json::Value::operator[]((Value *)atStack_50,"package");
        Json::Value::Value((Value *)&ppStack_28,(string *)(*(long *)(p_Var12 + 0x10) + 0x110));
        Json::Value::operator=(pVVar8,(Value *)&ppStack_28);
        Json::Value::~Value((Value *)&ppStack_28);
        pVVar8 = (Value *)Json::Value::operator[]((Value *)atStack_50,"md5");
        Json::Value::Value((Value *)&ppStack_28,(string *)(*(long *)(p_Var12 + 0x10) + 0x130));
        Json::Value::operator=(pVVar8,(Value *)&ppStack_28);
        Json::Value::~Value((Value *)&ppStack_28);
        pVVar8 = (Value *)Json::Value::operator[]((Value *)atStack_50,"createTime");
        Json::Value::Value((Value *)&ppStack_28,(string *)(*(long *)(p_Var12 + 0x10) + 200));
        Json::Value::operator=(pVVar8,(Value *)&ppStack_28);
        Json::Value::~Value((Value *)&ppStack_28);
        pVVar8 = (Value *)Json::Value::operator[]((Value *)atStack_50,"modifyTime");
        Json::Value::Value((Value *)&ppStack_28,(string *)(*(long *)(p_Var12 + 0x10) + 0xe8));
        Json::Value::operator=(pVVar8,(Value *)&ppStack_28);
        Json::Value::~Value((Value *)&ppStack_28);
        Json::Value::append((Value *)&ppStack_78,(Value *)atStack_50);
        p_Var12 = *(_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
                    **)p_Var12;
      } while (p_Var12 !=
               (_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
                *)&p_Stack_b8);
    }
    pVVar8 = (Value *)Json::Value::operator[](aVStack_a0,"cnt");
    Json::Value::Value((Value *)&ppStack_28,uStack_a8);
    Json::Value::operator=(pVVar8,(Value *)&ppStack_28);
    Json::Value::~Value((Value *)&ppStack_28);
    pVVar8 = (Value *)Json::Value::operator[](aVStack_a0,"data");
    Json::Value::Value((Value *)&ppStack_28,(Value *)&ppStack_78);
    Json::Value::operator=(pVVar8,(Value *)&ppStack_28);
    Json::Value::~Value((Value *)&ppStack_28);
    std::__cxx11::
    _List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
    ::_M_clear((_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
                *)&p_Stack_b8);
    uStack_a8 = 0;
    p_Stack_b8 = (_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
                  *)&p_Stack_b8;
    p_Stack_b0 = (_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
                  *)&p_Stack_b8;
    Json::Value::toStyledString_abi_cxx11_(aVStack_a0);
    std::call_once<void(&)()>
              ((once_flag *)&CarbitECSDK::Singleton<CarbitECSDK::ECSDKImp>::sOnceFlag,
               CarbitECSDK::Singleton<CarbitECSDK::ECSDKImp>::createInstance);
    iVar5 = CarbitECSDK::ECSDKImp::sendOTADownloadFromRemote
                      (CarbitECSDK::Singleton<CarbitECSDK::ECSDKImp>::sInstance,
                       (string *)&ppStack_28);
    ecLog(1,2,&DAT_003e7610,"[OTAManager]pxcNotifyLoop: sendOTADownloadFromRemote, ret=%d",iVar5);
    if (iVar5 != 0) {
      ecLog(1,4,"ERROR","[OTAManager]pxcNotifyLoop: failed to sendOTADownloadFromRemote, ret=%d",
            iVar5);
    }
    if (ppStack_28 != (pthread_mutex_t *)alStack_18) {
      operator_delete(ppStack_28);
    }
    Json::Value::~Value((Value *)atStack_50);
    Json::Value::~Value((Value *)&ppStack_78);
    Json::Value::~Value(aVStack_a0);
  }
  std::__cxx11::
  _List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
  ::_M_clear((_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
              *)&p_Stack_b8);
  cVar3 = *pcVar1;
  goto joined_r0x00265824;
}

