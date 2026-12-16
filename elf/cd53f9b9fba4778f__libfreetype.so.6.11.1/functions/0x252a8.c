// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ft_service_list_lookup、FT_Get_Module，操作全局量 PTR_s_xf86_driver_name_000732e0、DAT_000509c0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000252a8
// 地址：0x252a8
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_000252a8(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;

  iVar1 = ft_service_list_lookup(&PTR_s_xf86_driver_name_000732e0);
  if ((((iVar1 == 0) && (param_1 != 0)) && (*(int *)(param_1 + 4) != 0)) &&
     ((piVar2 = (int *)FT_Get_Module(*(int *)(param_1 + 4),&DAT_000509c0), piVar2 != (int *)0x0 &&
      (*(int *)(*piVar2 + 0x14) != 0)))) {
                    /* WARNING: Could not recover jumptable at 0x000252e6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (**(code **)(*(int *)(*piVar2 + 0x14) + 0x10))(param_1,param_2);
    return iVar1;
  }
  return iVar1;
}
