// 功能：初始化 HMAC 内外填充摘要：将 +0x3d0 缓冲填 0x36 并连同 param_3/param_4 写入 +0x100 上下文，再填 0x5c 并写入 +0x2e0 上下文，任一步失败返回 -1。
// 名称：FUN_00514f96
// 地址：0x514f96
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00514f96(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int local_10;
  int local_c;

  for (local_c = 0; local_c < (int)(uint)*(ushort *)(param_1 + 0xc); local_c = local_c + 1) {
    *(undefined1 *)(local_c + param_1 + 0x3d0) = 0x36;
  }
  iVar1 = FUN_00512778(param_1 + 0x100,param_3,param_4);
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = FUN_00512778(param_1 + 0x100,param_1 + 0x3d0,*(undefined2 *)(param_1 + 0xc));
    if (iVar1 < 0) {
      uVar2 = 0xffffffff;
    }
    else {
      for (local_10 = 0; local_10 < (int)(uint)*(ushort *)(param_1 + 0xc); local_10 = local_10 + 1)
      {
        *(undefined1 *)(local_10 + param_1 + 0x3d0) = 0x5c;
      }
      iVar1 = FUN_00512778(param_1 + 0x2e0,param_3,param_4);
      if (iVar1 < 0) {
        uVar2 = 0xffffffff;
      }
      else {
        iVar1 = FUN_00512778(param_1 + 0x2e0,param_1 + 0x3d0,*(undefined2 *)(param_1 + 0xc));
        if (iVar1 < 0) {
          uVar2 = 0xffffffff;
        }
        else {
          uVar2 = 0;
        }
      }
    }
  }
  return uVar2;
}
