// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、volume::VolumeDetector::~VolumeDetector、android::RefBase::decStrong、FUN_00019438、FUN_00026a06，使用字符串 "detector"，并访问全局量 DAT_00042b7c，根据条件分支处理。
// 名称：FUN_00026a34
// 地址：0x26a34
// 组件：device_server
// 反编译器：Ghidra 12.2

undefined4 * FUN_00026a34(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  undefined **ppuVar1;
  undefined *puVar2;
  int iVar3;
  int *piVar4;
  void *pvVar5;

  if (param_2 == 0) {
    puVar2 = (undefined *)*param_3;
  }
  else {
    puVar2 = &DAT_00042b7c;
  }
  *param_1 = puVar2;
  if (param_2 == 0) {
    ppuVar1 = (undefined **)param_3[1];
    iVar3 = *(int *)(puVar2 + -0xc);
  }
  else {
    iVar3 = 8;
    ppuVar1 = &PTR_LAB_00026aec_1_00042ba0;
  }
  pvVar5 = (void *)param_1[1];
  *(undefined ***)((int)param_1 + iVar3) = ppuVar1;
  if (pvVar5 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("detector","VolumeDetector.cpp",0x411,
                  "virtual volume::VolumeDetector::~VolumeDetector()");
  }
  piVar4 = *(int **)((int)pvVar5 + 0x88);
  if (piVar4 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar4 + -0xc) + (int)piVar4));
  }
  *(undefined4 *)((int)pvVar5 + 0x88) = 0;
  FUN_00019438((int)pvVar5 + 0x84,0);
  FUN_00026a06((int)pvVar5 + 0x90,0);
  FUN_00026898(pvVar5);
  operator_delete(pvVar5,0xb8);
  param_1[1] = 0;
  if (param_2 << 0x1e < 0) {
    android::RefBase::~RefBase((RefBase *)(param_1 + 2));
  }
  return param_1;
}
