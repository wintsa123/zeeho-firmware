// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、volume::VolumeDetector::start、operator_new、FUN_0002458e、FUN_00026d38，使用字符串 "detector"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00026d84
// 地址：0x26d84
// 组件：device_server
// 反编译器：Ghidra 12.2

void FUN_00026d84(int param_1,undefined4 param_2)

{
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_1c;

  iVar2 = *(int *)(param_1 + 4);
  uStack_1c = param_2;
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("detector","VolumeDetector.cpp",0x42d,"void volume::VolumeDetector::start()");
  }
  uVar3 = *(undefined4 *)(iVar2 + 0x90);
  pvVar1 = operator_new(0x10);
  FUN_0002458e(pvVar1,iVar2);
  FUN_00026d38(&uStack_1c,pvVar1);
  FUN_00027c50(uVar3,iVar2 + 0x94,&uStack_1c);
  FUN_00026d6a(&uStack_1c);
  service_utils::MessageQueue::start();
  FUN_00027bcc(*(undefined4 *)(iVar2 + 0x90));
  return;
}
