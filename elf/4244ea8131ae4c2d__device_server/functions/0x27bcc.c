// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、FileSystemObserver::start、operator_new、FUN_00027670、FUN_00027aae，使用字符串 "observer"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00027bcc
// 地址：0x27bcc
// 组件：device_server
// 反编译器：Ghidra 12.2

void FUN_00027bcc(int param_1)

{
  void *pvVar1;
  int *piVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 4);
  if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("observer","FileSystemObserver.cpp",0x113,"void FileSystemObserver::start()");
  }
  pvVar1 = operator_new(0x90);
  FUN_00027670(pvVar1,iVar3 + 0x18);
  FUN_00027aae(iVar3 + 0x2c,pvVar1);
  piVar2 = *(int **)(iVar3 + 0x2c);
                    /* WARNING: Could not recover jumptable at 0x00027c1e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)((int)piVar2 + *(int *)(*piVar2 + -0xc)) + 8))
            ((int)piVar2 + *(int *)(*piVar2 + -0xc),"ObserverThread",0);
  return;
}
