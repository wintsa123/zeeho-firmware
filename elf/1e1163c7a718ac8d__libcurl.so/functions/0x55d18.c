// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00075880、DAT_00076d34，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00055d18
// 地址：0x55d18
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_00055d18(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  int iVar3;

  iVar2 = (*DAT_00075880)(1,0x2c,param_3,DAT_00075880,param_4);
  pcVar1 = DAT_00075880;
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0x10) = param_1;
    iVar3 = (*pcVar1)(1,*(undefined4 *)(DAT_00076d34 + 0xc));
    *(int *)(iVar2 + 0x14) = iVar3;
    if (iVar3 == 0) {
      (*DAT_00075874)(iVar2);
      iVar2 = 0;
    }
  }
  return iVar2;
}
