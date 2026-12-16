// 功能：实现 BTRfcommCbk：处理相关业务逻辑；调用 spbt::BlueToothCallback::BTRfcommCbk、getUUidFromEvent、_Vector_base、SPBlueToothImpl::getCallbackObject、__dynamic_cast，使用字符串 "BlueToothCallbackImpl"，并访问全局量 LAB_00038fc6，根据条件分支处理。
// 名称：BTRfcommCbk
// 地址：0x38ee8
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BlueToothCallback::BTRfcommCbk(int, spbt::_BTAddr*, spbt::BTRfcommEventType, void*) */

void __thiscall
spbt::BlueToothCallback::BTRfcommCbk
          (BlueToothCallback *this,int param_1,undefined4 param_2,undefined4 param_4,
          undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  IBlueToothCallback *this_00;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  uint uVar8;
  size_t __n;
  undefined4 uVar9;
  int iVar10;
  int local_50;
  void *local_40;
  int iStack_3c;
  undefined4 local_38;
  void *local_34;
  void *local_30;
  int local_2c;

  local_40 = (void *)0x0;
  iStack_3c = 0;
  local_38 = 0;
  iVar1 = getUUidFromEvent(this,param_4,param_5,
                           (_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_40);
  if (iVar1 == 0) {
LAB_00038fc6:
    iVar1 = 0;
    std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
              ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_40);
    while (iVar10 = SPBlueToothImpl::getCallbackObject(param_1,iVar1), iVar10 != 0) {
      piVar3 = (int *)__dynamic_cast(iVar10,&SPCallbackBase::typeinfo,&BTCBK_Rfcomm::typeinfo,0);
      if (piVar3 == (int *)0x0) {
        __android_log_print(6,"BlueToothCallbackImpl",&DAT_00045a63,"BTRfcommCbk",0x119,7);
        return;
      }
      iVar1 = iVar1 + 1;
      (**(code **)(*piVar3 + 8))(piVar3,param_2,param_4,param_5);
    }
  }
  else {
    iVar10 = 0;
    local_50 = 0;
    while( true ) {
      uVar8 = iStack_3c - (int)local_40;
      local_34 = (void *)0x0;
      local_30 = (void *)0x0;
      local_2c = 0;
      if (uVar8 == 0) {
        local_30 = (void *)0x0;
      }
      else {
        if ((int)uVar8 < 0) {
          std::__throw_bad_alloc();
          std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                    ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_40);
          PTR_incStrong_0005f00c = (undefined *)__cxa_end_cleanup();
          puVar6 = *(undefined4 **)(PTR_incStrong_0005f00c + 8);
          uVar4 = *puVar6;
          uVar5 = puVar6[1];
          iVar10 = puVar6[2];
          uVar7 = puVar6[3];
          uVar9 = puVar6[4];
          puVar6 = (undefined4 *)puVar6[5];
          *puVar6 = uVar4;
          puVar6[1] = iVar10;
          puVar6[2] = uVar9;
          puVar6[3] = &__DT_PLTGOT;
          puVar6[4] = puVar6;
          *puVar6 = uVar4;
          puVar6[1] = uVar5;
          puVar6[2] = uVar7;
          puVar6[3] = puVar6;
          iVar1 = *(int *)(iVar10 + 4);
          puVar6 = *(undefined4 **)(iVar10 + 8);
          this_00 = (IBlueToothCallback *)*puVar6;
          if (iVar1 == 0) {
            iVar10 = puVar6[4];
          }
          else {
            iVar10 = 0x5aefc;
          }
          *(int *)this_00 = iVar10;
          if (iVar1 == 0) {
            uVar4 = puVar6[0xd];
            iVar10 = *(int *)(iVar10 + -0xc);
          }
          else {
            iVar10 = 0x10;
            uVar4 = 0x5afa0;
          }
          *(undefined4 *)(this_00 + iVar10) = uVar4;
          if (iVar1 == 0) {
            uVar4 = puVar6[0xe];
          }
          else {
            uVar4 = 0x5af40;
          }
          *(undefined4 *)(this_00 + 4) = uVar4;
          android::BBinder::~BBinder((BBinder *)(this_00 + 4));
          IBlueToothCallback::~IBlueToothCallback(this_00);
                    /* WARNING: Could not recover jumptable at 0x0003909c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(code *)0x3903b)(this_00);
          return;
        }
        local_30 = operator_new(uVar8);
      }
      local_2c = uVar8 + (int)local_30;
      __n = iStack_3c - (int)local_40;
      local_34 = local_30;
      if (__n != 0) {
        local_30 = memmove(local_30,local_40,__n);
      }
      local_30 = (void *)((int)local_30 + __n);
      iVar2 = SPBlueToothImpl::BTRfcommMgr_getCallbackObjectByUUid
                        ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_34,
                         iVar10);
      std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_34);
      if (iVar2 == 0) {
        if (local_50 != 0) goto LAB_0003900e;
        goto LAB_00038fc6;
      }
      piVar3 = (int *)__dynamic_cast(iVar2,&SPCallbackBase::typeinfo,&BTCBK_Rfcomm::typeinfo,0);
      if (piVar3 == (int *)0x0) break;
      (**(code **)(*piVar3 + 8))(piVar3,param_2,param_4,param_5);
      iVar10 = iVar10 + 1;
      local_50 = iVar1;
    }
    __android_log_print(6,"BlueToothCallbackImpl",&DAT_00045a63,"BTRfcommCbk",0xf7,7);
LAB_0003900e:
    std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
              ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_40);
  }
  return;
}
