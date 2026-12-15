// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003a7c0、exit，使用字符串 "<4>[%s %s %s %d] BUG:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_0001f8fc
// 地址：0x1f8fc
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_0001f8fc(undefined2 *param_1,int param_2,undefined2 *param_3)

{
  undefined2 *puVar1;
  undefined2 *puVar2;

  if (param_3 == (undefined2 *)0x0 || param_1 == (undefined2 *)0x0) {
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/Formator.cpp","stereo_to_mon_left_s16",
                 0xd5,"NULL != src && NULL != dst\n",param_2);
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  if (param_1 == param_3) {
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/Formator.cpp","stereo_to_mon_left_s16",
                 0xd6,"src != dst\n",param_2);
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  if (param_1 < (undefined2 *)((int)param_1 + param_2)) {
    puVar1 = param_3;
    do {
      puVar2 = puVar1 + 1;
      *puVar1 = *param_1;
      puVar1 = puVar2;
      param_1 = param_1 + 2;
    } while (puVar2 != param_3 + (param_2 - 1U >> 2) + 1);
  }
  return 0;
}
