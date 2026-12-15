// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、FUN_0016eabc、FUN_0016e9a4、qrcodegen_getSize，使用字符串 "0 <= (int)mask && (int)mask <= 7"，并访问全局量 DAT_002c7f74，根据条件分支处理。
// 名称：FUN_0016dcf0
// 地址：0x16dcf0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_0016dcf0(int param_1,uint param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  uint local_14;

  if (((int)param_2 < 0) || (7 < (int)param_2)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("0 <= (int)mask && (int)mask <= 7","qrcodegen.c",0x206,"drawFormatBits");
  }
  param_2 = *(int *)(&DAT_002c7f74 + param_1 * 4) << 3 | param_2;
  local_14 = param_2;
  for (local_18 = 0; local_18 < 10; local_18 = local_18 + 1) {
    local_14 = ((int)local_14 >> 9) * 0x537 ^ local_14 << 1;
  }
  uVar3 = (local_14 | param_2 << 10) ^ 0x5412;
  if ((int)uVar3 >> 0xf != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("bits >> 15 == 0","qrcodegen.c",0x20d,"drawFormatBits");
  }
  for (local_1c = 0; local_1c < 6; local_1c = local_1c + 1) {
    uVar1 = FUN_0016eabc(uVar3,local_1c);
    FUN_0016e9a4(param_3,8,local_1c,uVar1);
  }
  uVar1 = FUN_0016eabc(uVar3,6);
  FUN_0016e9a4(param_3,8,7,uVar1);
  uVar1 = FUN_0016eabc(uVar3,7);
  FUN_0016e9a4(param_3,8,8,uVar1);
  uVar1 = FUN_0016eabc(uVar3,8);
  FUN_0016e9a4(param_3,7,8,uVar1);
  for (local_20 = 9; local_20 < 0xf; local_20 = local_20 + 1) {
    uVar1 = FUN_0016eabc(uVar3,local_20);
    FUN_0016e9a4(param_3,0xe - local_20,8,uVar1);
  }
  iVar2 = qrcodegen_getSize(param_3);
  for (local_24 = 0; local_24 < 8; local_24 = local_24 + 1) {
    uVar1 = FUN_0016eabc(uVar3,local_24);
    FUN_0016e9a4(param_3,(iVar2 + -1) - local_24,8,uVar1);
  }
  for (local_28 = 8; local_28 < 0xf; local_28 = local_28 + 1) {
    uVar1 = FUN_0016eabc(uVar3,local_28);
    FUN_0016e9a4(param_3,8,iVar2 + -0xf + local_28,uVar1);
  }
  FUN_0016e9a4(param_3,8,iVar2 + -8,1);
  return;
}
