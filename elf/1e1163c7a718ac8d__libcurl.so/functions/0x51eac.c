// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002c138、memchr、FUN_00020e90、curl_strnequal，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00051eac
// 地址：0x51eac
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

bool FUN_00051eac(char *param_1,size_t param_2,char *param_3,size_t param_4)

{
  int iVar1;
  void *pvVar2;
  void *pvVar3;

  if (param_1 == (char *)0x0) {
    return false;
  }
  if (*param_1 == '\0' || param_3 == (char *)0x0) {
    return false;
  }
  if (*param_3 == '\0') {
    return false;
  }
  if (param_3[param_4 - 1] == '.') {
    param_4 = param_4 - 1;
  }
  if (param_1[param_2 - 1] == '.') {
    param_2 = param_2 - 1;
  }
  if ((*param_1 == '*') && (param_1[1] == '.')) {
    iVar1 = FUN_0002c138(param_3);
    if (iVar1 != 0) {
      return false;
    }
    pvVar2 = memchr(param_1,0x2e,param_2);
    if ((pvVar2 != (void *)0x0) &&
       (pvVar3 = (void *)FUN_00020e90(param_1,0x2e,param_2), pvVar2 != pvVar3)) {
      pvVar3 = memchr(param_3,0x2e,param_4);
      if (pvVar3 == (void *)0x0) {
        return false;
      }
      if (param_4 - ((int)pvVar3 - (int)param_3) == param_2 - ((int)pvVar2 - (int)param_1)) {
        iVar1 = curl_strnequal(pvVar3,pvVar2);
        return iVar1 != 0;
      }
      return false;
    }
  }
  if (param_4 == param_2) {
    iVar1 = curl_strnequal(param_3,param_1,param_4);
    return iVar1 != 0;
  }
  return false;
}
