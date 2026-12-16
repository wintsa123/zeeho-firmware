// 功能：内部函数：中止执行流程或报告断言失败；调用 std::__cxx11::string::string、std::__cxx11::string::append、HierarchicalStateMachine::StateMachine::StateMachine、std::__cxx11::string::_M_dispose、android::SortedVectorImpl::SortedVectorImpl，使用字符串 "WifiStateMachine"，并访问全局量 PTR_FUN_0002133…
// 名称：FUN_0002144c
// 地址：0x2144c
// 组件：networkmanager
// 反编译器：Ghidra 12.2

shared_ptr * FUN_0002144c(shared_ptr *param_1,string *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  void *pvVar2;
  undefined4 *puVar3;
  char *__assertion;
  State *pSVar4;
  uint __line;
  int iVar5;
  string asStack_40 [28];

  std::__cxx11::string::string(asStack_40,param_2);
  std::__cxx11::string::append((char *)asStack_40);
  HierarchicalStateMachine::StateMachine::StateMachine((StateMachine *)param_1,asStack_40);
  std::__cxx11::string::_M_dispose();
  *(undefined ***)param_1 = &PTR_FUN_00021330_1_0003edac;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(shared_ptr **)(param_1 + 0x84) = param_1 + 0x8c;
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(shared_ptr **)(param_1 + 0x9c) = param_1 + 0xa4;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  param_1[0x8c] = (shared_ptr)0x0;
  param_1[0xa4] = (shared_ptr)0x0;
  android::SortedVectorImpl::SortedVectorImpl((SortedVectorImpl *)(param_1 + 0xb4),0x1c,0);
  *(undefined ***)(param_1 + 0xb4) = &PTR_FUN_0001ecb0_1_0003ebf4;
  FUN_00017c9c(asStack_40,"WifiStateMachine","WifiStateMachine","WifiStateMachine",0);
  pvVar2 = operator_new(8);
  FUN_00024030(pvVar2,param_1,param_2);
  *(void **)(param_1 + 0x78) = pvVar2;
  pvVar2 = operator_new(4);
  FUN_00024758(pvVar2,param_1,param_2);
  *(void **)(param_1 + 0x7c) = pvVar2;
  puVar3 = operator_new(0x30);
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 **)(param_1 + 200) = puVar3;
  *puVar3 = 0;
  puVar3[1] = uVar1;
  puVar3[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar3[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *puVar3 = puVar3 + 2;
  puVar3[8] = 0;
  puVar3[9] = uVar1;
  puVar3[1] = 0;
  *(undefined1 *)(puVar3 + 2) = 0;
  puVar3[6] = puVar3 + 8;
  puVar3[7] = 0;
  *(undefined1 *)(puVar3 + 8) = 0;
  iVar5 = *(int *)(param_1 + 0x78);
  puVar3[4] = 0;
  puVar3[5] = uVar1;
  puVar3[10] = 0;
  puVar3[0xb] = uVar1;
  if (iVar5 == 0) {
    __line = 0x4e8;
    __assertion = "mSoftapCtrl";
  }
  else {
    if (*(int *)(param_1 + 0x7c) != 0) {
      *(undefined4 *)(param_1 + 0x74) = param_3;
      std::__cxx11::string::_M_assign((string *)(param_1 + 0x84));
      std::__cxx11::string::_M_assign((string *)(param_1 + 0x9c));
      pSVar4 = operator_new(8);
      *(undefined ***)pSVar4 = &PTR_LAB_0001ebae_1_0003ec20;
      *(shared_ptr **)(pSVar4 + 4) = param_1;
      HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>::operator=
                ((shared_ptr<HierarchicalStateMachine::State> *)(param_1 + 0x14),pSVar4);
      pSVar4 = operator_new(8);
      *(undefined ***)pSVar4 = &PTR_LAB_0001ebac_1_0003ec40;
      *(shared_ptr **)(pSVar4 + 4) = param_1;
      HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>::operator=
                ((shared_ptr<HierarchicalStateMachine::State> *)(param_1 + 0x1c),pSVar4);
      pSVar4 = operator_new(8);
      *(undefined ***)pSVar4 = &PTR_LAB_0001ebaa_1_0003ec60;
      *(shared_ptr **)(pSVar4 + 4) = param_1;
      HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>::operator=
                ((shared_ptr<HierarchicalStateMachine::State> *)(param_1 + 0x24),pSVar4);
      pSVar4 = operator_new(8);
      *(undefined ***)pSVar4 = &PTR_LAB_0001eba8_1_0003ec80;
      *(shared_ptr **)(pSVar4 + 4) = param_1;
      HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>::operator=
                ((shared_ptr<HierarchicalStateMachine::State> *)(param_1 + 0x2c),pSVar4);
      pSVar4 = operator_new(8);
      *(undefined ***)pSVar4 = &PTR_LAB_0001eba6_1_0003eca0;
      *(shared_ptr **)(pSVar4 + 4) = param_1;
      HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>::operator=
                ((shared_ptr<HierarchicalStateMachine::State> *)(param_1 + 0x34),pSVar4);
      pSVar4 = operator_new(8);
      *(undefined ***)pSVar4 = &PTR_LAB_0001eba4_1_0003ecc0;
      *(shared_ptr **)(pSVar4 + 4) = param_1;
      HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>::operator=
                ((shared_ptr<HierarchicalStateMachine::State> *)(param_1 + 0x3c),pSVar4);
      pSVar4 = operator_new(8);
      *(undefined ***)pSVar4 = &PTR_LAB_0001eba2_1_0003ece0;
      *(shared_ptr **)(pSVar4 + 4) = param_1;
      HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>::operator=
                ((shared_ptr<HierarchicalStateMachine::State> *)(param_1 + 0x44),pSVar4);
      pSVar4 = operator_new(8);
      *(undefined ***)pSVar4 = &PTR_LAB_0001eba0_1_0003ed00;
      *(shared_ptr **)(pSVar4 + 4) = param_1;
      HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>::operator=
                ((shared_ptr<HierarchicalStateMachine::State> *)(param_1 + 0x4c),pSVar4);
      pSVar4 = operator_new(8);
      *(undefined ***)pSVar4 = &PTR_LAB_0001eb9e_1_0003ed20;
      *(shared_ptr **)(pSVar4 + 4) = param_1;
      HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>::operator=
                ((shared_ptr<HierarchicalStateMachine::State> *)(param_1 + 0x54),pSVar4);
      pSVar4 = operator_new(8);
      *(undefined ***)pSVar4 = &PTR_LAB_0001eb9c_1_0003ed40;
      *(shared_ptr **)(pSVar4 + 4) = param_1;
      HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>::operator=
                ((shared_ptr<HierarchicalStateMachine::State> *)(param_1 + 0x5c),pSVar4);
      pSVar4 = operator_new(8);
      *(undefined ***)pSVar4 = &PTR_LAB_0001eb9a_1_0003ed60;
      *(shared_ptr **)(pSVar4 + 4) = param_1;
      HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>::operator=
                ((shared_ptr<HierarchicalStateMachine::State> *)(param_1 + 100),pSVar4);
      pSVar4 = operator_new(8);
      *(undefined ***)pSVar4 = &PTR_LAB_0001eb98_1_0003ed80;
      *(shared_ptr **)(pSVar4 + 4) = param_1;
      HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>::operator=
                ((shared_ptr<HierarchicalStateMachine::State> *)(param_1 + 0x6c),pSVar4);
      HierarchicalStateMachine::StateMachine::addState(param_1);
      HierarchicalStateMachine::StateMachine::addState(param_1,param_1 + 0x1c);
      HierarchicalStateMachine::StateMachine::addState(param_1,param_1 + 0x24);
      HierarchicalStateMachine::StateMachine::addState(param_1,param_1 + 0x2c);
      HierarchicalStateMachine::StateMachine::addState(param_1,param_1 + 0x34);
      HierarchicalStateMachine::StateMachine::addState(param_1,param_1 + 0x3c);
      HierarchicalStateMachine::StateMachine::addState(param_1,param_1 + 0x44);
      HierarchicalStateMachine::StateMachine::addState(param_1,param_1 + 0x4c);
      HierarchicalStateMachine::StateMachine::addState(param_1,param_1 + 0x54);
      HierarchicalStateMachine::StateMachine::addState(param_1,param_1 + 0x5c);
      HierarchicalStateMachine::StateMachine::addState(param_1,param_1 + 100);
      HierarchicalStateMachine::StateMachine::addState(param_1,param_1 + 0x6c);
      HierarchicalStateMachine::StateMachine::setInitialState(param_1);
      HierarchicalStateMachine::StateMachine::start();
      FUN_00017d80(asStack_40);
      return param_1;
    }
    __line = 0x4e9;
    __assertion = "mSupplicantCtrl";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"WifiStateMachine.cpp",__line,
                "network::WifiStateMachine::WifiStateMachine(const string&, network::WifiConfig*, const string&)"
               );
}
