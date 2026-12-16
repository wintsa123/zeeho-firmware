// 功能：实现 BTSrvTest_sendPackagedCmd：设置、写入或发送数据；调用 spbt::SPBlueToothImpl::BTSrvTest_sendPackagedCmd、__android_log_print，使用字符串 "SPBlueTooth"，根据条件分支处理，读写参数对象字段。
// 名称：BTSrvTest_sendPackagedCmd
// 地址：0x2fb50
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::BTSrvTest_sendPackagedCmd() */

undefined4 spbt::SPBlueToothImpl::BTSrvTest_sendPackagedCmd(void)

{
  int in_r0;
  undefined4 uVar1;

  if (*(int **)(in_r0 + 8) == (int *)0x0) {
    __android_log_print(6,"SPBlueTooth","[%s:%d] BlueTooth service is not initialized!\n",
                        "BTSrvTest_sendPackagedCmd",0x683);
    return 1;
  }
                    /* WARNING: Could not recover jumptable at 0x0002fb62. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(in_r0 + 8) + 0x148))();
  return uVar1;
}
