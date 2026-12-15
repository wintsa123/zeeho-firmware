// 功能：实现 BTRfcommCbk：中止执行流程或报告断言失败；调用 spbt::BtRemoveBond::BTRfcommCbk、FUN_00041960、ProfileConnectManager::getInstance、ProfileConnectManager::isNoneProfileConnected、__android_log_print，使用字符串 "[%s %s:%d] AssertNotNull is not successfully.…"，并访问全局量 LAB_00041e50，根据条件…
// 名称：BTRfcommCbk
// 地址：0x41dd4
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BtRemoveBond::BTRfcommCbk(int, spbt::_BTAddr*, spbt::BTRfcommEventType, void*) */

void spbt::BtRemoveBond::BTRfcommCbk(int param_1,undefined4 param_2,_BTAddr *param_3,int param_4)

{
  ProfileConnectManager *pPVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 uVar5;
  _BTAddr *p_Var6;

  p_Var6 = param_3;
  pPVar1 = (ProfileConnectManager *)FUN_00041960(param_3);
  if ((pPVar1 != (ProfileConnectManager *)0x0) && (param_4 == 3)) {
    pPVar1 = (ProfileConnectManager *)ProfileConnectManager::getInstance(pPVar1);
    iVar2 = ProfileConnectManager::isNoneProfileConnected(pPVar1,param_3);
    if (iVar2 != 0) {
      if (BlueToothOperationFactory::oper == (int *)0x0) {
        uVar5 = 0xcb;
        pcVar4 = "[%s %s:%d] AssertNotNull is not successfully.So abort!!!\n";
      }
      else {
        iVar2 = (**(code **)(*BlueToothOperationFactory::oper + 0x35c))
                          (BlueToothOperationFactory::oper,param_3);
        if (iVar2 == 0) goto LAB_00041e50;
        uVar5 = 0xcd;
        pcVar4 = "[%s][%s][line is %d] AssertEqual is not successfully.So abort!!!\n\n";
      }
      __android_log_print(6,"BtRemoveBond",pcVar4,"BluetoothCallBackEventHandler/BtRemoveBond.cpp",
                          "BTRfcommCbk",uVar5,p_Var6);
                    /* WARNING: Subroutine does not return */
      abort();
    }
  }
LAB_00041e50:
  piVar3 = *(int **)(param_1 + 4);
  if (piVar3 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00041e6a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar3 + 0x1c))(piVar3,param_2,param_3,param_4);
  return;
}
