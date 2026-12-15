// 功能：更新字节块内容：校验 param_1 后调用 FUN_004f2fa0(*param_1, param_2)，成功返回 0，失败返回 -1。
// 名称：FUN_004fd088
// 地址：0x4fd088
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004fd088(undefined4 *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;

  uVar2 = FUN_004fc9a0(param_1);
  cVar1 = FUN_004fbab4(uVar2);
  if (cVar1 == '\x01') {
    uVar2 = FUN_004f2fa0(*param_1,param_2);
    cVar1 = FUN_004fbab4(uVar2);
    if (cVar1 == '\x01') {
      uVar2 = 0;
    }
    else {
      uVar2 = 0xffffffff;
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
