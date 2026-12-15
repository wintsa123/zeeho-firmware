// 功能：实现 mbedtls_sha256_update_ret：设置、写入或发送数据；调用 CARRY4、memcpy、mbedtls_internal_sha256_process，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：mbedtls_sha256_update_ret
// 地址：0x1fa18
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_sha256_update_ret(uint *param_1,void *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint __n;

  if (param_3 != 0) {
    uVar2 = *param_1;
    uVar3 = uVar2 & 0x3f;
    *param_1 = param_3 + uVar2;
    if (CARRY4(param_3,uVar2)) {
      param_1[1] = param_1[1] + 1;
    }
    uVar2 = param_3;
    if ((uVar3 != 0) && (__n = 0x40 - uVar3, __n <= param_3)) {
      memcpy((void *)((int)(param_1 + 10) + uVar3),param_2,__n);
      iVar1 = mbedtls_internal_sha256_process(param_1,param_1 + 10);
      if (iVar1 != 0) {
        return iVar1;
      }
      param_2 = (void *)((int)param_2 + __n);
      param_3 = (param_3 + uVar3) - 0x40;
      uVar3 = 0;
      uVar2 = param_3;
    }
    for (; 0x3f < param_3; param_3 = param_3 - 0x40) {
      iVar1 = mbedtls_internal_sha256_process(param_1);
      if (iVar1 != 0) {
        return iVar1;
      }
    }
    if (param_3 != 0) {
      memcpy((void *)((int)param_1 + uVar3 + 0x28),(void *)((int)param_2 + (uVar2 - param_3)),
             param_3);
    }
  }
  return 0;
}
