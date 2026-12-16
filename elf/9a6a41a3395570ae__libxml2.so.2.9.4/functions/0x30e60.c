// 功能：内部函数：作为内部辅助例程执行数据处理；调用 iconv、__errno_location，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00030e60
// 地址：0x30e60
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_00030e60(iconv_t param_1,char *param_2,size_t *param_3,char *param_4,size_t *param_5)

{
  size_t sVar1;
  int *piVar2;
  undefined4 uVar3;
  size_t local_20;
  size_t local_1c;
  char *local_18;
  char *local_14;

  if ((param_2 == (char *)0x0) || (param_4 == (char *)0x0)) {
    uVar3 = 0xffffffff;
    *param_3 = 0;
  }
  else {
    local_20 = *param_5;
    local_1c = *param_3;
    local_18 = param_4;
    local_14 = param_2;
    sVar1 = iconv(param_1,&local_18,&local_20,&local_14,&local_1c);
    *param_5 = *param_5 - local_20;
    *param_3 = *param_3 - local_1c;
    uVar3 = 0;
    if (sVar1 == 0xffffffff || local_20 != 0) {
      piVar2 = __errno_location();
      if (*piVar2 == 0x54) {
        uVar3 = 0xfffffffe;
      }
      else if (*piVar2 == 7) {
        uVar3 = 0xffffffff;
      }
      else {
        uVar3 = 0xfffffffd;
      }
    }
  }
  return uVar3;
}
