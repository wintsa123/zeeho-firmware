// 功能：ECAudioPlayManage：处理 Stop 事件。
// 名称：onStop
// 地址：0x42530
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECAudioPlayManage::onStop(ECSDKFrameWork::ECAudioType) */

void __thiscall ECSDKFrameWork::ECAudioPlayManage::onStop(ECAudioPlayManage *this,int param_2)

{
  ECAudioPlayManage *pEVar1;
  ECAudioPlayManage *pEVar2;
  ECAudioPlayManage *pEVar3;
  ECAudioPlayManage *pEVar4;
  ECAudioPlayManage *pEVar5;
  bool bVar6;
  int local_1c [2];
  int *local_14;

  pEVar5 = this + 0x1c;
  local_1c[0] = param_2;
  ecLog(0x10,1,"DEBUG","[ECAudioPlayManage]: onStop:%u",param_2);
  if (*(ECAudioPlayManage **)(this + 0x20) != (ECAudioPlayManage *)0x0) {
    pEVar1 = pEVar5;
    pEVar2 = *(ECAudioPlayManage **)(this + 0x20);
    do {
      if (*(int *)(pEVar2 + 0x10) < local_1c[0]) {
        pEVar3 = *(ECAudioPlayManage **)(pEVar2 + 0xc);
      }
      else {
        pEVar3 = *(ECAudioPlayManage **)(pEVar2 + 8);
        pEVar1 = pEVar2;
      }
      pEVar2 = pEVar3;
    } while (pEVar3 != (ECAudioPlayManage *)0x0);
    bVar6 = pEVar5 != pEVar1;
    pEVar5 = pEVar1;
    if ((bVar6) && (*(int *)(pEVar1 + 0x10) <= local_1c[0])) goto LAB_00042584;
  }
  local_14 = local_1c;
  pEVar1 = (ECAudioPlayManage *)FUN_00041d68(this + 0x18,pEVar5,&local_14);
LAB_00042584:
  DataMemoryBarrier(0x1b);
  pEVar1[0x14] = (ECAudioPlayManage)0x1;
  DataMemoryBarrier(0x1b);
  pEVar5 = *(ECAudioPlayManage **)(this + 0x50);
  pEVar1 = this + 0x4c;
  if (pEVar5 != (ECAudioPlayManage *)0x0) {
    pEVar2 = pEVar1;
    pEVar3 = pEVar5;
    do {
      if (*(int *)(pEVar3 + 0x10) < local_1c[0]) {
        pEVar4 = *(ECAudioPlayManage **)(pEVar3 + 0xc);
      }
      else {
        pEVar4 = *(ECAudioPlayManage **)(pEVar3 + 8);
        pEVar2 = pEVar3;
      }
      pEVar3 = pEVar4;
    } while (pEVar4 != (ECAudioPlayManage *)0x0);
    if ((pEVar1 != pEVar2) && (*(int *)(pEVar2 + 0x10) <= local_1c[0])) {
      pEVar2 = pEVar1;
      do {
        if (*(int *)(pEVar5 + 0x10) < local_1c[0]) {
          pEVar3 = *(ECAudioPlayManage **)(pEVar5 + 0xc);
        }
        else {
          pEVar3 = *(ECAudioPlayManage **)(pEVar5 + 8);
          pEVar2 = pEVar5;
        }
        pEVar5 = pEVar3;
      } while (pEVar3 != (ECAudioPlayManage *)0x0);
      if ((pEVar1 == pEVar2) || (local_1c[0] < *(int *)(pEVar2 + 0x10))) {
        local_14 = local_1c;
        pEVar2 = (ECAudioPlayManage *)FUN_00042358(this + 0x48,pEVar2,&local_14);
      }
      ECAudioPlayBuffer::notify(*(ECAudioPlayBuffer **)(pEVar2 + 0x14));
    }
  }
  ecLog(0x10,1,"DEBUG","[ECAudioPlayManage]: onStop end",param_2);
  return;
}
