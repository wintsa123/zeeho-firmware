// 功能：内部函数：中止执行流程或报告断言失败；调用 block、android::RefBase::RefBase、__assert_fail、volume::VolumeDetectorMessageHandler::VolumeDetectorMessageHandler，使用字符串 "mDetector"，并访问全局量 DAT_00042a00，根据条件分支处理。
// 名称：FUN_00024672
// 地址：0x24672
// 组件：device_server
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000238d0) */
/* WARNING: Removing unreachable block (ram,0x00023916) */
/* WARNING: Removing unreachable block (ram,0x000238da) */

undefined4 * FUN_00024672(undefined4 *param_1,int param_2)

{
  android::RefBase::RefBase((RefBase *)(param_1 + 2));
  param_1[2] = &DAT_00042a00;
  *param_1 = &PTR_FUN_000246e8_1_00042a44;
  *param_1 = &PTR_FUN_000246e8_1_00042a44;
  param_1[2] = &PTR_LAB_000246f0_1_00042a6c;
  param_1[1] = param_2;
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("mDetector","VolumeDetector.cpp",0x2e9,
                  "volume::VolumeDetectorMessageHandler::VolumeDetectorMessageHandler(volume::VolumeDetectorImpl*)"
                 );
  }
  return param_1;
}
