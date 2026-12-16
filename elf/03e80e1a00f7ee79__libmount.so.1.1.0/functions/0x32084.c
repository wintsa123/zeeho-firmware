// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ioctl、__fxstat64、FUN_00031fcc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00032084
// 地址：0x32084
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00032084(int param_1,int *param_2)

{
  int iVar1;
  undefined8 uVar2;
  uint local_94 [7];
  stat64 local_78;

  iVar1 = ioctl(param_1,0x80041272,param_2);
  if (-1 < iVar1) {
    return 0;
  }
  iVar1 = ioctl(param_1,0x1260,&local_78);
  if (iVar1 < 0) {
    iVar1 = ioctl(param_1,0x801c0204,local_94);
    if (iVar1 < 0) {
      iVar1 = __fxstat64(3,param_1,&local_78);
      if ((iVar1 == 0) && ((local_78.st_mode & 0xf000) == 0x8000)) {
        *param_2 = (int)local_78.st_size;
        param_2[1] = local_78.st_size._4_4_;
        return 0;
      }
      if ((local_78.st_mode & 0xf000) == 0x6000) {
        uVar2 = FUN_00031fcc(param_1);
        *(undefined8 *)param_2 = uVar2;
        return 0;
      }
      return 0xffffffff;
    }
    local_78.st_dev._0_4_ = local_94[0];
  }
  *param_2 = (uint)local_78.st_dev << 9;
  param_2[1] = (uint)local_78.st_dev >> 0x17;
  return 0;
}
