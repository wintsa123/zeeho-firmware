// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QImage::bytesPerLine、QImage::bits、QImage::depth、QImage::width、QImage::height，根据条件分支处理，读写参数对象字段，反编译提示：可见间接跳转，跳转表未能完全还原。
// 名称：FUN_41b7ed6c
// 地址：0x41b7ed6c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b7ed6c(int param_1,undefined4 *param_2,QImage *param_3,code *UNRECOVERED_JUMPTABLE,
                 int *param_5,int param_6,int *param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  if (((param_6 != 0) && (*param_5 <= param_5[2])) && (param_5[1] <= param_5[3])) {
    iVar1 = QImage::bytesPerLine();
    iVar2 = QImage::bits(param_3);
    iVar3 = QImage::depth(param_3);
    iVar4 = QImage::width(param_3);
    iVar5 = QImage::height(param_3);
    iVar6 = *param_7;
    if (iVar6 <= param_7[2]) {
      iVar7 = param_7[1];
      if (iVar7 <= param_7[3]) {
        iVar4 = (param_7[2] - iVar6) + 1;
        iVar5 = (param_7[3] - iVar7) + 1;
        iVar2 = iVar2 + iVar7 * iVar1 + iVar6 * (iVar3 >> 3);
      }
    }
    iVar6 = FUN_41ad8038(*param_2);
    iVar7 = *param_5;
    if (iVar6 < iVar7) {
      iVar4 = iVar4 - (iVar7 - iVar6);
      iVar2 = (iVar7 - iVar6) * (iVar3 >> 3) + iVar2;
      iVar6 = iVar7;
    }
    if (param_5[2] + 1 < iVar4 + iVar6) {
      iVar4 = iVar4 - ((iVar4 + iVar6) - (param_5[2] + 1));
    }
    if (0 < iVar4) {
      iVar4 = FUN_41ad8038(param_2[1]);
      iVar3 = param_5[1];
      if (iVar4 < iVar3) {
        iVar5 = iVar5 - (iVar3 - iVar4);
        iVar2 = (iVar3 - iVar4) * iVar1 + iVar2;
        iVar4 = iVar3;
      }
      if (param_5[3] + 1 < iVar5 + iVar4) {
        iVar5 = iVar5 - ((iVar5 + iVar4) - (param_5[3] + 1));
      }
      if (0 < iVar5) {
        iVar5 = *(int *)(param_1 + 0x120);
                    /* WARNING: Could not recover jumptable at 0x41b7ee86. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)
                  (*(int *)(iVar5 + 0x24) * iVar6 + *(int *)(iVar5 + 0x20) * iVar4 +
                   *(int *)(iVar5 + 0x28),*(int *)(iVar5 + 0x20),iVar2,iVar1);
        return;
      }
    }
  }
  return;
}
