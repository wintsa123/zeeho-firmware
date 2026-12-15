// 功能：实现 btPhoneMgr_BTPhone_getProgressingCall：查询、读取或获取所需数据；调用 spbt::BlueTooth::btPhoneMgr_BTPhone_getProgressingCall、__android_log_print、pstBtAddr、FUN_0003eb14、BT_GL_MutexLock，使用字符串 "BlueToothImpl"，根据条件分支处理，返回处理结果。
// 名称：btPhoneMgr_BTPhone_getProgressingCall
// 地址：0x3a644
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btPhoneMgr_BTPhone_getProgressingCall(spbt::_BTAddr*, spbt::BTCall_*) */

int __thiscall
spbt::BlueTooth::btPhoneMgr_BTPhone_getProgressingCall
          (BlueTooth *this,_BTAddr *param_1,BTCall_ *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  BTCall_ *pBVar3;
  uint uVar4;

  __android_log_print(3,"BlueToothImpl","[%s:%d] pstBtAddr(%x:%x:%x:%x:%x:%x)\n",
                      "btPhoneMgr_BTPhone_getProgressingCall",0x60d,*param_1,param_1[1],param_1[2],
                      param_1[3],param_1[4],param_1[5]);
  __android_log_print(3,0,"%s\n","BTPhone_getProgressingCall",unaff_r4,unaff_r5);
  iVar1 = FUN_0003eb14(param_1);
  if (iVar1 == 0) {
    __android_log_print(6,0,"pCtrl NULL\n");
    iVar1 = 1;
  }
  else {
    BT_GL_MutexLock(*(undefined4 *)(iVar1 + 0x18));
    pBVar3 = *(BTCall_ **)(iVar1 + 4);
    iVar2 = *(int *)pBVar3;
    if (iVar2 == 0) {
      BTCall_dump(pBVar3);
      BTCall_clone(param_2,pBVar3);
    }
    uVar4 = (uint)(iVar2 == 0);
    if (*(int *)(*(int *)(iVar1 + 4) + 0x98) == 0) {
      pBVar3 = (BTCall_ *)(*(int *)(iVar1 + 4) + 0x98);
      BTCall_dump(pBVar3);
      uVar4 = 1;
      BTCall_clone(param_2,pBVar3);
    }
    BT_GL_MutexUnlock(*(undefined4 *)(iVar1 + 0x18));
    iVar1 = 1 - uVar4;
  }
  return iVar1;
}
