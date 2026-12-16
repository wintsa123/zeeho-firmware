// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QHeaderView::minimumSectionSize，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4192ee9c
// 地址：0x4192ee9c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4192ee9c(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  *(int *)(param_1 + 0x2a4) = param_2;
  if (param_2 == 1) {
    iVar1 = 100;
  }
  else {
    iVar1 = QHeaderView::minimumSectionSize();
    if (iVar1 < 0x1e) {
      iVar1 = 0x1e;
    }
  }
  *(int *)(param_1 + 0x30c) = iVar1;
  if (param_2 == 1) {
    uVar2 = 0x84;
  }
  else {
    uVar2 = 0x81;
  }
  *(undefined4 *)(param_1 + 800) = uVar2;
  return;
}
