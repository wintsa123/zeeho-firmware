// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、qrcodegen_getSize、FUN_0016e914、FUN_0016e9a4，使用字符串 "0 <= (int)mask && (int)mask <= 7"，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_0016e0ac
// 地址：0x16e0ac
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_0016e0ac(undefined4 param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  bool local_19;
  int local_18;
  uint local_14;

  if ((param_3 < 0) || (7 < param_3)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("0 <= (int)mask && (int)mask <= 7","qrcodegen.c",0x261,"applyMask");
  }
  iVar2 = qrcodegen_getSize(param_2);
  for (local_14 = 0; (int)local_14 < iVar2; local_14 = local_14 + 1) {
    for (local_18 = 0; local_18 < iVar2; local_18 = local_18 + 1) {
      iVar3 = FUN_0016e914(param_1,local_18,local_14);
      if (iVar3 == 0) {
        switch(param_3) {
        case 0:
          local_19 = (local_14 + local_18 & 1) == 0;
          break;
        case 1:
          local_19 = (local_14 & 1) == 0;
          break;
        case 2:
          local_19 = local_18 % 3 == 0;
          break;
        case 3:
          local_19 = (int)(local_18 + local_14) % 3 == 0;
          break;
        case 4:
          local_19 = ((int)local_14 / 2 + local_18 / 3 & 1U) == 0;
          break;
        case 5:
          uVar4 = local_14 * local_18 & 1;
          if ((int)(local_14 * local_18) < 0) {
            uVar4 = -uVar4;
          }
          local_19 = uVar4 + (int)(local_14 * local_18) % 3 == 0;
          break;
        case 6:
          uVar4 = local_14 * local_18 & 1;
          if ((int)(local_14 * local_18) < 0) {
            uVar4 = -uVar4;
          }
          local_19 = (uVar4 + (int)(local_14 * local_18) % 3 & 1) == 0;
          break;
        case 7:
          uVar4 = local_14 + local_18 & 1;
          if ((int)(local_14 + local_18) < 0) {
            uVar4 = -uVar4;
          }
          local_19 = (uVar4 + (int)(local_14 * local_18) % 3 & 1) == 0;
          break;
        default:
                    /* WARNING: Subroutine does not return */
          __assert_fail("false","qrcodegen.c",0x271,"applyMask");
        }
        cVar1 = FUN_0016e914(param_2,local_18,local_14);
        FUN_0016e9a4(param_2,local_18,local_14,local_19 != (bool)cVar1);
      }
    }
  }
  return;
}
