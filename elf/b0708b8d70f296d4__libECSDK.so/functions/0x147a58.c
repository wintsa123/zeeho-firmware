// 功能：实现 mDNSPlatformInterfaceIndexfromInterfaceID：中止执行流程或报告断言失败；调用 __assert_fail，使用字符串 "m != NULL"，根据条件分支处理，包含循环遍历。
// 名称：mDNSPlatformInterfaceIndexfromInterfaceID
// 地址：0x147a58
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int mDNSPlatformInterfaceIndexfromInterfaceID(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("m != NULL","src/mDNSPosix/mDNSPosix.c",0x232,
                  "mDNSPlatformInterfaceIndexfromInterfaceID");
  }
  if (param_2 == (int *)0xfffffffe) {
    iVar1 = -1;
  }
  else if (param_2 == (int *)0xfffffffc) {
    iVar1 = -3;
  }
  else if (param_2 == (int *)0x0) {
    iVar1 = 0;
  }
  else {
    piVar2 = *(int **)(param_1 + 0x1fd4);
    if (param_2 != piVar2 && piVar2 != (int *)0x0) {
      do {
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0 && param_2 != piVar2);
    }
    iVar1 = 0;
    if (piVar2 != (int *)0x0) {
      iVar1 = piVar2[0x52a];
    }
  }
  return iVar1;
}
