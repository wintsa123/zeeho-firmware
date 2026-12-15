// 功能：实现 chunkmem_mmap：处理相关业务逻辑；调用 printf、ioctl、mem，使用字符串 "invalid fd:%d. "，根据条件分支处理，返回处理结果。
// 名称：chunkmem_mmap
// 地址：0x17c6c
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

/* chunkmem_mmap(int, unsigned int, int) */

undefined4 chunkmem_mmap(int param_1,uint param_2,int param_3)

{
  int iVar1;
  uint local_34;
  undefined4 local_30;
  int local_2c;

  if (param_1 < 0) {
    printf("invalid fd:%d.\n",param_1);
    return 0;
  }
  local_34 = param_2;
  iVar1 = ioctl(param_1,0xc0244302,&local_34);
  if (iVar1 == 0) {
    if (local_2c != param_3) {
      printf("mmap block size %d is not equal to allocation size %d .\n",local_2c,param_3);
    }
  }
  else {
    printf("mmap mem(0x%x) failed\n",param_2);
    local_30 = 0;
  }
  return local_30;
}
