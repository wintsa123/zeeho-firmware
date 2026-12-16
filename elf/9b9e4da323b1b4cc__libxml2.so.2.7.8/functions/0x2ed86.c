// 功能：内部函数：作为内部辅助例程执行数据处理；调用 iconv、__errno_location，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002ed86
// 地址：0x2ed86
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_0002ed86(iconv_t param_1,char *param_2,size_t *param_3,char *param_4,size_t *param_5)

{
  undefined4 uVar1;
  size_t sVar2;
  int *piVar3;
  size_t local_20;
  size_t local_1c;
  char *local_18;
  char *apcStack_14 [2];

  if ((param_2 == (char *)0x0) || (param_4 == (char *)0x0)) {
    uVar1 = 0xffffffff;
    *param_3 = 0;
  }
  else {
    local_20 = *param_5;
    local_1c = *param_3;
    local_18 = param_4;
    apcStack_14[0] = param_2;
    sVar2 = iconv(param_1,&local_18,&local_20,apcStack_14,&local_1c);
    *param_5 = *param_5 - local_20;
    *param_3 = *param_3 - local_1c;
    if ((local_20 != 0) || (uVar1 = 0, sVar2 == 0xffffffff)) {
      piVar3 = __errno_location();
      if (*piVar3 == 0x54) {
        uVar1 = 0xfffffffe;
      }
      else if (*piVar3 == 7) {
        uVar1 = 0xffffffff;
      }
      else {
        uVar1 = 0xfffffffd;
      }
    }
  }
  return uVar1;
}
