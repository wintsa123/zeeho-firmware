// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00011930，操作全局量 LAB_0004a088、LAB_0004a082，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004a06c
// 地址：0x4a06c
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_0004a06c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  int *piVar4;

  piVar4 = *(int **)(param_1 + 0x130);
  do {
    if (piVar4 == (int *)0x0) {
      return;
    }
    cVar1 = *(char *)(piVar4 + 1);
    if ((*(int *)(param_2 + 0xd0) == 0) || (cVar1 != -0x20)) {
      if (*(int *)(param_2 + 0xdc) == 0) {
        uVar3 = piVar4[3];
        pcVar2 = (char *)piVar4[4];
      }
      else {
        uVar3 = piVar4[3];
        pcVar2 = (char *)piVar4[4];
        if ((((cVar1 == -0x12) && (4 < uVar3)) && (*pcVar2 == 'A')) &&
           (((pcVar2[1] == 'd' && (pcVar2[2] == 'o')) && ((pcVar2[3] == 'b' && (pcVar2[4] == 'e'))))
           )) goto LAB_0004a088;
      }
LAB_0004a082:
      FUN_00011930(param_2,cVar1,pcVar2,uVar3,param_4);
    }
    else {
      uVar3 = piVar4[3];
      pcVar2 = (char *)piVar4[4];
      if (((uVar3 < 5) || (*pcVar2 != 'J')) ||
         ((pcVar2[1] != 'F' || (((pcVar2[2] != 'I' || (pcVar2[3] != 'F')) || (pcVar2[4] != '\0')))))
         ) goto LAB_0004a082;
    }
LAB_0004a088:
    piVar4 = (int *)*piVar4;
  } while( true );
}
