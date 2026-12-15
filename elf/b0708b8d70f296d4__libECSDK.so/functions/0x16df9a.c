// 功能：内部函数：中止执行流程或报告断言失败；调用 qrcodegen_getSize、FUN_0016e914、FUN_0016eabc、FUN_0016e9a4、__assert_fail，使用字符串 "i == dataLen * 8"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0016df9a
// 地址：0x16df9a
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_0016df9a(int param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  int local_18;
  int local_14;
  int local_10;
  uint local_c;

  iVar3 = qrcodegen_getSize(param_3);
  local_c = 0;
  for (local_10 = iVar3 + -1; 0 < local_10; local_10 = local_10 + -2) {
    if (local_10 == 6) {
      local_10 = 5;
    }
    for (local_14 = 0; local_14 < iVar3; local_14 = local_14 + 1) {
      for (local_18 = 0; local_18 < 2; local_18 = local_18 + 1) {
        if ((local_10 + 1U & 2) == 0) {
          iVar4 = (iVar3 + -1) - local_14;
        }
        else {
          iVar4 = local_14;
        }
        cVar1 = FUN_0016e914(param_3,local_10 - local_18,iVar4);
        if ((cVar1 != '\x01') && ((int)local_c < param_2 * 8)) {
          uVar2 = FUN_0016eabc(*(undefined1 *)(param_1 + ((int)local_c >> 3)),~local_c & 7);
          FUN_0016e9a4(param_3,local_10 - local_18,iVar4,uVar2);
          local_c = local_c + 1;
        }
      }
    }
  }
  if (local_c != param_2 * 8) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("i == dataLen * 8","qrcodegen.c",599,"drawCodewords");
  }
  return;
}
