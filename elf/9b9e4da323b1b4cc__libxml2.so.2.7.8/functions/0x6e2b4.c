// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006dee8、xmlOutputBufferWriteString，使用字符串 "writing namespaces"，并访问全局量 DAT_000b3034，根据条件分支处理。
// 名称：FUN_0006e2b4
// 地址：0x6e2b4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_0006e2b4(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  char *pcVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 uVar3;

  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0006dee8("writing namespaces");
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_2 + 0x10);
    if (*(int *)(param_1 + 0xc) == 0) {
      pcVar2 = " xmlns=\"";
      uVar3 = 0;
    }
    else {
      xmlOutputBufferWriteString(uVar1,&DAT_000b3034,param_3,*(int *)(param_1 + 0xc),param_4);
      xmlOutputBufferWriteString(*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_1 + 0xc));
      uVar1 = *(undefined4 *)(param_2 + 0x10);
      pcVar2 = "=\"";
      uVar3 = extraout_r3;
      param_3 = extraout_r2;
    }
    xmlOutputBufferWriteString(uVar1,pcVar2,param_3,uVar3,param_4);
    if (*(int *)(param_1 + 8) != 0) {
      xmlOutputBufferWriteString(*(undefined4 *)(param_2 + 0x10));
    }
    xmlOutputBufferWriteString(*(undefined4 *)(param_2 + 0x10),&DAT_000af805);
    uVar1 = 1;
  }
  return uVar1;
}
