// 功能：实现 BTServiceCbkHandle：解析输入并执行相应处理流程；调用 spbt::BlueToothCallBackHandle::BTServiceCbkHandle、BlueToothSemWaitAndPost::BlueToothSemWaitAndPost、btAddrIsExistInVec、_M_realloc_insert<spbt::_BTAddr_const&>、deleteVecElementByBTAddr，使用字符串 "BluetoothCallBackEventHandle…
// 名称：BTServiceCbkHandle
// 地址：0x475dc
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueToothCallBackHandle::BTServiceCbkHandle(spbt::_BTAddr*, spbt::BTServiceEvent, void*) */

void __thiscall
spbt::BlueToothCallBackHandle::BTServiceCbkHandle
          (BlueToothCallBackHandle *this,_BTAddr *param_1,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  BlueToothCallBackHandle BVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  _BTAddr *p_Var6;
  undefined4 *puStack_1c;

  uVar5 = 0x48;
  p_Var6 = param_1;
  uVar4 = param_3;
  puStack_1c = param_4;
  BlueToothSemWaitAndPost::BlueToothSemWaitAndPost
            ((BlueToothSemWaitAndPost *)&puStack_1c,(sem_t *)(this + 0x20),
             "BluetoothCallBackEventHandler/BlueToothCallbackHandle.cpp","BTServiceCbkHandle",0x48);
  switch(param_3) {
  case 0x101:
    uVar4 = 0;
    goto LAB_00047670;
  case 0x102:
    this[0x1d] = (BlueToothCallBackHandle)0x0;
    uVar4 = 1;
    goto LAB_00047670;
  case 0x103:
    this[0x1d] = (BlueToothCallBackHandle)0x0;
    uVar4 = 2;
    goto LAB_00047670;
  case 0x104:
    this[0x1d] = (BlueToothCallBackHandle)0x0;
    uVar4 = 3;
LAB_00047670:
    *(undefined4 *)(this + 0x14) = uVar4;
    break;
  case 0x106:
    BVar3 = (BlueToothCallBackHandle)0x1;
    goto LAB_00047696;
  case 0x107:
    BVar3 = (BlueToothCallBackHandle)0x0;
LAB_00047696:
    this[0x1c] = BVar3;
    break;
  case 0x10a:
    *(undefined4 *)(this + 0x18) = *param_4;
    break;
  case 0x114:
    iVar1 = btAddrIsExistInVec(this,(vector *)(this + 8),param_1);
    if (iVar1 == 0) {
      puVar2 = *(undefined4 **)(this + 0xc);
      if (puVar2 == *(undefined4 **)(this + 0x10)) {
        std::vector<spbt::_BTAddr,std::allocator<spbt::_BTAddr>>::
        _M_realloc_insert<spbt::_BTAddr_const&>
                  ((vector<spbt::_BTAddr,std::allocator<spbt::_BTAddr>> *)(this + 8),puVar2,param_1,
                   *(undefined4 **)(this + 0x10),uVar5,p_Var6,uVar4);
      }
      else {
        *puVar2 = *(undefined4 *)param_1;
        *(undefined2 *)(puVar2 + 1) = *(undefined2 *)(param_1 + 4);
        *(int *)(this + 0xc) = *(int *)(this + 0xc) + 6;
      }
    }
    break;
  case 0x115:
    deleteVecElementByBTAddr(this,(vector *)(this + 8),param_1);
  }
  BlueToothSemWaitAndPost::~BlueToothSemWaitAndPost((BlueToothSemWaitAndPost *)&puStack_1c);
  return;
}
