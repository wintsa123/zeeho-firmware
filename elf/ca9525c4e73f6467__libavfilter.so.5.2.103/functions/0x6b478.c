// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strcmp、av_expr_parse、av_log、av_expr_free，使用字符串 "angle"，并访问全局量 PTR_DAT_000b0230，根据条件分支处理。
// 名称：FUN_0006b478
// 地址：0x6b478
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

int FUN_0006b478(int param_1,char *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  iVar2 = strcmp(param_2,"angle");
  iVar3 = *(int *)(param_1 + 0x2c);
  if ((iVar2 == 0) || ((*param_2 == 'a' && (param_2[1] == '\0')))) {
    puVar1 = (undefined4 *)(iVar3 + 0x14);
    uVar4 = *puVar1;
    iVar2 = av_expr_parse(puVar1,param_3,&PTR_DAT_000b0230,0,0,0,0,0,param_1);
    if (iVar2 < 0) {
      av_log(param_1,0x10,"Error when parsing the expression \'%s\' for angle command\n",param_3);
      *(undefined4 *)(iVar3 + 0x14) = uVar4;
      return iVar2;
    }
    av_expr_free(uVar4);
  }
  else {
    iVar2 = -0x26;
  }
  return iVar2;
}
