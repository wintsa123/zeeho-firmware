// 功能：实现 _gfortran_fdate：处理相关业务逻辑；调用 time、FUN_0002298c、FUN_000a3418，读写参数对象字段。
// 名称：_gfortran_fdate
// 地址：0xa34ac
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_fdate(undefined4 *param_1,undefined4 *param_2)

{
  time_t tVar1;
  undefined4 uVar2;

  tVar1 = time((time_t *)0x0);
  uVar2 = FUN_0002298c(0x1f);
  *param_1 = uVar2;
  uVar2 = FUN_000a3418(uVar2,0x1f,tVar1);
  *param_2 = uVar2;
  return;
}
