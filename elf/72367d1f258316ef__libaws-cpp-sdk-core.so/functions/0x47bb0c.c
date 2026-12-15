// 功能：解析 X509 证书为 s2n_pkey，失败时释放中间对象并返回错误
// 名称：FUN_0047bb0c
// 地址：0x47bb0c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0047bb0c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 local_14 [2];

  local_14[0] = 0;
  uVar2 = FUN_0047a1b4(param_3,local_14);
  cVar1 = FUN_004fbab4(uVar2);
  if (cVar1 == '\x01') {
    uVar2 = FUN_0047bb7e(local_14[0],param_1,param_2);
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
  FUN_0047abe0(local_14);
  return uVar2;
}
