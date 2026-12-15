// 功能：准备服务端握手密钥材料：调用 FUN_004e1f38 处理连接 +0x60c 的缓冲，成功后根据连接 +0x68 是否为 0 选择 +0x4d4 或 +0x44c 的密钥块，调用 FUN_004e38fe 处理，失败返回 -1，成功返回 0。
// 名称：FUN_004e3888
// 地址：0x4e3888
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004e3888(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;

  uVar2 = FUN_004e1f38(param_1,param_1 + 0x60c);
  cVar1 = FUN_004fbab4(uVar2);
  if (cVar1 == '\x01') {
    if (*(int *)(param_1 + 0x68) == 0) {
      iVar3 = FUN_004e38fe(param_1,*(undefined4 *)(param_1 + 0x4d4));
      if (iVar3 < 0) {
        return 0xffffffff;
      }
    }
    else {
      iVar3 = FUN_004e38fe(param_1,*(undefined4 *)(param_1 + 0x44c));
      if (iVar3 < 0) {
        return 0xffffffff;
      }
    }
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
