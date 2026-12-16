// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_log、Timeline、av_strdup、av_calloc、av_free，使用字符串 "Timeline (\'enable\' option) not supported wi…"，并访问全局量 DAT_000a5600，根据条件分支处理。
// 名称：FUN_00038480
// 地址：0x38480
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

int FUN_00038480(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  uVar3 = *(undefined4 *)(param_1 + 0x44);
  if (((*(undefined4 **)(param_1 + 4))[5] & 0x30000) == 0) {
    iVar2 = -0x45574150;
    av_log(param_1,0x10,"Timeline (\'enable\' option) not supported with filter \'%s\'\n",
           **(undefined4 **)(param_1 + 4));
  }
  else {
    iVar1 = av_strdup(param_2);
    if (iVar1 == 0) {
      iVar2 = -0xc;
    }
    else {
      if (*(int *)(param_1 + 0x48) == 0) {
        iVar2 = av_calloc(5,8);
        *(int *)(param_1 + 0x48) = iVar2;
        if (iVar2 == 0) {
          av_free(iVar1);
          return -0xc;
        }
      }
      iVar2 = av_expr_parse(param_1 + 0x44,iVar1,&DAT_000a5600,0,0,0,0,0,
                            *(undefined4 *)(param_1 + 0x2c));
      if (iVar2 < 0) {
        av_log(*(undefined4 *)(param_1 + 0x2c),0x10,
               "Error when evaluating the expression \'%s\' for enable\n",iVar1);
        av_free(iVar1);
        return iVar2;
      }
      iVar2 = 0;
      av_expr_free(uVar3);
      av_free(*(undefined4 *)(param_1 + 0x40));
      *(int *)(param_1 + 0x40) = iVar1;
    }
  }
  return iVar2;
}
