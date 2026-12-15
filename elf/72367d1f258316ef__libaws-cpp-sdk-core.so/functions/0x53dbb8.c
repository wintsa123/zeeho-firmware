// 功能：fork 检测页注册：创建共享内存页并将地址和大小登记到全局状态；入参 param_1、param_2，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_0053dbb8
// 地址：0x53dbb8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0053dbb8(undefined1 *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;

  if (param_1 == (undefined1 *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    if (DAT_006928e8 != '\x01') {
      uVar2 = FUN_0053da24(param_1,param_2);
      cVar1 = FUN_004fbab4(uVar2);
      if (cVar1 != '\x01') {
        return 0xffffffff;
      }
    }
    if (DAT_006928e8 != '\x01') {
      uVar2 = FUN_0053da44(param_1,param_2);
      cVar1 = FUN_004fbab4(uVar2);
      if (cVar1 != '\x01') {
        return 0xffffffff;
      }
    }
    if (DAT_006928e9 != '\x01') {
      uVar2 = FUN_0053dae4();
      cVar1 = FUN_004fbab4(uVar2);
      if (cVar1 != '\x01') {
        return 0xffffffff;
      }
    }
    DAT_006928fc = param_1;
    *param_1 = 1;
    DAT_006928f8 = 1;
    uVar2 = 0;
  }
  return uVar2;
}
