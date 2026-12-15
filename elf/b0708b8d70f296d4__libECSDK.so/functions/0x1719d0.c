// 功能：实现 close_：清理、释放相关资源或注销对象；调用 ecLog、shutdown、close，使用字符串 "INFO"，根据条件分支处理，读写参数对象字段。
// 名称：close_
// 地址：0x1719d0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void close_(int param_1)

{
  undefined4 uVar1;

  uVar1 = (**(code **)(param_1 + 0x1c))();
  ecLog(1,2,"INFO","[%s]close_ begin",uVar1);
  (**(code **)(param_1 + 0xc))(param_1);
  if (0 < *(int *)(param_1 + 0x50)) {
    uVar1 = (**(code **)(param_1 + 0x1c))();
    ecLog(1,1,"DEBUG","[%s]close: {ip=%s, port=%d} mSock=%d",uVar1,param_1 + 0x28,
          *(undefined4 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x50));
    shutdown(*(int *)(param_1 + 0x50),1);
    close(*(int *)(param_1 + 0x50));
    *(undefined4 *)(param_1 + 0x50) = 0xffffffff;
  }
  uVar1 = (**(code **)(param_1 + 0x1c))();
  ecLog(1,2,"INFO","[%s]close_ end",uVar1);
  return;
}
