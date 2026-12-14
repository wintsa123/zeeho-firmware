// 功能：实现 tss_set：设置、写入或发送数据；调用 pthread_setspecific，根据条件分支处理，返回处理结果。
// 名称：tss_set
// 地址：0x420ffbd4
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

undefined4 tss_set(pthread_key_t param_1,void *param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = pthread_setspecific(param_1,param_2);
  if (iVar1 == 0x10) {
    uVar2 = 1;
  }
  else {
    if (0x10 < iVar1) {
      if (iVar1 == 0x6e) {
        uVar2 = 4;
      }
      else {
        uVar2 = 2;
      }
      return uVar2;
    }
    uVar2 = 0;
    if (iVar1 != 0) {
      if (iVar1 == 0xc) {
        uVar2 = 3;
      }
      else {
        uVar2 = 2;
      }
    }
  }
  return uVar2;
}
