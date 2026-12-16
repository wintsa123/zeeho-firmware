// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail，使用字符串 "21 <= qrsize && qrsize <= 177 && 0 <= x && x …"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0016e9a4
// 地址：0x16e9a4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_0016e9a4(byte *param_1,int param_2,int param_3,char param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;

  uVar1 = (uint)*param_1;
  if ((((uVar1 < 0x15) || (0xb1 < uVar1)) || (param_2 < 0)) ||
     ((((int)uVar1 <= param_2 || (param_3 < 0)) || ((int)uVar1 <= param_3)))) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("21 <= qrsize && qrsize <= 177 && 0 <= x && x < qrsize && 0 <= y && y < qrsize",
                  "qrcodegen.c",0x30d,"setModuleBounded");
  }
  uVar1 = uVar1 * param_3 + param_2;
  uVar2 = uVar1 & 7;
  iVar3 = ((int)uVar1 >> 3) + 1;
  if (param_4 == '\0') {
    param_1[iVar3] = ~(byte)(1 << uVar2) & param_1[iVar3];
  }
  else {
    param_1[iVar3] = (byte)(1 << uVar2) | param_1[iVar3];
  }
  return;
}
