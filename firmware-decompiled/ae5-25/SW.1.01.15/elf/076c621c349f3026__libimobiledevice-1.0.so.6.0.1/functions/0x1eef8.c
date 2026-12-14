// 功能：实现 mobilebackup2_send_raw：设置、写入或发送数据；调用 service_send，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：mobilebackup2_send_raw
// 地址：0x1eef8
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

undefined4 mobilebackup2_send_raw(int *param_1,int param_2,uint param_3,uint *param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint local_24;

  if (param_1 == (int *)0x0) {
    return 0xffffffff;
  }
  if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
    uVar2 = (uint)(param_3 == 0);
    if (param_2 == 0) {
      uVar2 = 1;
    }
    if (param_4 == (uint *)0x0) {
      uVar2 = 1;
    }
    if (uVar2 == 0) {
      puVar1 = *(undefined4 **)*param_1;
      *param_4 = 0;
      uVar4 = *puVar1;
      uVar3 = 0;
      do {
        local_24 = uVar2;
        service_send(uVar4,param_2 + uVar3,param_3 - uVar3,&local_24);
        if ((int)local_24 < 1) break;
        uVar3 = uVar3 + local_24;
      } while (uVar3 < param_3);
      if (uVar3 == 0) {
        return 0xfffffffd;
      }
      *param_4 = uVar3;
      return 0;
    }
  }
  return 0xffffffff;
}
