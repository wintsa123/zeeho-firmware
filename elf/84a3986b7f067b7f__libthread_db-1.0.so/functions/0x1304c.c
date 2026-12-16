// 功能：实现 td_thr_tls_get_addr：查询、读取或获取所需数据；调用 FUN_00013178、td_thr_tlsbase，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：td_thr_tls_get_addr
// 地址：0x1304c
// 组件：libthread_db-1.0.so
// 反编译器：Ghidra 12.2

int td_thr_tls_get_addr(int *param_1,undefined4 param_2,int param_3,int *param_4)

{
  int iVar1;
  undefined4 local_14;

  iVar1 = FUN_00013178(*param_1,*param_1 + 0x188,0x2b,0,param_2,&local_14);
  if (iVar1 == 0xe) {
    return 0x10;
  }
  if ((iVar1 == 0) && (iVar1 = td_thr_tlsbase(param_1,local_14,param_4), iVar1 == 0)) {
    *param_4 = param_3 + *param_4;
    return 0;
  }
  return iVar1;
}
