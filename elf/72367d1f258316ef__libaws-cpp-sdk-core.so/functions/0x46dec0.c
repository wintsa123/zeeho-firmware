// 功能：文件输入流 seek：调用 fseek 并将失败映射为错误码
// 名称：FUN_0046dec0
// 地址：0x46dec0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
FUN_0046dec0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;

  if (param_5 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 2;
  }
  iVar1 = aws_fseek(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x18),param_3,param_4,
                    uVar2);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
