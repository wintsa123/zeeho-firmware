// 功能：实现 mobilebackup2_receive_raw：查询、读取或获取所需数据；调用 service_receive，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：mobilebackup2_receive_raw
// 地址：0x1ef70
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

undefined4 mobilebackup2_receive_raw(int *param_1,int param_2,uint param_3,uint *param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint local_24;

  if (param_1 == (int *)0x0) {
    return 0xffffffff;
  }
  if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
    uVar1 = (uint)(param_3 == 0);
    if (param_2 == 0) {
      uVar1 = 1;
    }
    if (param_4 == (uint *)0x0) {
      uVar1 = 1;
    }
    if (uVar1 == 0) {
      uVar3 = **(undefined4 **)*param_1;
      *param_4 = 0;
      uVar2 = 0;
      do {
        local_24 = uVar1;
        service_receive(uVar3,param_2 + uVar2,param_3 - uVar2,&local_24);
        if ((int)local_24 < 1) break;
        uVar2 = uVar2 + local_24;
      } while (uVar2 < param_3);
      if (uVar2 == 0) {
        return 0;
      }
      *param_4 = uVar2;
      return 0;
    }
  }
  return 0xffffffff;
}
