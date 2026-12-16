// 功能：实现 BTSrvTest_pcInit：初始化、分配或创建对象并建立所需关联；调用 spbt::SPBlueToothImpl::BTSrvTest_pcInit、__android_log_print，使用字符串 "SPBlueTooth"，根据条件分支处理，读写参数对象字段。
// 名称：BTSrvTest_pcInit
// 地址：0x2fc90
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::BTSrvTest_pcInit() */

undefined4 spbt::SPBlueToothImpl::BTSrvTest_pcInit(void)

{
  int in_r0;
  undefined4 uVar1;

  if (*(int **)(in_r0 + 8) == (int *)0x0) {
    __android_log_print(6,"SPBlueTooth","[%s:%d] BlueTooth service is not initialized!\n",
                        "BTSrvTest_pcInit",0x6ba);
    return 1;
  }
                    /* WARNING: Could not recover jumptable at 0x0002fca2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(in_r0 + 8) + 0x15c))();
  return uVar1;
}
