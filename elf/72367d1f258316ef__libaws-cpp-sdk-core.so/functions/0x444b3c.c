// 功能：确保 HPACK 输出缓冲至少有指定字节的剩余空间：空间不足时计算目标容量并与当前容量取较大值，调用 aws_byte_buf_reserve 扩容
// 名称：FUN_00444b3c
// 地址：0x444b3c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00444b3c(int *param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;

  local_c = param_1[2] - *param_1;
  if (local_c < param_2) {
    iVar1 = FUN_004449b6(*param_1,param_2,&local_18);
    if (iVar1 == 0) {
      local_10 = FUN_0044499a(param_1[2],param_1[2]);
      local_14 = FUN_004449f6(local_18,local_10);
      uVar2 = aws_byte_buf_reserve(param_1,local_14);
    }
    else {
      uVar2 = 0xffffffff;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
