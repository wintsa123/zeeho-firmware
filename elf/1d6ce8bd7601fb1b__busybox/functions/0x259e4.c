// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000986b4、FUN_0009c91e、FUN_000259d8、FUN_0009f054、FUN_000977ac，使用字符串 "%s: overwrite \'%s\'?"，并访问全局量 DAT_000d9000，根据条件分支处理。
// 名称：FUN_000259e4
// 地址：0x259e4
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_000259e4(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;

  puVar1 = (undefined4 *)FUN_000986b4();
  uVar3 = *puVar1;
  if ((int)(param_2 << 0x1b) < 0) {
    FUN_0009c91e(&DAT_000d9000,"%s: overwrite \'%s\'? ",DAT_000d9a58,param_1,param_4);
    iVar2 = FUN_000259d8();
    if (iVar2 == 0) {
      return 0;
    }
  }
  iVar2 = FUN_0009f054(param_1);
  if (iVar2 < 0) {
    *puVar1 = uVar3;
    FUN_000977ac("can\'t create \'%s\'",param_1);
    uVar3 = 0xffffffff;
  }
  else {
    if ((param_2 & 0x9000) == 0x9000) {
      FUN_0008a950("removed \'%s\'\n",param_1);
    }
    uVar3 = 1;
  }
  return uVar3;
}
