// 功能：计算当前输出缓冲可用于帧负载的上限：先扣除 9 字节帧头开销，再与编码器最大帧尺寸取较小值；剩余空间不足时返回错误码 4
// 名称：FUN_0043e508
// 地址：0x43e508
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0043e508(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;

  local_c = param_2[2] - *param_2;
  iVar1 = FUN_0043e1f0(local_c,9,&local_14);
  if (iVar1 == 0) {
    local_10 = *(undefined4 *)(param_1 + 0x5c);
    uVar2 = FUN_0043e210(local_14,local_10);
    *param_3 = uVar2;
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0043e1a4(4);
  }
  return uVar2;
}
