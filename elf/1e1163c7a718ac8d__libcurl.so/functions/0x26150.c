// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00075874，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00026150
// 地址：0x26150
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_00026150(int param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar2 = *(int *)(param_1 + 0x58);
  if (iVar2 != 0) {
    if (0 < *(int *)(param_1 + 0x80)) {
      iVar4 = 0;
      do {
        (*DAT_00075874)(*(undefined4 *)(iVar2 + iVar4 * 4));
        iVar2 = *(int *)(param_1 + 0x58);
        iVar3 = *(int *)(param_1 + 0x80);
        *(undefined4 *)(iVar2 + iVar4 * 4) = 0;
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar3);
    }
    (*DAT_00075874)();
    *(undefined4 *)(param_1 + 0x58) = 0;
    *(undefined4 *)(param_1 + 0x80) = 0;
  }
  (*DAT_00075874)(*(undefined4 *)(param_1 + 0x54));
  pcVar1 = DAT_00075874;
  *(undefined4 *)(param_1 + 0x54) = 0;
  (*pcVar1)(*(undefined4 *)(param_1 + 0x5c));
  *(undefined4 *)(param_1 + 0x5c) = 0;
  return;
}
