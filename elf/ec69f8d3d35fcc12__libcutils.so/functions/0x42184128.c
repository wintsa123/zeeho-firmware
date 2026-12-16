// 功能：实现 str_parms_get_float：查询、读取或获取所需数据；调用 hashmapGet、strtof，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：str_parms_get_float
// 地址：0x42184128
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

undefined4 str_parms_get_float(undefined4 *param_1,char *param_2,float *param_3)

{
  char *__nptr;
  undefined4 uVar1;
  float fVar2;
  char *local_14;
  float *pfStack_10;

  local_14 = param_2;
  pfStack_10 = param_3;
  __nptr = (char *)hashmapGet(*param_1);
  if (__nptr == (char *)0x0) {
    uVar1 = 0xfffffffe;
  }
  else {
    fVar2 = strtof(__nptr,&local_14);
    if ((*__nptr == '\0') || (*local_14 != '\0')) {
      uVar1 = 0xffffffea;
    }
    else {
      *param_3 = fVar2;
      uVar1 = 0;
    }
  }
  return uVar1;
}
