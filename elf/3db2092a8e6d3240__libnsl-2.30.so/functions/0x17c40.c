// 功能：实现 nis_mkdir：处理相关业务逻辑；调用 FUN_0001659c、FUN_00015ff4，操作全局量 DAT_0001741d、DAT_00017799，根据条件分支处理，返回处理结果。
// 名称：nis_mkdir
// 地址：0x17c40
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

nis_error nis_mkdir(const_nis_name __dirname,nis_server *__machine)

{
  nis_error nVar1;
  const_nis_name local_14 [2];
  nis_error local_c [2];

  local_14[0] = __dirname;
  if (__machine == (nis_server *)0x0) {
    nVar1 = FUN_0001659c(__dirname,0x16,&DAT_0001741d,local_14,&DAT_00017799,local_c,0,0);
  }
  else {
    nVar1 = FUN_00015ff4(__machine,1,0x16,&DAT_0001741d,local_14,&DAT_00017799,local_c,0,0);
  }
  if (nVar1 == NIS_SUCCESS) {
    nVar1 = local_c[0];
  }
  return nVar1;
}
