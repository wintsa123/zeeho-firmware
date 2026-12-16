// 功能：解析证书状态请求扩展：至少读取 5 字节时取 status_type，值为 1 时将连接偏移 0x8f8 的标志置 1；入参 param_1、param_2，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_005197f8
// 地址：0x5197f8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_005197f8(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  char local_9;

  if ((uint)(*(int *)(param_2 + 0x14) - *(int *)(param_2 + 0x10)) < 5) {
    uVar2 = 0;
  }
  else {
    local_9 = '\0';
    iVar1 = FUN_00484ba0(param_2,&local_9);
    if (iVar1 < 0) {
      uVar2 = 0xffffffff;
    }
    else if (local_9 == '\x01') {
      *(undefined4 *)(param_1 + 0x8f8) = 1;
      uVar2 = 0;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}
