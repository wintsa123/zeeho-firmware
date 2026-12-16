// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00029df8、FUN_00020326、memcpy，使用字符串 "buffer.c"，根据条件分支处理，返回处理结果。
// 名称：FUN_0003d6c4
// 地址：0x3d6c4
// 组件：adbd
// 反编译器：Ghidra 12.2

void * FUN_0003d6c4(void *param_1,size_t param_2)

{
  void *pvVar1;

  if (param_1 == (void *)0x0) {
    pvVar1 = (void *)0x0;
  }
  else {
    pvVar1 = (void *)FUN_00029df8(param_2,"buffer.c",0xc1);
    if (pvVar1 == (void *)0x0) {
      FUN_00020326(7,0x67,0x41,"buffer.c",0xc4);
      pvVar1 = (void *)0x0;
    }
    else {
      pvVar1 = memcpy(pvVar1,param_1,param_2);
    }
  }
  return pvVar1;
}
