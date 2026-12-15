// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097164，操作全局量 DAT_000d9bec，根据条件分支处理，返回处理结果。
// 名称：FUN_0005fbac
// 地址：0x5fbac
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_0005fbac(undefined4 param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uStack_c;
  undefined4 uStack_8;

  uStack_c = param_2;
  uStack_8 = param_3;
  iVar1 = FUN_00097164(DAT_000d9bec,(int)&uStack_c + 3,1,&DAT_000d9bec,param_1);
  if (iVar1 == 1) {
    uStack_c = uStack_c >> 0x18;
  }
  else {
    uStack_c = 0;
  }
  return uStack_c;
}
