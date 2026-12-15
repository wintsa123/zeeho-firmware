// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail，使用字符串 "m != NULL"，并访问全局量 DAT_0007ab74，根据条件分支处理。
// 名称：FUN_00011d68
// 地址：0x11d68
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4 FUN_00011d68(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("m != NULL","mDNSPosix.c",0x22c,"mDNSPlatformInterfaceIndexfromInterfaceID");
  }
  if (param_2 == (undefined4 *)0xfffffffe) {
    uVar1 = 0xffffffff;
  }
  else if (param_2 == (undefined4 *)0xfffffffc) {
    uVar1 = 0xfffffffd;
  }
  else if (param_2 == (undefined4 *)0x0) {
    uVar1 = 0;
  }
  else {
    for (puVar2 = *(undefined4 **)(param_1 + 0x2178); puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)*puVar2) {
      if (puVar2 == param_2) {
        return puVar2[0x582];
      }
    }
    for (puVar2 = DAT_0007ab74; uVar1 = 0, puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)*puVar2) {
      if (puVar2 == param_2) {
        return puVar2[0x582];
      }
    }
  }
  return uVar1;
}
