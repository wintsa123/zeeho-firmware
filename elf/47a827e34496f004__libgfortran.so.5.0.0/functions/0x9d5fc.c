// 功能：实现 _gfortran_getarg_i4：处理相关业务逻辑；调用 FUN_0002419c、memset、strlen、memcpy，根据条件分支处理。
// 名称：_gfortran_getarg_i4
// 地址：0x9d5fc
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_getarg_i4(uint *param_1,void *param_2,uint param_3)

{
  size_t sVar1;
  uint uVar2;
  uint uVar3;
  char *__s;
  int local_18;
  int local_14;

  FUN_0002419c(&local_18,&local_14);
  if (param_2 != (void *)0x0 && param_3 != 0) {
    memset(param_2,0x20,param_3);
    uVar3 = *param_1;
    uVar2 = ~uVar3 >> 0x1f;
    if (local_18 <= (int)uVar3) {
      uVar2 = 0;
    }
    if (uVar2 != 0) {
      __s = *(char **)(local_14 + uVar3 * 4);
      sVar1 = strlen(__s);
      if (sVar1 <= param_3) {
        param_3 = sVar1;
      }
      memcpy(param_2,__s,param_3);
      return;
    }
  }
  return;
}
