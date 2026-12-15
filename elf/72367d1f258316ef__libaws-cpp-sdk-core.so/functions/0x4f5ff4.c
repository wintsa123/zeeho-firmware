// 功能：释放 PSK/参数表对象：遍历条目并对每项偏移 0 和 0x10 的字节块调用 FUN_004f89f4，再释放条目数组（条目数左移 5）和 0x10 字节的对象，失败返回 -1。
// 名称：FUN_004f5ff4
// 地址：0x4f5ff4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004f5ff4(uint *param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint *local_14 [2];
  uint local_c;

  if (param_1 == (uint *)0x0) {
    uVar2 = 0;
  }
  else {
    local_14[0] = param_1;
    for (local_c = 0; local_c < *local_14[0]; local_c = local_c + 1) {
      if (*(int *)(local_c * 0x20 + local_14[0][3] + 4) != 0) {
        iVar1 = FUN_004f89f4(local_c * 0x20 + local_14[0][3]);
        if (iVar1 < 0) {
          return 0xffffffff;
        }
        iVar1 = FUN_004f89f4(local_c * 0x20 + local_14[0][3] + 0x10);
        if (iVar1 < 0) {
          return 0xffffffff;
        }
      }
    }
    iVar1 = FUN_004f7fdc(local_14[0] + 3,*local_14[0] << 5);
    if (iVar1 < 0) {
      uVar2 = 0xffffffff;
    }
    else {
      iVar1 = FUN_004f7fdc(local_14,0x10);
      if (iVar1 < 0) {
        uVar2 = 0xffffffff;
      }
      else {
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}
