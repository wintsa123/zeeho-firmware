// 功能：实现 loop：处理相关业务逻辑；调用 HierarchicalStateMachine::Looper::loop、AutoTrace::AutoTrace、Message::Message、Autolock::Autolock、__android_log_print，使用字符串 "Looper"，并访问全局量 DAT_0001d71c，根据条件分支处理。
// 名称：loop
// 地址：0x1c0b8
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::Looper::loop() */

undefined4 __thiscall HierarchicalStateMachine::Looper::loop(Looper *this)

{
  Looper *pLVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int extraout_r2;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  Looper *pLVar9;
  Looper *pLVar10;
  pthread_mutex_t *__mutex;
  undefined8 uVar11;
  Autolock aAStack_b0 [4];
  timespec local_ac;
  AutoTrace aAStack_a4 [52];
  undefined4 local_70;
  undefined4 uStack_6c;
  Message aMStack_68 [44];
  int *local_3c;
  int local_38;
  undefined4 local_2c;

  AutoTrace::AutoTrace(aAStack_a4,"Looper","loop",true);
  Message::Message(aMStack_68,0);
  __mutex = (pthread_mutex_t *)(this + 4);
  Autolock::Autolock(aAStack_b0,(Mutex *)&__mutex->__data);
  if (*(int *)(this + 0x78) == 0) {
    __android_log_print(6,&DAT_0001d71c,"mThread is NULL");
    uVar8 = 0;
  }
  else {
    pLVar1 = this + 0x68;
    pLVar10 = *(Looper **)pLVar1;
    if (pLVar1 == pLVar10) {
      pthread_cond_wait((pthread_cond_t *)(this + 0x20),__mutex);
    }
    else {
      pLVar9 = (Looper *)0x0;
      uVar5 = 0xffffffff;
      iVar6 = -1;
      do {
        uVar3 = *(uint *)(pLVar10 + 8);
        iVar4 = *(int *)(pLVar10 + 0xc);
        if (*(int *)(pLVar10 + 0x4c) == 1) goto LAB_0001c15a;
        if (iVar6 == -1 && uVar5 == 0xffffffff) {
LAB_0001c14a:
          uVar5 = uVar3;
          iVar6 = iVar4;
          pLVar9 = pLVar10;
        }
        else if ((int)((iVar4 - iVar6) - (uint)(uVar3 < uVar5)) < 0 !=
                 (SBORROW4(iVar4,iVar6) != SBORROW4(iVar4 - iVar6,(uint)(uVar3 < uVar5))))
        goto LAB_0001c14a;
        pLVar10 = *(Looper **)pLVar10;
      } while (pLVar1 != pLVar10);
      pLVar10 = pLVar9;
LAB_0001c15a:
      uVar3 = *(uint *)(pLVar10 + 8);
      iVar4 = *(int *)(pLVar10 + 0xc);
      uVar11 = GetNowUs();
      iVar6 = (int)((ulonglong)uVar11 >> 0x20);
      uVar5 = (uint)uVar11;
      if ((int)((iVar6 - iVar4) - (uint)(uVar5 < uVar3)) < 0 ==
          (SBORROW4(iVar6,iVar4) != SBORROW4(iVar6 - iVar4,(uint)(uVar5 < uVar3)))) {
        local_70 = *(undefined4 *)(pLVar10 + 8);
        uStack_6c = *(undefined4 *)(pLVar10 + 0xc);
        Message::operator=(aMStack_68,(Message *)(pLVar10 + 0x10));
        local_2c = *(undefined4 *)(pLVar10 + 0x4c);
        *(int *)(this + 0x70) = *(int *)(this + 0x70) + -1;
        std::__detail::_List_node_base::_M_unhook();
        Message::~Message((Message *)(pLVar10 + 0x10));
        operator_delete(pLVar10);
        Autolock::~Autolock(aAStack_b0);
        local_ac.tv_sec = 0;
        local_ac.tv_nsec = 0;
        if ((local_3c != (int *)0x0) && (*local_3c != 0)) {
          atomic::add(local_3c,1);
          local_ac.tv_nsec = local_38;
          local_ac.tv_sec = (__time_t)local_3c;
        }
        if ((local_ac.tv_nsec != 0) &&
           (piVar7 = (int *)__dynamic_cast(local_ac.tv_nsec,&base::typeinfo,&Handler::typeinfo,0),
           piVar7 != (int *)0x0)) {
          (**(code **)(*piVar7 + 8))(piVar7,aMStack_68);
        }
        uVar8 = 1;
        shared_ptr<HierarchicalStateMachine::base>::putRef();
        goto LAB_0001c24a;
      }
      lVar2 = (ulonglong)(uVar3 - uVar5) * 1000;
      uVar8 = (undefined4)lVar2;
      iVar4 = ((iVar4 - iVar6) - (uint)(uVar3 < uVar5)) * 1000 + (int)((ulonglong)lVar2 >> 0x20);
      clock_gettime(1,&local_ac);
      iVar6 = __aeabi_ldivmod(uVar8,iVar4,1000000000,0);
      piVar7 = (int *)(local_ac.tv_sec + iVar6);
      local_ac.tv_sec = (__time_t)piVar7;
      __aeabi_ldivmod(uVar8,iVar4,1000000000,0,piVar7);
      local_ac.tv_nsec = extraout_r2 + local_ac.tv_nsec;
      if (999999999 < local_ac.tv_nsec) {
        local_ac.tv_sec = (int)piVar7 + 1;
        local_ac.tv_nsec = local_ac.tv_nsec + -1000000000;
      }
      pthread_cond_timedwait((pthread_cond_t *)(this + 0x20),__mutex,&local_ac);
    }
    uVar8 = 1;
  }
  Autolock::~Autolock(aAStack_b0);
LAB_0001c24a:
  Message::~Message(aMStack_68);
  AutoTrace::~AutoTrace(aAStack_a4);
  return uVar8;
}
