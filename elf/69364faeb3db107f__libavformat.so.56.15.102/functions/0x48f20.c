// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_freep，操作全局量 LAB_00048f78、DAT_000df4dc，根据条件分支处理，包含循环遍历。
// 名称：FUN_00048f20
// 地址：0x48f20
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_00048f20(undefined4 *param_1)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *local_1c [2];

  if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
    local_1c[0] = (undefined4 *)*param_1;
    do {
      pcVar2 = (char *)*local_1c[0];
      if (pcVar2 != (char *)0x0) {
        cVar1 = *pcVar2;
        if (cVar1 == 'G') {
          if (((pcVar2[1] == 'E') && (pcVar2[2] == 'O')) && (pcVar2[3] == 'B')) {
            iVar3 = 0;
            goto LAB_00048f78;
          }
        }
        else if (cVar1 == 'A') {
          if (((pcVar2[1] == 'P') && (pcVar2[2] == 'I')) && (pcVar2[3] == 'C')) {
            iVar3 = 1;
            goto LAB_00048f78;
          }
        }
        else if (cVar1 == 'C') {
          if (((pcVar2[1] == 'H') && (pcVar2[2] == 'A')) && (pcVar2[3] == 'P')) {
            iVar3 = 2;
            goto LAB_00048f78;
          }
        }
        else if (((cVar1 == 'P') && (pcVar2[1] == 'R')) &&
                ((pcVar2[2] == 'I' && (pcVar2[3] == 'V')))) {
          iVar3 = 3;
LAB_00048f78:
          (*(code *)(&DAT_000df4dc)[iVar3 * 4])(local_1c[0][1]);
        }
      }
      puVar4 = (undefined4 *)local_1c[0][2];
      av_freep(local_1c);
      local_1c[0] = puVar4;
    } while (puVar4 != (undefined4 *)0x0);
  }
  *param_1 = 0;
  return;
}
