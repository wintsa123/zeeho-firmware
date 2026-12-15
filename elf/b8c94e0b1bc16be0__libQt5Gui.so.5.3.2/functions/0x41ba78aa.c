// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41bab374、software_udf，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41ba78aa
// 地址：0x41ba78aa
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41ba78aa(int param_1)

{
  code *pcVar1;
  int iVar2;

  iVar2 = FUN_41bab374(*(undefined4 *)(param_1 + 0x14),5);
  if (*(int *)(param_1 + 4) == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0x41ba78c6);
    (*pcVar1)();
  }
  *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(*(int *)(param_1 + 4) + 0xf4);
  return;
}
