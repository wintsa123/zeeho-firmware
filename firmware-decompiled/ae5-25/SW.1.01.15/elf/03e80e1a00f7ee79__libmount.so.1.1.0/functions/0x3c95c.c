// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf，使用字符串 "%zu,%zu,"，并访问全局量 LAB_0003ca2a，根据条件分支处理。
// 名称：FUN_0003c95c
// 地址：0x3c95c
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

char * FUN_0003c95c(char *param_1,uint param_2,int param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  size_t param3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;

  uVar5 = param_4 * 8;
  if (uVar5 == 0) {
    pcVar6 = param_1;
  }
  else {
    iVar1 = 0;
    param3 = 0;
    pcVar6 = param_1;
    do {
      while ((param_4 <= param3 >> 3 ||
             (-1 < (int)((*(uint *)(param_3 + (param3 >> 5) * 4) >> (param3 & 0x1f)) << 0x1f)))) {
        param3 = param3 + 1;
        if (uVar5 <= param3) goto LAB_0003ca2a;
      }
      uVar4 = param3 + 1;
      if ((uVar4 < uVar5) &&
         ((uVar4 >> 3 < param_4 &&
          (uVar3 = *(uint *)(param_3 + (uVar4 >> 5) * 4) >> (uVar4 & 0x1f) & 1, uVar3 != 0)))) {
        while( true ) {
          uVar2 = uVar4 + uVar3;
          if ((((uVar5 - 1) - param3 == uVar3) || (param_4 <= uVar2 >> 3)) ||
             (-1 < (int)((*(uint *)(param_3 + (uVar2 >> 5) * 4) >> (uVar2 & 0x1f)) << 0x1f))) break;
          uVar3 = uVar3 + 1;
        }
        if (uVar3 == 1) {
          uVar2 = snprintf(pcVar6,param_2,"%zu,%zu,",param3,uVar4);
          param3 = uVar4;
        }
        else {
          uVar2 = snprintf(pcVar6,param_2,"%zu-%zu,",param3,uVar3 + param3);
          param3 = uVar3 + param3;
        }
      }
      else {
        uVar2 = snprintf(pcVar6,param_2,"%zu,",param3);
      }
      if (param_2 <= uVar2 || (int)uVar2 < 0) {
        return (char *)0x0;
      }
      param3 = param3 + 1;
      pcVar6 = pcVar6 + uVar2;
      param_2 = param_2 - uVar2;
      iVar1 = 1;
    } while (param3 < uVar5);
LAB_0003ca2a:
    pcVar6 = pcVar6 + -iVar1;
  }
  *pcVar6 = '\0';
  return param_1;
}
