// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_dict_get、av_strcasecmp、av_dict_set、av_dict_free，操作全局量 DAT_000b1968、LAB_00053e9c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00053e58
// 地址：0x53e58
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_00053e58(undefined4 *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 local_2c [2];

  if (param_1 != (undefined4 *)0x0 && param_2 != param_3) {
    piVar3 = (int *)0x0;
    local_2c[0] = 0;
    while (piVar3 = (int *)av_dict_get(*param_1,&DAT_000b1968,piVar3,2), piVar3 != (int *)0x0) {
      iVar4 = *piVar3;
      if ((param_3 != (int *)0x0) && (*param_3 != 0)) {
        piVar2 = param_3;
        do {
          iVar1 = av_strcasecmp(iVar4);
          if (iVar1 == 0) {
            iVar4 = piVar2[1];
            if (param_2 == (int *)0x0) goto LAB_00053e9c;
            goto LAB_00053ece;
          }
          piVar2 = piVar2 + 2;
        } while (*piVar2 != 0);
      }
      if (param_2 != (int *)0x0) {
LAB_00053ece:
        if (*param_2 != 0) {
          piVar2 = param_2;
          do {
            iVar1 = av_strcasecmp(iVar4,piVar2[1]);
            if (iVar1 == 0) {
              iVar4 = *piVar2;
              break;
            }
            piVar2 = piVar2 + 2;
          } while (*piVar2 != 0);
        }
      }
LAB_00053e9c:
      av_dict_set(local_2c,iVar4,piVar3[1],0);
    }
    av_dict_free(param_1);
    *param_1 = local_2c[0];
  }
  return;
}
