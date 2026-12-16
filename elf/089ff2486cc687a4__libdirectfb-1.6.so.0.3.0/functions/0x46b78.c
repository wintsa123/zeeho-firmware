// 功能：实现 Core_Resource_CheckSurfaceUpdate：设置、写入或发送数据；调用 Core_Resource_GetClient，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：Core_Resource_CheckSurfaceUpdate
// 地址：0x46b78
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 Core_Resource_CheckSurfaceUpdate(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = 0;
  if (*(int *)(param_1 + 0x18) != 0) {
    if ((*(int *)(param_1 + 0x18) == *(int *)(core_dfb + 8)) || (*(int *)(core_dfb + 0x2c) == 0)) {
      return 0;
    }
    iVar1 = Core_Resource_GetClient();
    if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x00046ba6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (**(code **)(iVar1 + 0x18))(iVar1,param_1,param_2);
      return uVar2;
    }
    uVar2 = 0x192fa3ac;
  }
  return uVar2;
}
