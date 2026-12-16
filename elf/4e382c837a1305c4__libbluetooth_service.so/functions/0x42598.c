// 功能：实现 btConnectClearAllProfileDenyList：中止执行流程或报告断言失败；调用 spbt::BtDenyListEventHadnlder::btConnectClearAllProfileDenyList、FUN_00042020、memcmp、__android_log_print、abort，使用字符串 "[%s %s:%d] AssertNotNull is not successfully.…"，并访问全局量 DAT_0006ba74，根据条件分支处理。
// 名称：btConnectClearAllProfileDenyList
// 地址：0x42598
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BtDenyListEventHadnlder::btConnectClearAllProfileDenyList(spbt::_BTAddr) */

void spbt::BtDenyListEventHadnlder::btConnectClearAllProfileDenyList
               (undefined4 param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  undefined4 *__s1;
  undefined4 uVar7;
  int local_38;
  undefined4 uStack_34;
  int local_30;
  undefined2 local_2c;

  local_38 = param_2;
  uStack_34 = param_3;
  iVar3 = FUN_00042020(param_2,param_3);
  piVar1 = BlueToothOperationFactory::oper;
  if (iVar3 == 0) {
    return;
  }
  if (BlueToothOperationFactory::oper == (int *)0x0) {
    uVar7 = 0x199;
    pcVar6 = "[%s %s:%d] AssertNotNull is not successfully.So abort!!!\n";
  }
  else {
    iVar4 = (**(code **)(*BlueToothOperationFactory::oper + 0x360))
                      (BlueToothOperationFactory::oper,&local_38);
    iVar2 = recordAllProfileDisconnectAddress;
    iVar3 = DAT_0006ba74;
    if (iVar4 == 0) {
      local_30 = local_38;
      local_2c = (undefined2)uStack_34;
      for (iVar4 = 0; iVar3 != iVar4; iVar4 = iVar4 + 1) {
        __s1 = (undefined4 *)(iVar4 * 6 + iVar2);
        iVar5 = memcmp(__s1,&local_30,6);
        if (iVar5 == 0) {
          *__s1 = 0;
          *(undefined2 *)(__s1 + 1) = 0;
          break;
        }
      }
      local_30 = 0;
      iVar3 = (**(code **)(*piVar1 + 0xdc))(piVar1,&local_38,&local_30);
      if (iVar3 == 0) {
        if (local_30 == 0) {
          return;
        }
        iVar3 = (**(code **)(*piVar1 + 0xd4))(piVar1,&local_38,local_30,1);
        if (iVar3 == 0) {
          return;
        }
        uVar7 = 0x1a8;
        pcVar6 = "[%s][%s][line is %d] AssertEqual is not successfully.So abort!!!\n\n";
      }
      else {
        uVar7 = 0x1a4;
        pcVar6 = "[%s][%s][line is %d] AssertEqual is not successfully.So abort!!!\n\n";
      }
    }
    else {
      uVar7 = 0x19c;
      pcVar6 = "[%s][%s][line is %d] AssertEqual is not successfully.So abort!!!\n\n";
    }
  }
  __android_log_print(6,"BtDenyListEventHadnlder",pcVar6,
                      "BluetoothCallBackEventHandler/BtDenyListEventHadnlder.cpp",
                      "btConnectClearAllProfileDenyList",uVar7);
                    /* WARNING: Subroutine does not return */
  abort();
}
