// 功能：实现 core_sha256_update：设置、写入或发送数据；调用 CARRY4、memcpy、core_sha256_process，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：core_sha256_update
// 地址：0x337f4
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void core_sha256_update(uint *param_1,void *param_2,uint param_3)

{
  size_t __n;
  uint uVar1;
  uint uVar2;

  if (param_3 != 0) {
    uVar1 = *param_1;
    uVar2 = uVar1 & 0x3f;
    *param_1 = param_3 + uVar1;
    if (CARRY4(param_3,uVar1)) {
      param_1[1] = param_1[1] + 1;
    }
    if ((uVar2 != 0) && (uVar1 = 0x40 - uVar2, uVar1 <= param_3)) {
      memcpy((void *)((int)(param_1 + 10) + uVar2),param_2,uVar1);
      param_2 = (void *)((int)param_2 + uVar1);
      core_sha256_process(param_1,param_1 + 10);
      param_3 = (param_3 + uVar2) - 0x40;
      uVar2 = 0;
    }
    for (uVar1 = param_3; 0x3f < uVar1; uVar1 = uVar1 - 0x40) {
      core_sha256_process(param_1,(int)param_2 + (param_3 - uVar1));
    }
    __n = (param_3 >> 6) * -0x40 + param_3;
    if (__n != 0) {
      memcpy((void *)((int)param_1 + uVar2 + 0x28),(void *)((param_3 & 0xffffffc0) + (int)param_2),
             __n);
      return;
    }
  }
  return;
}
