// 功能：实现 av_parser_init：初始化、分配或创建对象并建立所需关联；调用 av_mallocz、av_freep、av_free，操作全局量 DAT_0096e9d8，根据条件分支处理，包含循环遍历。
// 名称：av_parser_init
// 地址：0x2b8250
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int * av_parser_init(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  code *pcVar4;

  piVar1 = DAT_0096e9d8;
  if (param_1 != 0) {
    while( true ) {
      if (piVar1 == (int *)0x0) {
        return (int *)0x0;
      }
      if ((((*piVar1 == param_1) || (piVar1[1] == param_1)) || (piVar1[2] == param_1)) ||
         ((piVar1[3] == param_1 || (piVar1[4] == param_1)))) break;
      piVar1 = (int *)piVar1[10];
    }
    piVar2 = (int *)av_mallocz(0x140);
    if (piVar2 != (int *)0x0) {
      piVar2[1] = (int)piVar1;
      iVar3 = av_mallocz(piVar1[5]);
      *piVar2 = iVar3;
      if (iVar3 != 0) {
        pcVar4 = (code *)piVar1[6];
        piVar2[0x12] = 1;
        piVar2[8] = 1;
        if ((pcVar4 == (code *)0x0) || (iVar3 = (*pcVar4)(piVar2), iVar3 == 0)) {
          piVar2[0x3c] = -0x80000000;
          piVar2[0x38] = -1;
          piVar2[0x3a] = 0;
          piVar2[0x3b] = 0;
          piVar2[0x3d] = -0x80000000;
          piVar2[0x3e] = -0x80000000;
          return piVar2;
        }
      }
      av_freep(piVar2);
    }
    av_free(piVar2);
  }
  return (int *)0x0;
}
