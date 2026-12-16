// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00023ba0、FUN_0001cbb4、FUN_0001cc04、FUN_00023bac，操作全局量 DAT_00075880、PTR_s_HAPROXY_00075690，根据条件分支处理，返回处理结果。
// 名称：FUN_0001ac98
// 地址：0x1ac98
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_0001ac98(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_1c;

  local_1c = 0;
  puVar1 = (undefined4 *)(*DAT_00075880)(0x14,1);
  if (puVar1 == (undefined4 *)0x0) {
    return 0x1b;
  }
  *puVar1 = 0;
  FUN_00023ba0(puVar1 + 1,0x800);
  iVar2 = FUN_0001cbb4(&local_1c,&PTR_s_HAPROXY_00075690,puVar1);
  if (iVar2 == 0) {
    FUN_0001cc04(param_1,local_1c);
    return 0;
  }
  FUN_00023bac(puVar1 + 1);
  (*DAT_00075874)(puVar1);
  return iVar2;
}
