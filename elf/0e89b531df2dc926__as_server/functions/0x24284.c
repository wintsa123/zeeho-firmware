// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003a7c0、exit、FUN_0003a8bc，使用字符串 "<4>[%s %s %s %d] BUG:"，并访问全局量 DAT_0003e11c，按多分支选择处理路径。
// 名称：FUN_00024284
// 地址：0x24284
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 * FUN_00024284(int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  switch(*param_2) {
  case 0:
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServerFifoSetting.cpp","transform",0x5d
                 ,"0\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  case 1:
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServerFifoSetting.cpp","transform",0x62
                 ,"0\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  case 2:
    puVar2 = (undefined4 *)FUN_0003a8bc(0x10);
    if (puVar2 == (undefined4 *)0x0) {
      FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServerFifoSetting.cpp","transform",
                   0x75,"NULL != ret\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    uVar1 = (**(code **)(*param_1 + 0xc))(param_1,puVar2 + 1,puVar2 + 2);
    *puVar2 = uVar1;
    *param_4 = 0x10;
    return puVar2;
  case 3:
    puVar2 = (undefined4 *)FUN_0003a8bc(4);
    if (puVar2 == (undefined4 *)0x0) {
      FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServerFifoSetting.cpp","transform",
                   0x6a,"NULL != ret\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    if (*(code **)(*param_1 + 8) == (code *)&LAB_0002414c_1) {
      uVar1 = 0;
      param_1[4] = param_2[1];
    }
    else {
      uVar1 = (**(code **)(*param_1 + 8))(param_1);
    }
    *puVar2 = uVar1;
    *param_4 = 4;
    break;
  default:
    puVar2 = (undefined4 *)0x0;
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerFifoSetting.cpp","transform",0x7d
                 ,"unkown command\n");
  }
  return puVar2;
}
