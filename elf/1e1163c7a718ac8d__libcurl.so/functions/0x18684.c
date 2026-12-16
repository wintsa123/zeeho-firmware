// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00075874，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00018684
// 地址：0x18684
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_00018684(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  puVar3 = (undefined4 *)*param_1;
  if (puVar3 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)puVar3[1];
    while (puVar1 != (undefined4 *)0x0) {
      puVar2 = (undefined4 *)*puVar1;
      puVar1 = (undefined4 *)puVar1[2];
      (*DAT_00075874)(*puVar2);
      (*DAT_00075874)(puVar2[3]);
      (*DAT_00075874)(puVar2);
    }
    (*DAT_00075874)(*puVar3);
    (*DAT_00075874)(puVar3);
    *param_1 = 0;
  }
  return;
}
