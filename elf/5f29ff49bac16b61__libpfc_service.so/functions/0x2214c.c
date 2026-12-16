// 功能：实现 threadLoop：处理相关业务逻辑；调用 spplfctrl::ResetCallbackThread::threadLoop、_M_erase、PlatformControl::findCallbackHandlers、std::_Rb_tree_increment、android::RefBase::incStrong，使用字符串 "[%s:%d] FATAL! PFC handle does not exist!! "，并访问全局量 LAB_000222c0，根据条件分支处理。
// 名称：threadLoop
// 地址：0x2214c
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* spplfctrl::ResetCallbackThread::threadLoop() */

undefined4 __thiscall spplfctrl::ResetCallbackThread::threadLoop(ResetCallbackThread *this)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  _Rb_tree_node_base *p_Var4;
  char *pcVar5;
  int *piVar6;
  uint uVar7;
  undefined4 uVar8;
  int *local_4c;
  undefined4 local_48;
  int *local_44;
  _Rb_tree<std::pair<int,android::sp<android::IInterface>>,std::pair<int,android::sp<android::IInterface>>,std::_Identity<std::pair<int,android::sp<android::IInterface>>>,std::less<std::pair<int,android::sp<android::IInterface>>>,std::allocator<std::pair<int,android::sp<android::IInterface>>>>
  a_Stack_40 [4];
  undefined4 local_3c;
  _Rb_tree_node *local_38;
  _Rb_tree_node_base *local_34;
  _Rb_tree_node_base *local_30;
  undefined4 local_2c;

  local_3c = 0;
  local_38 = (_Rb_tree_node *)0x0;
  local_2c = 0;
  local_48 = 0;
  local_44 = (int *)0x0;
  local_4c = (int *)0x0;
  local_34 = (_Rb_tree_node_base *)&local_3c;
  local_30 = (_Rb_tree_node_base *)&local_3c;
  if (*(int *)(this + 100) == 0) {
    uVar1 = 6;
    uVar8 = 0x60;
    pcVar5 = "[%s:%d] FATAL! PFC handle does not exist!!\n";
  }
  else {
    std::
    _Rb_tree<std::pair<int,android::sp<android::IInterface>>,std::pair<int,android::sp<android::IInterface>>,std::_Identity<std::pair<int,android::sp<android::IInterface>>>,std::less<std::pair<int,android::sp<android::IInterface>>>,std::allocator<std::pair<int,android::sp<android::IInterface>>>>
    ::_M_erase(a_Stack_40,(_Rb_tree_node *)0x0);
    local_38 = (_Rb_tree_node *)0x0;
    local_2c = 0;
    local_34 = (_Rb_tree_node_base *)&local_3c;
    local_30 = (_Rb_tree_node_base *)&local_3c;
    PlatformControl::findCallbackHandlers(*(PlatformControl **)(this + 100),1,a_Stack_40);
    uVar7 = 0;
    for (p_Var4 = local_34; p_Var4 != (_Rb_tree_node_base *)&local_3c;
        p_Var4 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var4)) {
      local_48 = *(undefined4 *)(p_Var4 + 0x10);
      piVar6 = *(int **)(p_Var4 + 0x14);
      if (piVar6 != (int *)0x0) {
        android::RefBase::incStrong((void *)(*(int *)(*piVar6 + -0xc) + (int)piVar6));
      }
      if (local_44 != (int *)0x0) {
        android::RefBase::decStrong((void *)(*(int *)(*local_44 + -0xc) + (int)local_44));
      }
      uVar1 = local_48;
      piVar2 = (int *)0x0;
      local_44 = piVar6;
      if (piVar6 != (int *)0x0) {
        piVar2 = (int *)__dynamic_cast(piVar6,&android::IInterface::typeinfo,
                                       &IPlfCtrlCallback::typeinfo,0);
        if (piVar2 != (int *)0x0) {
          android::RefBase::incStrong((void *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
        }
      }
      if (local_4c != (int *)0x0) {
        android::RefBase::decStrong((void *)(*(int *)(*local_4c + -0xc) + (int)local_4c));
      }
      local_4c = piVar2;
      if (piVar2 == (int *)0x0) {
        __android_log_print(6,"PlatformControlImpl",
                            "[%s:%d] FATAL ERROR! NULL cbkHandler is gotten!\n","threadLoop",0x73);
      }
      else {
        uVar3 = (**(code **)(*piVar2 + 0x14))(piVar2,uVar1);
        uVar7 = uVar7 | uVar3;
      }
    }
    if (uVar7 == 0) {
      __android_log_print(4,"PlatformControlImpl","[%s:%d] System reset!\n","threadLoop",0x7d);
      system("reboot");
      goto LAB_000222c0;
    }
    uVar1 = 5;
    uVar8 = 0x81;
    pcVar5 = "[%s:%d] Error occurs in some application. System would not be reset!\n";
  }
  __android_log_print(uVar1,"PlatformControlImpl",pcVar5,"threadLoop",uVar8);
LAB_000222c0:
  android::sp<spplfctrl::IPlfCtrlCallback>::~sp((sp<spplfctrl::IPlfCtrlCallback> *)&local_4c);
  android::sp<android::IInterface>::~sp((sp<android::IInterface> *)&local_44);
  std::
  _Rb_tree<std::pair<int,android::sp<android::IInterface>>,std::pair<int,android::sp<android::IInterface>>,std::_Identity<std::pair<int,android::sp<android::IInterface>>>,std::less<std::pair<int,android::sp<android::IInterface>>>,std::allocator<std::pair<int,android::sp<android::IInterface>>>>
  ::_M_erase(a_Stack_40,local_38);
  return 0;
}
