// 功能：实现 MDC2_Update：设置、写入或发送数据；调用 memcpy、FUN_001165a4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：MDC2_Update
// 地址：0x1166d0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 MDC2_Update(size_t *param_1,void *param_2,size_t param_3,undefined4 param_4)

{
  size_t __n;
  size_t sVar1;
  uint uVar2;
  void *pvVar3;

  sVar1 = *param_1;
  pvVar3 = param_2;
  if (sVar1 != 0) {
    __n = 8 - sVar1;
    if (param_3 < __n) {
      memcpy((void *)(sVar1 + 4 + (int)param_1),param_2,param_3);
      *param_1 = *param_1 + param_3;
      return 1;
    }
    pvVar3 = (void *)((int)param_2 + __n);
    memcpy((void *)(sVar1 + 4 + (int)param_1),param_2,__n);
    *param_1 = 0;
    param_3 = (param_3 - 8) + sVar1;
    FUN_001165a4(param_1,param_1 + 1,8,0,param_4);
  }
  uVar2 = param_3 & 0xfffffff8;
  if (uVar2 != 0) {
    FUN_001165a4(param_1,pvVar3,uVar2);
  }
  param_3 = param_3 - uVar2;
  if (param_3 == 0) {
    return 1;
  }
  memcpy(param_1 + 1,(void *)((int)pvVar3 + uVar2),param_3);
  *param_1 = param_3;
  return 1;
}
