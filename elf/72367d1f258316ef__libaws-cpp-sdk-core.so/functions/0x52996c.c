// 功能：s2n 设置密码 assslv2 服务端；入参 param_1，主要调用 FUN_004b7928，并写入 p1+0x30、p1+0xc 字段，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_0052996c
// 地址：0x52996c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0052996c(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
    uVar2 = 0;
  }
  else if (*(byte *)(param_1 + 0x30) < 0x22) {
    iVar1 = FUN_004b7928(*(undefined4 *)(param_1 + 0xc),&DAT_00660c1c);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
