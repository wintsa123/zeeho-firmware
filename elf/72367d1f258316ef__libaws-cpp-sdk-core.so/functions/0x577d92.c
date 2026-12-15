// 功能：初始化前台日志通道：分配并清零 0x1c 字节内部状态，初始化 pthread 互斥量并填写通道 vtable、allocator 和 writer，返回状态
// 名称：aws_log_channel_init_foreground
// 地址：0x577d92
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_log_channel_init_foreground(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = aws_mem_calloc(param_2,1,0x1c);
  if (iVar1 == 0) {
    uVar3 = 0xffffffff;
  }
  else {
    iVar2 = aws_mutex_init(iVar1);
    if (iVar2 == 0) {
      *param_1 = &DAT_006881f4;
      param_1[1] = param_2;
      param_1[2] = param_3;
      param_1[3] = iVar1;
      uVar3 = 0;
    }
    else {
      aws_mem_release(param_2,iVar1);
      uVar3 = 0xffffffff;
    }
  }
  return uVar3;
}
