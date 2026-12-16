// 功能：客户端 ECDHE 密钥交换处理分支：调用 ECDHE 辅助函数处理共享密钥并写入连接偏移 0x60c/+0x248；入参 param_1、param_2，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_00533b6c
// 地址：0x533b6c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00533b6c(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0050425a(param_1 + 0x248,param_1 + 0x60c,param_2);
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = FUN_00504a74(param_1 + 0x248);
    if (iVar1 < 0) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}
