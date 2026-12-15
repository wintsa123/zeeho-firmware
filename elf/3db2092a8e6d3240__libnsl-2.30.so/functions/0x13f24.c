// 功能：实现 yp_master：处理相关业务逻辑；调用 FUN_00013d40、strdup、xdr_free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：yp_master
// 地址：0x13f24
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

int yp_master(char *param_1,char *param_2,char **param_3)

{
  int iVar1;
  char *pcVar2;
  char *local_28;
  char *local_24;
  char local_20 [4];
  char *pcStack_1c;

  if (((param_1 == (char *)0x0) || (param_2 == (char *)0x0 || *param_1 == '\0')) ||
     (*param_2 == '\0')) {
    iVar1 = 1;
  }
  else {
    _local_20 = 0;
    local_28 = param_1;
    local_24 = param_2;
    iVar1 = FUN_00013d40(param_1,9,0x1301d,&local_28,0x130dd,local_20);
    if (iVar1 == 0) {
      pcVar2 = strdup(pcStack_1c);
      *param_3 = pcVar2;
      xdr_free(xdr_ypresp_master + 1,local_20);
      iVar1 = 0;
      if (*param_3 == (char *)0x0) {
        iVar1 = 6;
      }
      return iVar1;
    }
  }
  return iVar1;
}
