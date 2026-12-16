// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00090178、FUN_00099060、FUN_000901c4、FUN_0001be38、FUN_00080d04，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000907c6
// 地址：0x907c6
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_000907c6(char *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *local_14;

  local_14 = param_2;
  if ((param_1 == (char *)0x0) || (param_4 = 0, *param_1 == '\0')) {
    uVar1 = FUN_00090178(&local_14,0,param_3,param_4,param_1);
    puVar3 = local_14 + 1;
    uVar2 = FUN_00099060((uint)param_2 & 0xffff);
    FUN_000901c4(puVar3,uVar2);
  }
  else {
    local_14 = (undefined4 *)FUN_0001be38(param_1,param_2,0,6);
    uVar1 = FUN_00080d04(*(undefined2 *)(local_14 + 1),param_3,0);
  }
  FUN_000902a6(uVar1);
  FUN_00080cf0(uVar1,local_14 + 1,*local_14);
  FUN_0008603c(local_14);
  return uVar1;
}
