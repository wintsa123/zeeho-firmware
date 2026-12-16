// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail，使用字符串 "n <= qrsize * 3"，根据条件分支处理，返回处理结果。
// 名称：FUN_0016e6d4
// 地址：0x16e6d4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_0016e6d4(int *param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  int iVar3;

  iVar3 = param_1[1];
  if (param_2 * 3 < iVar3) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("n <= qrsize * 3","qrcodegen.c",0x2ce,"finderPenaltyCountPatterns");
  }
  if ((((iVar3 < 1) || (iVar3 != param_1[2])) || (param_1[3] != iVar3 * 3)) ||
     ((iVar3 != param_1[4] || (iVar3 != param_1[5])))) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if (((bVar2) && (iVar3 * 4 <= *param_1)) && (iVar3 <= param_1[6])) {
    iVar1 = 1;
  }
  else {
    iVar1 = 0;
  }
  if (((bVar2) && (iVar3 * 4 <= param_1[6])) && (iVar3 <= *param_1)) {
    iVar3 = 1;
  }
  else {
    iVar3 = 0;
  }
  return iVar3 + iVar1;
}
