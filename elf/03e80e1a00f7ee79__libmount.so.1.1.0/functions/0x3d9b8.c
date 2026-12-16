// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003d7ec、fdopen，操作全局量 LAB_0003d9dc、LAB_0003d9ec，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003d9b8
// 地址：0x3d9b8
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

FILE * FUN_0003d9b8(undefined4 param_1,char *param_2)

{
  FILE *pFVar1;
  int __fd;
  uint uVar2;
  char cVar3;
  char *pcVar4;

  uVar2 = 0;
  if (param_2 != (char *)0x0) {
    cVar3 = *param_2;
    uVar2 = 0;
    pcVar4 = param_2;
    while (cVar3 != '\0') {
      if (cVar3 == 'r') {
        cVar3 = pcVar4[1];
        if (cVar3 == '+') {
          uVar2 = uVar2 | 2;
          pcVar4 = pcVar4 + 1;
          goto LAB_0003d9dc;
        }
      }
      else {
LAB_0003d9dc:
        while (cVar3 == 'w') {
          cVar3 = pcVar4[1];
          if (cVar3 != '+') {
            uVar2 = uVar2 | 0x201;
            goto LAB_0003d9ec;
          }
          uVar2 = uVar2 | 0x202;
          pcVar4 = pcVar4 + 1;
        }
        if (cVar3 == 'a') {
          cVar3 = pcVar4[1];
          if (cVar3 == '+') {
            uVar2 = uVar2 | 0x402;
            pcVar4 = pcVar4 + 1;
            goto LAB_0003d9e8;
          }
          uVar2 = uVar2 | 0x401;
        }
        else if (cVar3 == 'e') {
          cVar3 = pcVar4[1];
          uVar2 = uVar2 | 0x80000;
        }
        else {
LAB_0003d9e8:
          cVar3 = pcVar4[1];
        }
      }
LAB_0003d9ec:
      pcVar4 = pcVar4 + 1;
    }
  }
  __fd = FUN_0003d7ec(param_1,uVar2);
  if (__fd < 0) {
    return (FILE *)0x0;
  }
  pFVar1 = fdopen(__fd,param_2);
  return pFVar1;
}
