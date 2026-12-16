// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00035198，操作全局量 DAT_00075874，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00029e14
// 地址：0x29e14
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_00029e14(undefined4 *param_1)

{
  code *pcVar1;
  undefined4 *puVar2;

  puVar2 = (undefined4 *)*param_1;
  if (puVar2 != (undefined4 *)0x0) {
    if ((code *)puVar2[7] != (code *)0x0) {
      (*(code *)puVar2[7])(puVar2[6]);
      puVar2[6] = 0;
      puVar2[7] = 0;
    }
    FUN_00035198(puVar2 + 2,0);
    (*DAT_00075874)(*puVar2);
    pcVar1 = DAT_00075874;
    *puVar2 = 0;
    (*pcVar1)(puVar2[1]);
    pcVar1 = DAT_00075874;
    puVar2[1] = 0;
    *(undefined1 *)(puVar2 + 8) = 1;
    (*pcVar1)(puVar2);
    *param_1 = 0;
  }
  return;
}
