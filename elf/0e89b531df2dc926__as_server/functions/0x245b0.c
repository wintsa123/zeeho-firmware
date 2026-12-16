// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003a8bc、FUN_0003a7c0、exit，使用字符串 "<4>[%s %s %s %d] BUG:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_000245b0
// 地址：0x245b0
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 * FUN_000245b0(int *param_1,uint *param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;

  uVar3 = *param_2;
  if (uVar3 == 2) {
    puVar1 = (undefined4 *)FUN_0003a8bc(4);
    if (puVar1 == (undefined4 *)0x0) {
      FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServerMicSetting.cpp","transform",
                   0x41,"NULL != ret\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    uVar2 = (**(code **)(*param_1 + 8))(param_2[1],param_1);
    *puVar1 = uVar2;
    *param_4 = 4;
    return puVar1;
  }
  if (2 < uVar3) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerMicSetting.cpp","transform",0x49,
                 "unkown command\n");
    return (undefined4 *)0x0;
  }
  if (uVar3 == 0) {
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServerMicSetting.cpp","transform",0x33,
                 "0\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServerMicSetting.cpp","transform",0x38,
               "0\n");
                    /* WARNING: Subroutine does not return */
  exit(-1);
}
