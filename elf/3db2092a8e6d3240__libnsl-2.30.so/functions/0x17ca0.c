// 功能：实现 nis_rmdir：处理相关业务逻辑；调用 FUN_00015ff4，操作全局量 DAT_0001741d、DAT_00017799，根据条件分支处理，返回处理结果。
// 名称：nis_rmdir
// 地址：0x17ca0
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

nis_error nis_rmdir(const_nis_name __dirname,nis_server *__machine)

{
  nis_error nVar1;
  const_nis_name local_14 [2];
  nis_error local_c [2];

  nVar1 = NIS_SYSTEMERROR;
  if (__machine != (nis_server *)0x0) {
    local_14[0] = __dirname;
    nVar1 = FUN_00015ff4(__machine,1,0x17,&DAT_0001741d,local_14,&DAT_00017799,local_c,0,0);
    if (nVar1 == NIS_SUCCESS) {
      nVar1 = local_c[0];
    }
  }
  return nVar1;
}
